# The Last Train

CS-1002: Programming Fundamentals (AI & DS)

Tania Anum - 26i-0081 - AI-B

Marwa Babar- 26i-0037 - AI-A

## About

The Last Train is a text-based rescue game in a 5-floor building with 20 rooms. The player rescues a passenger and a cat, finds three clue digits to open the cabinet with the Train Key, repairs Lift 2, and boards the train before energy or time runs out.

The game uses procedural C++ only, with no structs and no classes. All game state is kept in int, char and bool variables and arrays.

## Build

Run this from the project root:

    g++ -std=c++17 -Wall -Wextra -Iinclude src/core/*.cpp -o last_train

## Run

Run the game from the project root, and make sure the out folder exists.

    ./last_train

Enter a starting floor and room, then type commands. Type help to see them.

## Commands

    move <floor> <room>   move to a connected room
    inspect               search the room for clue digits
    collect <symbol>      pick up an item
    use <symbol>          use an item from the inventory
    unlock <code>         open the cabinet in F5-R1
    board                 board the train in F5-R2
    save                  save the game to out/savegame.txt
    load                  load the game from out/savegame.txt
    map                   show the building map
    status                show the objectives checklist
    help                  show the commands
    quit                  exit the game

## Check determinism

Run the game twice with the same input and compare the results:

    ./last_train < data/test_win.txt > out/run1.txt
    cp out/game_summary.txt out/summary1.txt
    ./last_train < data/test_win.txt > out/run2.txt
    diff out/run1.txt out/run2.txt
    diff out/summary1.txt out/game_summary.txt

If both diff commands print nothing, the output is identical. On Windows, use fc instead of diff.

test_win.txt ends in VICTORY with a score of 520. test_lose.txt ends in MISSION FAILED with energy 25 and time 0.

## Folders

    include/    header files
    src/core/   source files
    data/       building.txt, initial-state.txt and the test files
    out/        savegame.txt and game_summary.txt
    docs/       Project_Diagram.jpg, Flowchart.png, ConsoleUI.png

## Rule choices

- Rejected actions cost no energy or time.
- The Emergency Access Card gives 3 emergency trips on Lift 2.
- Lift 1 goes between rooms R2 and R3 on floors 1 and 2.
- Unlocking the cabinet costs 1 energy and 1 time.
- Clue digits give points only the first time they are found.
- Boarding the train ends the game. It is a victory only if the passenger and the cat are both rescued.
