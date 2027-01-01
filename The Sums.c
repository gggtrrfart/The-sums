#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <time.h>
#include <windows.h>
#include <string.h>

struct character {
    int id;
    char first_name[20];
    char last_name[20];
    int friends;
    int intimidation;
    int fear;
    int age;
    int friendliness;
    int rizz;
    int attraction;
    bool talking_player;
};

struct character player;
struct character bob;
struct character sally;

int day = 1;

void initialize_characters() {
    player.id = 0;
    strcpy(player.first_name, "Player");
    strcpy(player.last_name, "Playsalot");
    player.friends = 0;
    player.intimidation = 1;
    player.fear = 0;
    player.age = 20;
    player.friendliness = 0;
    player.rizz = 1;
    player.attraction = 0;
    player.talking_player = false;

    bob.id = 1;
    strcpy(bob.first_name, "Bob");
    strcpy(bob.last_name, "Jenkins");
    bob.friends = 0;
    bob.intimidation = 0;
    bob.fear = 0;
    bob.age = 20;
    bob.friendliness = 0;
    bob.rizz = 0;
    bob.attraction = 0;
    bob.talking_player = false;

    sally.id = 2;
    strcpy(sally.first_name, "Sally");
    strcpy(sally.last_name, "Seashore");
    sally.friends = 0;
    sally.intimidation = 0;
    sally.fear = 0;
    sally.age = 20;
    sally.friendliness = 0;
    sally.rizz = 0;
    sally.attraction = 0;
    sally.talking_player = false;
}

void convo_sect_bob() {
    int choice = 0;
    bob.talking_player = true;

    if (bob.friendliness > 5 && bob.attraction > 5 && bob.fear > 5) {
        printf("Bob: I am so confused right now.\n");
    } else if (bob.attraction > 0 && bob.fear > 0) {
        printf("Bob: Please dont punch me... Its not like I want you to or anything...\n");
    } else if (bob.attraction > 0 && bob.fear <= 0) {
        printf("Bob: H-hi %s-chan\n", player.last_name);
    } else if (bob.fear >= 10) {
        printf("Bob: AAAAAAUGHHHH!\n");
    } else if (bob.fear > 5 && bob.fear < 10) {
        printf("Bob: Please don't hurt me!\n");
    } else if (bob.fear > 0 && bob.fear < 5) {
        printf("Bob: Uh, yes, hi.\n");
    } else if (bob.intimidation >= 1 && bob.fear < 0) {
        printf("Bob: Sup, pipsqueak?\n");
    } else if (bob.intimidation >= 1 && bob.fear == 0) {
        printf("Bob: Sup?\n");
    } else if (bob.friendliness >= 0 && bob.fear == 0) {
        printf("Bob: Howdy!\n");
    } else if (bob.friendliness < 0 && bob.friendliness >= -5) {
        printf("Bob: Hi.\n");
    } else if (bob.friendliness <= -6 && bob.friendliness >= -10) {
        printf("Bob: Just go away \n");
    } else {
        printf("Bob: Hi.\n");
    };

    printf("[Greet][Chat]\n");
    printf("[Intimidate][Seduce]\n");
    printf("(1, 2, 3, 4)\n");

    scanf("%d", &choice);
    if (choice == 1) {
        printf("%s: Hello.\n", player.first_name);
        printf("Companionship+\n");
        bob.friendliness++;
        choice = 0;
    } else if (choice == 2) {
        printf("%s: How's it going?\n", player.first_name);
        printf("Companionship+\n");
        printf("Fear-\n");
        bob.fear--;
        bob.friendliness++;
        choice = 0;
    } else if (choice == 3) {
        printf("%s: Shut up and give me your money!\n", player.first_name);
        printf("Fear+\n");
        bob.fear++;
        choice = 0;
    } else if (choice == 4) {
        printf("%s: Are you a compiler? Because every time I look at you, my heart starts throwing errors.\n", player.first_name);
        printf("Attraction+\n");
        bob.attraction = bob.attraction + player.rizz;
        choice = 0;
    } else {
        printf("You do nothing\n");
    }
}

void convo_sect_sally() {
    int choice = 0;
    sally.talking_player = true;

    if (sally.friendliness > 5 && sally.attraction > 5 && sally.fear > 5) {
        printf("Sally: I am so confused right now.\n");
    } else if (sally.attraction > 0 && sally.fear > 0) {
        printf("Sally: Please don't make me kiss your fist...\n");
    } else if (sally.attraction > 0 && sally.fear <= 0) {
        printf("Sally: Oh uh, h-hi, %s\n", player.last_name);
    } else if (sally.fear >= 10) {
        printf("Sally: I WANT MY LAWYER!\n");
    } else if (sally.fear > 5 && sally.fear < 10) {
        printf("Sally: I have pepper spray!\n");
    } else if (sally.fear > 0 && sally.fear < 5) {
        printf("Sally: What do you want?\n");
    } else if (sally.intimidation >= 1 && sally.fear < 0) {
        printf("Sally: I feel like beating someone up.\n");
    } else if (sally.intimidation >= 1 && sally.fear == 0) {
        printf("Sally: What?\n");
    } else if (sally.friendliness >= 0 && sally.fear == 0) {
        printf("Sally: Hello!\n");
    } else if (sally.friendliness < 0 && sally.friendliness >= -5) {
        printf("Sally: Hmm?\n");
    } else if (sally.friendliness <= -6 && sally.friendliness >= -10) {
        printf("Sally: I want a restraining order. \n");
    } else {
        printf("Sally: Hello.\n");
    };

    printf("[Greet][Chat]\n");
    printf("[Intimidate][Seduce]\n");
    printf("(1, 2, 3, 4)\n");

    scanf("%d", &choice);
    if (choice == 1) {
        printf("%s: Hello.\n", player.first_name);
        printf("Companionship+\n");
        sally.friendliness++;
        choice = 0;
    } else if (choice == 2) {
        printf("%s: How's it going?\n", player.first_name);
        printf("Companionship+\n");
        printf("Fear-\n");
        sally.fear--;
        sally.friendliness++;
        choice = 0;
    } else if (choice == 3) {
        printf("%s: Shut up and give me your money!\n", player.first_name);
        printf("Fear+\n");
        sally.fear++;
        choice = 0;
    } else if (choice == 4) {
        printf("%s: Are you a compiler? Because every time I look at you, my heart starts throwing errors.\n", player.first_name);
        printf("Attraction+\n");
        sally.attraction = bob.attraction + player.rizz;
        choice = 0;
    } else {
        printf("You do nothing\n");
    }
}

void initialize_convo() {
    int rand_convo = rand() % 3;

    if (rand_convo == 1) {
        convo_sect_bob();
    } else if (rand_convo == 2) {
        convo_sect_sally();
    } else {
        printf("You couldnt find anyone to talk to.\n");
    };
}

int main() {
    srand(time(NULL));
    initialize_characters();

    int rand_street = rand() % 100;

    char plr_fn[20];
    char plr_ln[20];
    char choice;

    printf("Please choose a first name: \n");
    scanf("%19s", &plr_fn);
    printf("Your first name is, %s? (y/n)\n", plr_fn);
    scanf(" %c", &choice);
    if (choice == 'y') {
        printf("You have selected YES\n");
    } else {
        printf("You have selected NO\n");
        printf("Please choose a better first name: \n");
        scanf("%s", &plr_fn);
        printf("%s? Your funeral.\n", plr_fn);
    };
    strcpy(player.first_name, plr_fn);

    printf("Please choose a last name: \n");
    scanf("%19s", &plr_ln);
    printf("Your last name is, %s? (y/n)\n", plr_ln);
    scanf(" %c", &choice);
    if (choice == 'y') {
        printf("You have selected YES\n");
    } else {
        printf("You have selected NO\n");
        printf("Please choose a better last name: \n");
        scanf("%s", &plr_ln);
        printf("%s? Is that even real?\n", plr_ln);
    };
    strcpy(player.last_name, plr_ln);

    printf("So your name is, %s %s.\n", player.first_name, player.last_name);
    printf("And you live on %dst.\n", rand_street);

    Sleep(2000);
    system("cls");

    while (true) {
        int choice = 0;

        printf("Day %d\n", day);

        printf("What do you do?\n");
        printf("[Socialize][Ignore]\n");
        printf("(1, 2)\n");
        scanf("%d", &choice);

        if (choice == 1) {
            initialize_convo();
        } else if (choice == 2) {
            printf("You ignore everyone like a total loser.\n");
        };
        day++;
        Sleep(3000);
        system("cls");
    };
    return 0;
}
