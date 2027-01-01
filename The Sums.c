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
    int adress;
    bool talking_player;
};

struct character player;
struct character bob;
struct character sally;

int day = 1;
FILE *player_data;

void initialize_characters() {
    strcpy(player.first_name, "Player");
    strcpy(player.last_name, "Playsalot");
    player.friends = 0;
    player.intimidation = 1;
    player.fear = 0;
    player.age = 20;
    player.friendliness = 0;
    player.rizz = 1;
    player.attraction = 0;
    player.adress = 0;
    player.talking_player = false;

    strcpy(bob.first_name, "Bob");
    strcpy(bob.last_name, "Jenkins");
    bob.friends = 0;
    bob.intimidation = 0;
    bob.fear = 0;
    bob.age = 20;
    bob.friendliness = 0;
    bob.rizz = 0;
    bob.attraction = 0;
    bob.adress = 2027;
    bob.talking_player = false;

    strcpy(sally.first_name, "Sally");
    strcpy(sally.last_name, "Seashore");
    sally.friends = 0;
    sally.intimidation = 0;
    sally.fear = 0;
    sally.age = 20;
    sally.friendliness = 0;
    sally.rizz = 0;
    sally.attraction = 0;
    sally.adress = 7202;
    sally.talking_player = false;
}

void save() {
    FILE *player_data = fopen("player_data", "w");

    fprintf(player_data, "%s\n", player.first_name);
    fprintf(player_data, "%s\n", player.last_name);
    fprintf(player_data, "%d\n", player.friends);
    fprintf(player_data, "%d\n", player.intimidation);
    fprintf(player_data, "%d\n", player.fear);
    fprintf(player_data, "%d\n", player.age);
    fprintf(player_data, "%d\n", player.friendliness);
    fprintf(player_data, "%d\n", player.rizz);
    fprintf(player_data, "%d\n", player.attraction);
    fprintf(player_data, "%d\n", player.adress);
    fprintf(player_data, "%d\n", player.talking_player);

    fprintf(player_data, "%s\n", bob.first_name);
    fprintf(player_data, "%s\n", bob.last_name);
    fprintf(player_data, "%d\n", bob.friends);
    fprintf(player_data, "%d\n", bob.intimidation);
    fprintf(player_data, "%d\n", bob.fear);
    fprintf(player_data, "%d\n", bob.age);
    fprintf(player_data, "%d\n", bob.friendliness);
    fprintf(player_data, "%d\n", bob.rizz);
    fprintf(player_data, "%d\n", bob.attraction);
    fprintf(player_data, "%d\n", bob.adress);
    fprintf(player_data, "%d\n", bob.talking_player);

    fprintf(player_data, "%s\n", sally.first_name);
    fprintf(player_data, "%s\n", sally.last_name);
    fprintf(player_data, "%d\n", sally.friends);
    fprintf(player_data, "%d\n", sally.intimidation);
    fprintf(player_data, "%d\n", sally.fear);
    fprintf(player_data, "%d\n", sally.age);
    fprintf(player_data, "%d\n", sally.friendliness);
    fprintf(player_data, "%d\n", sally.rizz);
    fprintf(player_data, "%d\n", sally.attraction);
    fprintf(player_data, "%d\n", sally.adress);
    fprintf(player_data, "%d\n", sally.talking_player);

    fprintf(player_data, "%d\n", day);

    fclose(player_data);
}

void load() {
    FILE *player_data = fopen("player_data", "r");

    fscanf(player_data, "%19s\n", &player.first_name);
    fscanf(player_data, "%19s\n", &player.last_name);
    fscanf(player_data, "%d\n", &player.friends);
    fscanf(player_data, "%d\n", &player.intimidation);
    fscanf(player_data, "%d\n", &player.fear);
    fscanf(player_data, "%d\n", &player.age);
    fscanf(player_data, "%d\n", &player.friendliness);
    fscanf(player_data, "%d\n", &player.rizz);
    fscanf(player_data, "%d\n", &player.attraction);
    fscanf(player_data, "%d\n", &player.adress);
    fscanf(player_data, "%d\n", &player.talking_player);

    fscanf(player_data, "%19s\n", &bob.first_name);
    fscanf(player_data, "%19s\n", &bob.last_name);
    fscanf(player_data, "%d\n", &bob.friends);
    fscanf(player_data, "%d\n", &bob.intimidation);
    fscanf(player_data, "%d\n", &bob.fear);
    fscanf(player_data, "%d\n", &bob.age);
    fscanf(player_data, "%d\n", &bob.friendliness);
    fscanf(player_data, "%d\n", &bob.rizz);
    fscanf(player_data, "%d\n", &bob.attraction);
    fscanf(player_data, "%d\n", &bob.adress);
    fscanf(player_data, "%d\n", &bob.talking_player);

    fscanf(player_data, "%19s\n", &sally.first_name);
    fscanf(player_data, "%19s\n", &sally.last_name);
    fscanf(player_data, "%d\n", &sally.friends);
    fscanf(player_data, "%d\n", &sally.intimidation);
    fscanf(player_data, "%d\n", &sally.fear);
    fscanf(player_data, "%d\n", &sally.age);
    fscanf(player_data, "%d\n", &sally.friendliness);
    fscanf(player_data, "%d\n", &sally.rizz);
    fscanf(player_data, "%d\n", &sally.attraction);
    fscanf(player_data, "%d\n", &sally.adress);
    fscanf(player_data, "%d\n", &sally.talking_player);

    fscanf(player_data, "%d\n", &day);

    fclose(player_data);
}

void pick_up_line() {
    int rand_line = rand() % 9;

    if (rand_line == 0) {
        printf("%s: Are you a magician? Because whenever you're around everyone else disappears.\n", player.first_name);
    } else if (rand_line == 1) {
        printf("%s: Do you believe in love at first sight, or should I walk past again?\n", player.first_name);
    } else if (rand_line == 2) {
        printf("%s: Are you tired? Because youve been running through me mind all day.\n", player.first_name);
    } else if (rand_line == 3) {
        printf("%s: Do you have a map? Because I keep getting lost in your eyes.\n", player.first_name);
    } else if (rand_line == 4) {
        printf("%s: Is your name Google? Because youve got everything ive been searching for.\n", player.first_name);
    } else if (rand_line == 5) {
        printf("%s: I cant think of anything, lol.\n", player.first_name);
    } else if (rand_line == 6) {
        printf("%s: If you were a vegitable, youd be a cute-cumber.\n", player.first_name);
    } else if (rand_line == 7) {
        printf("%s: Are you a parking ticket? Because youve got FINE written all over you.\n", player.first_name);
    } else if (rand_line == 8) {
        printf("%s: I must be a snowflake because ive fallen for you.\n", player.first_name);
    };
}

void convo_sect_bob() {
    int choice = 0;
    int rand_reaction = rand() % 2;
    bob.talking_player = true;

    printf("[Greet][Chat]\n");
    printf("[Intimidate][Seduce]\n");
    printf("(1, 2, 3, 4)\n");

    scanf("%d", &choice);
    if (choice == 1) {
        printf("%s: Hello.\n", player.first_name);
        if (rand_reaction == 0) {
            printf("Bob: That is the nicest thing anyone has ever said to me.\n");
            printf("Companionship+\n");
            bob.friendliness++;
        } else {
            printf("Bob: ... sooo...\n");
            convo_sect_bob();
        };
        choice = 0;
    } else if (choice == 2) {
        printf("%s: How's it going?\n", player.first_name);
        if (rand_reaction == 0) {
            printf("Bob: Good! Thanks for asking!\n");
            printf("Companionship+\n");
            printf("Fear-\n");
            bob.fear--;
            bob.friendliness++;
        } else {
            printf("Bob: I'm fine.\n");
            convo_sect_bob();
        };
        choice = 0;
    } else if (choice == 3) {
        printf("%s: Shut up and give me your money!\n", player.first_name);
        if (rand_reaction == 0) {
            printf("Bob: Ok, ok! Here!\n");
            printf("Fear+\n");
            bob.fear++;
        } else {
            printf("Bob: Lol, no.\n");
            convo_sect_bob();
        };
        choice = 0;
    } else if (choice == 4) {
        pick_up_line();
        if (rand_reaction == 0) {
            printf("Bob: Stawp, youre gonna make me blushhhh\n");
            printf("Attraction+\n");
            bob.attraction = bob.attraction + player.rizz;
        } else {
            printf("Bob: Ew, no.\n");
            convo_sect_bob();
        };
        choice = 0;
    } else {
        printf("You do nothing\n");
    };
}

void convo_sect_sally() {
    int choice = 0;
    int rand_reaction = rand() % 2;
    sally.talking_player = true;

    printf("[Greet][Chat]\n");
    printf("[Intimidate][Seduce]\n");
    printf("(1, 2, 3, 4)\n");

    scanf("%d", &choice);
    if (choice == 1) {
        printf("%s: Hello.\n", player.first_name);
        if (rand_reaction == 0) {
            printf("Sally: Thanks for saying it back.\n");
            printf("Companionship+\n");
            sally.friendliness++;
            convo_sect_sally();
        } else {
            printf("Sally: Stranger danger!\n");
        };
        choice = 0;
    } else if (choice == 2) {
        printf("%s: How's it going?\n", player.first_name);
        if (rand_reaction == 0) {
            printf("Very well, what's it to you?\n");
            printf("Companionship+\n");
            printf("Fear-\n");
            sally.fear--;
            sally.friendliness++;
            convo_sect_sally();
        } else {
            printf("Mind your own buisness");
            convo_sect_sally();
        };
        choice = 0;
    } else if (choice == 3) {
        printf("%s: Shut up and give me your money!\n", player.first_name);
        if (rand_reaction == 0) {
            printf("Sally:D-do you take card?\n");
            printf("Fear+\n");
            sally.fear++;
        } else {
            printf("Im calling the police.\n");
        };
        choice = 0;
    } else if (choice == 4) {
        pick_up_line();
        if (rand_reaction == 0) {
            printf("Sally: Youre on thick ice, buster.\n");
            printf("Attraction+\n");
            sally.attraction = sally.attraction + player.rizz;
            convo_sect_sally();
        } else {
            printf("Sally: Just no.\n");
        };
        choice = 0;
    } else {
        printf("You do nothing\n");
    }
}

void bob_greet() {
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
    convo_sect_bob();
}

void sally_greet() {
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
}

void initialize_convo() {
    int rand_convo = rand() % 3;

    if (rand_convo == 1) {
        bob_greet();
        convo_sect_bob();
    } else if (rand_convo == 2) {
        sally_greet();
        convo_sect_sally();
    } else {
        printf("You couldnt find anyone to talk to.\n");
    };
}

int main() {
    srand(time(NULL));

    player_data = fopen("player_data", "r");
    int first_character = fgetc(player_data);
    int choice_game_mode = 0;
    printf("-New Game- 1\n");
    if (first_character != EOF) {
        printf("-Load Game- 2\n");
        rewind(player_data);
    };
    scanf("%d", &choice_game_mode);
    if (choice_game_mode == 1) {
        initialize_characters();
    } else {
        if (player_data != NULL) {
            load();
        } else {
            printf("INVALID! (No save data found)\n");
        };
    };
    fclose(player_data);

    int rand_street = rand() % 100;

    char plr_fn[20];
    char plr_ln[20];
    char choice;

    if (choice_game_mode == 1) {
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
        player.adress = rand_street;

        Sleep(2000);
        system("cls");
    };

    while (true) {
        int choice = 0;

        printf("Day %d\n", day);

        printf("What do you do?\n");
        printf("[Socialize][Ignore][Save]\n");
        printf("(1, 2, 3)\n");
        printf("Locations: [7202st (Sally)][2027st (Bob)]\n");
        printf("(4, 5)\n");
        scanf("%d", &choice);

        if (choice == 1) {
            initialize_convo();
        } else if (choice == 2) {
            printf("You ignore everyone like a total loser.\n");
        } else if (choice == 3) {
            printf("Do not close this program...");
            save();
        } else if (choice == 4) {
            printf("Walking to Sally's house...");
            Sleep(5000);
            system("cls");
            sally_greet();
            convo_sect_sally();
            printf("Walking home...");
            Sleep(5000);
        } else if (choice == 5) {
            printf("Walking to Bob's house...");
            Sleep(5000);
            system("cls");
            bob_greet();
            convo_sect_bob();
            printf("Walking home...");
            Sleep(5000);
        };
        day++;
        Sleep(3000);
        system("cls");
    };
    return 0;
}
