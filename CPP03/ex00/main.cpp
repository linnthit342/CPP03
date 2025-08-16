#include "ClapTrap.hpp"

int main()
{
    std::cout << "\n--- Constructor Tests ---\n";
    ClapTrap alpha("Alpha"); // Param constructor
    ClapTrap beta("Beta");   // Param constructor
    ClapTrap gamma(alpha);   // Copy constructor
    ClapTrap delta;          // Default constructor

    std::cout << "\n--- Assignment Operator Test ---\n";
    delta = beta;

    std::cout << "\n--- Normal Attack Test ---\n";
    alpha.attack("Beta"); // Should work
    beta.takeDamage(3);   // Beta loses HP
    beta.beRepaired(2);   // Beta heals

    std::cout << "\n--- Energy Depletion Test ---\n";
    int i = 0;
    while (i < 10) // Use all energy points
    {
        alpha.attack("Target");
        i++;
    }
    alpha.attack("Target"); // No energy left

    std::cout << "\n--- HP Depletion Test ---\n";
    beta.takeDamage(20);  // Overkill damage -> HP = 0
    beta.attack("Alpha"); // Should fail (no HP)
    beta.beRepaired(5);   // Should fail (no HP)

    std::cout << "\n--- Repair With Energy Test ---\n";
    ClapTrap healer("Healer");
    healer.takeDamage(5); // HP = 5
    healer.beRepaired(3); // HP = 8, Energy = 9

    std::cout << "\n--- Repair Until Energy Runs Out ---\n";
    int j = 0;
    while (j < 9)
    {
        healer.beRepaired(1); // Use up all remaining energy
        j++;
    }
    healer.beRepaired(1); // No energy left

    std::cout << "\n--- Destructor Calls on Exit ---\n";
    return 0;
}
