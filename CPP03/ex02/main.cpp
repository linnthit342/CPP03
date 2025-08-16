#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"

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

    std::cout << "\n--- FragTrap Tests ---\n";
    FragTrap frag("Fraggy");
    frag.attack("EvilGuy");
    frag.takeDamage(50);
    frag.beRepaired(25);
    frag.highFivesGuys();

    std::cout << "\n--- Constructor/Destructor Chaining ---\n";
    {
        FragTrap temp("TempFrag");
    }

    return 0;
}
