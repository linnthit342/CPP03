#include "ClapTrap.hpp"
#include "ScavTrap.hpp"

int main()
{
    std::cout << "\n--- ClapTrap Tests ---\n";
    ClapTrap clap("Clappy");
    clap.attack("Target");
    clap.takeDamage(5);
    clap.beRepaired(3);

    std::cout << "\n--- ScavTrap Tests ---\n";
    ScavTrap scav("Scavvy");
    scav.attack("BadGuy");
    scav.takeDamage(30);
    scav.beRepaired(20);
    scav.guardGate();

    std::cout << "\n--- Constructor/Destructor Chaining ---\n";
    {
        ScavTrap temp("TempScav");
    } // Should show ScavTrap destructor then ClapTrap destructor

    return 0;
}
