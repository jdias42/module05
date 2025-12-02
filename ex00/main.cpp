#include "Bureaucrat.hpp"

int main()
{
    std::cout << "===== first test: valid creation =====" << std::endl;
    try
    {
        Bureaucrat b0("Alice", 42);
        std::cout << b0 << std::endl;
    }
    catch (std::exception &e)
    {
        std::cout << "Erro ao criar burocrata: " << e.what() << std::endl;
    }


    std::cout << "===== second test: invalid creation ===== " << std::endl;
    try
    {
        Bureaucrat b1("Jonel", 0);
        std::cout << b1 << std::endl;
    }
    catch (std::exception &e)
    {
        std::cout << "Peguei excecao: " << e.what() << std::endl;
    }


    std::cout << "===== third test: invalid creation =====" << std::endl;
    try
    {
        Bureaucrat b2("Carlos", 200);
        std::cout << b2 << std::endl;
    }
    catch (std::exception &e)
    {
        std::cout << "Peguei excecao: " << e.what() << std::endl;
    }


    std::cout << "===== fourth test: increment grade =====" << std::endl;
    try
    {
        Bureaucrat b3("Joao", 2);
        std::cout << b3 << std::endl;
        b3.incrementGrade();
        std::cout << b3 << std::endl;
        b3.incrementGrade();
    }
    catch (std::exception &e)
    {
        std::cout << "Peguei excecao: " << e.what() << std::endl;
    }


    std::cout << "===== fifth test: decrement grade =====" << std::endl;
    try
    {
        Bureaucrat b4("Dias", 2);
        std::cout << b4 << std::endl;
        b4.decrementGrade();
        std::cout << b4 << std::endl;
        b4.decrementGrade();
    }
    catch (std::exception &e)
    {
        std::cout << "Peguei excecao: " << e.what() << std::endl;
    }

    std::cout << "===== sixth test: copy =====" << std::endl;
    {
        Bureaucrat original("Original", 50);
        Bureaucrat copia(original);

        std::cout << original << std::endl;
        std::cout << copia << std::endl;
    }
    return (0);
}