#include "AForm.hpp"
#include "Bureaucrat.hpp"

// --------------------
//  Canonical Form
// --------------------

AForm::AForm(const std::string& n, int sGrade, int eGrade)
    : name(n), isSigned(false), signGrade(sGrade), execGrade(eGrade)
{
    if (sGrade < 1 || eGrade < 1)
        throw AForm::GradeTooHighException();
    if (sGrade > 150 || eGrade > 150)
        throw AForm::GradeTooLowException();
}

AForm::AForm(const AForm& other)
    : name(other.name),
      isSigned(other.isSigned),
      signGrade(other.signGrade),
      execGrade(other.execGrade)
{
}

AForm& AForm::operator=(const AForm& other)
{
    if (this != &other)
        this->isSigned = other.isSigned;
    return *this;
}

AForm::~AForm() {}


// --------------------
//      Getters
// --------------------

const std::string& AForm::getName() const     { return name; }
bool               AForm::getIsSigned() const { return isSigned; }
int                AForm::getSignGrade() const { return signGrade; }
int                AForm::getExecGrade() const { return execGrade; }


// --------------------
//      beSigned()
// --------------------

void AForm::beSigned(const Bureaucrat& b)
{
    if (b.getGrade() > signGrade)
        throw AForm::GradeTooLowException();
    isSigned = true;
}


// --------------------
//       execute()
// --------------------

void AForm::execute(Bureaucrat const & executor) const
{
    if (!isSigned)
        throw AForm::FormNotSignedException();

    if (executor.getGrade() > execGrade)
        throw AForm::GradeTooLowException();

    // Chama a ação específica do formulário
    executeAction();
}


// --------------------
//      Exceptions
// --------------------

const char* AForm::GradeTooHighException::what() const throw()
{
    return "AForm: grade alta demais!";
}

const char* AForm::GradeTooLowException::what() const throw()
{
    return "AForm: grade baixa demais!";
}

const char* AForm::FormNotSignedException::what() const throw()
{
    return "AForm: o formulário não está assinado!";
}



std::ostream& operator<<(std::ostream& os, const AForm& f)
{
    os << "Formulário \"" << f.getName() << "\", "
       << "assinado: " << (f.getIsSigned() ? "sim" : "não")
       << ", grade p/ assinar: " << f.getSignGrade()
       << ", grade p/ executar: " << f.getExecGrade();
    return os;
}
