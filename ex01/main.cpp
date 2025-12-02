#include <iostream>
#include "Bureaucrat.hpp"
#include "Form.hpp"

int main()
{
    try
    {
        // ----- Criar burocratas -----
        Bureaucrat alice("Alice", 10);
        Bureaucrat bob("Bob", 140);

        std::cout << alice << std::endl;
        std::cout << bob << std::endl;

        // ----- Criar formulários -----
        Form contrato("Contrato de Trabalho", 50, 30);
        Form documentoSigiloso("Documento Sigiloso", 5, 2);

        std::cout << contrato << std::endl;
        std::cout << documentoSigiloso << std::endl;

        std::cout << "\n=== TESTE: tentativas de assinatura ===\n";

        // Bob tenta assinar (deve falhar)
        bob.signForm(contrato);

        // Alice tenta assinar (deve conseguir)
        alice.signForm(contrato);

        // Alice tenta assinar algo com grade muito alta (deve falhar)
        alice.signForm(documentoSigiloso);

        // Imprimir novamente para ver o estado atualizado
        std::cout << "\n=== ESTADO FINAL DOS FORMULÁRIOS ===\n";
        std::cout << contrato << std::endl;
        std::cout << documentoSigiloso << std::endl;
    }
    catch (std::exception &e)
    {
        std::cout << "Erro inesperado: " << e.what() << std::endl;
    }

    return 0;
}
