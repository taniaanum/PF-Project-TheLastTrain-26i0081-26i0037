# The Last Train

## Build

Run this from the project root:

    g++ -std=c++17 -Wall -Wextra -Iinclude src/core/*.cpp -o last_train

## Run

Run the game from the project root, and make sure the out folder exists.

    ./last_train

Enter a starting floor and room, then type commands. Type help to see them.

## Check determinism

Run the game twice with the same input and compare the results:

    ./last_train < data/test_win.txt > out/run1.txt
    cp out/game_summary.txt out/summary1.txt
    ./last_train < data/test_win.txt > out/run2.txt
    diff out/run1.txt out/run2.txt
    diff out/summary1.txt out/game_summary.txt

If both diff commands print nothing, the output is identical. On Windows, use fc instead of diff.
