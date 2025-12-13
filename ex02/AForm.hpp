#ifndef AFORM_HPP
#define AFORM_HPP

#include <iostream>
#include <string>

class Bureaucrat;

class AForm
{
private:
    const std::string name;
    bool              isSigned;
    const int         signGrade;
    const int         execGrade;

public:
    // Canonical form
    AForm(const std::string& name, int signGrade, int execGrade);
    AForm(const AForm& other);
    AForm& operator=(const AForm& other);
    virtual ~AForm();

    // Getters
    const std::string& getName() const;
    bool               getIsSigned() const;
    int                getSignGrade() const;
    int                getExecGrade() const;

    // Core methods
    void beSigned(const Bureaucrat& b);
    void execute(Bureaucrat const & executor) const;

    // Pure virtual: ação específica do tipo de formulário
    virtual void executeAction() const = 0;

    // Exceptions
    class GradeTooHighException : public std::exception {
        public:
            const char* what() const throw();
    };

    class GradeTooLowException : public std::exception {
        public:
            const char* what() const throw();
    };

    class FormNotSignedException : public std::exception {
        public:
            const char* what() const throw();
    };
};

// Operator <<
std::ostream& operator<<(std::ostream& os, const AForm& f);

#endif
