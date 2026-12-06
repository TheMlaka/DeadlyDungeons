#include <stdio.h>
#include <string.h>

void fightMonster(int *playerHP, int playerDamage, int *playerCoins) {
    int monsterHP;
    int monsterDamage;
    char monsterName[30];
    int reward;

    int monsterChoice;

    printf("\n=== CHOOSE YOUR MONSTER ===\n");
    printf("1. Goblin\n");
    printf("2. Wild Wolf\n");
    printf("3. Ogre\n");
    printf("Choose monster: ");
    scanf("%d", &monsterChoice);

    if (monsterChoice == 1) {
        monsterHP = 30;
        monsterDamage = 3;
        reward = 10;
        strcpy(monsterName, "Goblin");
    }
    else if (monsterChoice == 2) {
        monsterHP = 45;
        monsterDamage = 5;
        reward = 20;
        strcpy(monsterName, "Wild Wolf");
    }
    else if (monsterChoice == 3) {
        monsterHP = 80;
        monsterDamage = 8;
        reward = 40;
        strcpy(monsterName, "Ogre");
    }
    else {
        printf("\nInvalid monster choice!\n");
        return;
    }

    printf("\nA wild %s appeared!\n", monsterName);

    while (monsterHP > 0 && *playerHP > 0) {
        monsterHP -= playerDamage;

        printf("\nYou attacked the %s!\n", monsterName);
        printf("%s HP: %d\n", monsterName, monsterHP);

        if (monsterHP <= 0) {
            break;
        }

        *playerHP -= monsterDamage;

        printf("%s attacked you!\n", monsterName);
        printf("Your HP: %d\n", *playerHP);
    }

    if (*playerHP > 0) {
        printf("\nYou defeated the %s!\n", monsterName);
        *playerCoins += reward;
        printf("You received %d coins!\n", reward);
    }
    else {
        printf("\nYou were defeated!\n");
    }
}

void weaponShop(int *playerCoins, int *playerDamage, int *playerHP) {

    int weaponChoice;

    printf("\n================================\n");
    printf("           WEAPON SHOP\n");
    printf("================================\n");

    printf("Your coins: %d\n", *playerCoins);

    printf("\n1. Iron Sword   - 50 coins  (Damage: 10)\n");
    printf("2. Steel Sword  - 150 coins (Damage: 20)\n");
    printf("3. Golden Sword - 300 coins (Damage: 35)\n");
    printf("4. Dragon Slayer - 750 coins (Damage: 60)\n");
    printf("5. Health Potion - 20 coins (+50 HP)\n");
    printf("6. Exit Shop\n");

    printf("\nChoose your weapon: ");
    scanf("%d", &weaponChoice);

    if (weaponChoice == 1) {

        if (*playerCoins >= 50) {
            *playerCoins -= 50;
            *playerDamage = 10;

            printf("\nYou bought Iron Sword!\n");
        }
        else {
            printf("\nNot enough coins!\n");
        }
    }

    else if (weaponChoice == 2) {

        if (*playerCoins >= 150) {
            *playerCoins -= 150;
            *playerDamage = 20;

            printf("\nYou bought Steel Sword!\n");
        }
        else {
            printf("\nNot enough coins!\n");
        }
    }

    else if (weaponChoice == 3) {

        if (*playerCoins >= 300) {
            *playerCoins -= 300;
            *playerDamage = 35;

            printf("\nYou bought Golden Sword!\n");
        }
        else {
            printf("\nNot enough coins!\n");
        }
    }

    else if (weaponChoice == 4) {

        if (*playerCoins >= 750) {
            *playerCoins -= 750;
            *playerDamage = 60;

            printf("\nYou bought Dragon Slayer!\n");
        }
        else {
            printf("\nNot enough coins!\n");
        }
    }

    else if (weaponChoice == 5) {

    if (*playerCoins >= 20) {

        if (*playerHP < 100) {

            *playerCoins -= 20;
            *playerHP += 50;

            if (*playerHP > 100) {
                *playerHP = 100;
            }

            printf("\nYou bought a Health Potion!\n");
            printf("Your HP: %d\n", *playerHP);
        }
        else {
            printf("\nYour HP is already full!\n");
        }
    }
    else {
        printf("\nNot enough coins!\n");
    }
}

else if (weaponChoice == 6) {
    printf("\nLeaving Weapon Shop...\n");
}

    else {
        printf("\nInvalid choice!\n");
    }
}

int main() {

    // Player stats
    int playerHP = 100;
    int playerCoins = 0;
    int playerDamage = 5;

    int choice = 0;

    // Main game loop
    while (choice != 4) {

        printf("\n================================\n");
        printf("       MONSTER HUNTER RPG\n");
        printf("================================\n");

        printf("1. Fight Monster\n");
        printf("2. Weapon Shop\n");
        printf("3. Player Stats\n");
        printf("4. Exit\n");

        printf("\nChoose your action: ");
        scanf("%d", &choice);

        if (choice == 1) {
            fightMonster(&playerHP, playerDamage, &playerCoins);
        }
        else if (choice == 2) {
            weaponShop(&playerCoins, &playerDamage, &playerHP);
        }
        else if (choice == 3) {
            printf("\n===== PLAYER STATS =====\n");
            printf("HP: %d\n", playerHP);
            printf("Coins: %d\n", playerCoins);
            printf("Damage: %d\n", playerDamage);
        }
        else if (choice == 4) {
            printf("\nThanks for playing!\n");
        }
        else {
            printf("\nInvalid choice! Try again.\n");
        }
    }

    return 0;
}
