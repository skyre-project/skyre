#pragma once
// Rounding down without a call to floorf, and the cell a world position lies in.
// The cast to float around the subtraction keeps it as it is written: the compiler would turn "- 1" into "+ -1" otherwise.

// the next whole number at or below `value` (for values an int can hold)
__forceinline float RoundDown(float value) {
    float whole = (float)(int)value;
    if (value - whole < 0.0f)
        whole = (float)(whole - 1.0f);
    return whole;
}

// the number of the cell that holds a world coordinate: a cell is 4096 units wide
__forceinline int WorldToCell(float coordinate) {
    return (int)RoundDown(coordinate) >> 12;
}

// the same for the x and y of a position
__forceinline void WorldToCell(const float* position, int& cellX, int& cellY) {
    cellX = WorldToCell(position[0]);
    cellY = WorldToCell(position[1]);
}
