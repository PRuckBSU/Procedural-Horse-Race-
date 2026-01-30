# Horse Race Game (C++)

## MAIN FUNCTION

    Define constants NUM_HORSES = 5 and TRACK_LENGTH = 15
    Create an integer array 'horses' of size NUM_HORSES and initialize all positions to 0
    Seed the random number generator using srand(time(NULL))
    Initialize a boolean variable to track whether the race is over

    WHILE the race is not over
        FOR each horse from 0 to NUM_HORSES - 1
            Call advance(horseNum, horses)

        FOR each horse from 0 to NUM_HORSES - 1
            Call printLane(horseNum, horses)

        FOR each horse from 0 to NUM_HORSES - 1
            IF isWinner(horseNum, horses) returns true
                Print winning message
                Set race-over flag to true

        Prompt the user to press Enter
        Pause program execution until Enter is pressed

    End program


## advance FUNCTION (int horseNum, int *horses)

    Generate a random value (coin flip) of either 0 or 1
    IF the coin flip is heads (1)
        AND the horse has not reached the end of the track
            Increment the horse’s position by 1
    Return to calling function


## printLane FUNCTION (int horseNum, int *horses)

    Loop from index 0 to TRACK_LENGTH - 1
        IF current index equals the horse’s position
            Print the horse number
        ELSE
            Print a dot (.)
    Print a newline
    Return to calling function


## isWinner FUNCTION (int horseNum, int *horses)

    IF the horse’s position is greater than or equal to TRACK_LENGTH - 1
        Return true
    ELSE
        Return false


## KEY CONCEPTS DEMONSTRATED

    • Arrays are used to store horse positions
    • Arrays decay into pointers when passed to functions
    • Pointer parameters allow functions to modify shared data
    • Random number generation simulates coin flips
    • Loops control turn-based game progression
    • Functions separate logic for clarity and reuse
    • The program follows a procedural programming style

