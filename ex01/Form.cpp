#include "Form.hpp"
#include "Bureaucrat.hpp"

// ------------------ CONSTRUTOR ------------------
Form::Form(const std::string &name, int gradeToSign, int gradeToExecute)
    : name(name),
      isSigned(false),
      gradeToSign(gradeToSign),
      gradeToExecute(gradeToExecute)
{
    if (gradeToSign < 1 || gradeToExecute < 1)
        throw Form::GradeTooHighException();
    if (gradeToSign > 150 || gradeToExecute > 150)
        throw Form::GradeTooLowException();
}

// ------------------ COPY CONSTRUCTOR ------------------
Form::Form(const Form &other)
    : name(other.name),
      isSigned(other.isSigned),
      gradeToSign(other.gradeToSign),
      gradeToExecute(other.gradeToExecute)
{
}

// ------------------ OPERATOR = ------------------
Form &Form::operator=(const Form &other)
{
    if (this != &other)
        this->isSigned = other.isSigned; 
    return *this;
}

// ------------------ DESTRUCTOR ------------------
Form::~Form() {}

// ------------------ GETTERS ------------------
const std::string &Form::getName() const { return this->name; }
bool Form::getIsSigned() const { return this->isSigned; }
int Form::getGradeToSign() const { return this->gradeToSign; }
int Form::getGradeToExecute() const { return this->gradeToExecute; }

// ------------------ CORE: beSigned ------------------
void Form::beSigned(const Bureaucrat &b)
{
    if (b.getGrade() > this->gradeToSign)
        throw Form::GradeTooLowException();
    this->isSigned = true;
}

// ------------------ EXCEPTIONS ------------------
const char* Form::GradeTooHighException::what() const throw()
{
    return "Grade is too high";
}

const char* Form::GradeTooLowException::what() const throw()
{
    return "Grade is too low";
}

// ------------------ OPERATOR << ------------------
std::ostream &operator<<(std::ostream &out, const Form &f)
{
    out << "Form '" << f.getName()
        << "' | Signed: " << (f.getIsSigned() ? "yes" : "no")
        << " | Grade to sign: " << f.getGradeToSign()
        << " | Grade to execute: " << f.getGradeToExecute();
    return out;
}
