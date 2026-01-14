#include "ShrubberyCreationForm.hpp"
#include <fstream>

// ------------------------------
//  Canonical form
// ------------------------------

ShrubberyCreationForm::ShrubberyCreationForm(const std::string& target)
    : AForm("ShrubberyCreationForm", 145, 137), target(target)
{
}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm& other)
    : AForm(other), target(other.target)
{
}

ShrubberyCreationForm&
ShrubberyCreationForm::operator=(const ShrubberyCreationForm& other)
{
    if (this != &other)
        this->target = other.target;
    return *this;
}

ShrubberyCreationForm::~ShrubberyCreationForm() {}


void ShrubberyCreationForm::executeAction() const
{
    std::ofstream file((target + "_shrubbery").c_str());
    if (!file)
        return;

    file <<
        "       _-_\n"
        "    /`     `\\\n"
        "   |  .-\"\"\"-.  |\n"
        "   |  |  _ _ |  |\n"
        "   |  | | | ||  |\n"
        "   |  | | | ||  |\n"
        "    \\  \\___/  /\n"
        "      `-._._.-'\n"
        "          ||\n"
        "          ||\n";

    file.close();
}
