# Expected results (test mode, secret number 42)

Run with the secret fixed at 42: .\run_tests.ps1 .\guess.exe 42 (PowerShell) or bash run_tests.sh ./guess 42.
This needs the optional test mode from guess_skeleton.cpp. Every file ends with "42" and "n" so the program always finishes.

| File | What you should see |
|---|---|
| 01_binary_search.txt | Too High, Too Low, Too Low, Too High, Too Low, Too Low, then a win in 7 attempts |
| 02_first_try.txt | a win in 1 attempt |
| 03_out_of_range.txt | 4 "out of range" messages, then a win in 1 attempt (invalid numbers are not counted) |
| 04_letters.txt | 3 "please enter a number" messages, then a win in 1 attempt |
| 05_play_again.txt | game 1: win in 1; game 2: Too Low, Too High, win in 3; best score of the session: 1 |
| 06_odd_answer_to_play_again.txt | your program asks again or treats "maybe" as no; either way it ends without crashing |
