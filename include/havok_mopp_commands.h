// havok_mopp_commands.h -- the commands of a MOPP and how the machines that run one read them. The code is a tree: a split has two children, the
// others change something and go on behind themselves, and a terminal names a primitive. Numbers have their highest byte first.
// Names src: GUESS (confidence: medium) (what the code does; the same names as in sub_140b92e60)
#pragma once
#include <intrin.h>

namespace mopp {

using Code = const unsigned char*;

enum Command : unsigned char {
    kReturn = 0x00,
    kScale1 = 0x01,              // .. 0x04: the space is 2^n times finer
    kScale4 = 0x04,
    kJump8 = 0x05,
    kJump16 = 0x06,
    kJump24 = 0x07,
    kAddOffset8 = 0x09,
    kAddOffset16 = 0x0A,
    kSetOffset32 = 0x0B,
    kJumpChunk = 0x0C,
    kChunkStart = 0x0D,
    kSplitX = 0x10,              // .. 0x1C: a plane at right angles to one of 13 directions
    kSplitLast = 0x1C,
    kSingleSplitX = 0x20,        // .. 0x22: both planes are one step apart
    kSingleSplitZ = 0x22,
    kSplitJump16X = 0x23,        // .. 0x25
    kSplitJump16Z = 0x25,
    kCutX = 0x26,                // .. 0x28
    kCutZ = 0x28,
    kCut24X = 0x29,              // .. 0x2B: planes in the units of the whole code
    kCut24Z = 0x2B,
    kTerminal = 0x30,            // .. 0x4F: the primitive is in the command
    kTerminalLast = 0x4F,
    kTerminal8 = 0x50,
    kTerminal16 = 0x51,
    kTerminal24 = 0x52,
    kTerminal32 = 0x53,
    kProperty8 = 0x60,           // .. 0x63
    kProperty16 = 0x64,          // .. 0x67
    kProperty32 = 0x68,          // .. 0x6B
    kPropertyLast = 0x6B,
    kJumpChunk32 = 0x70,
};

__forceinline int Read16(Code code) { return code[0] << 8 | code[1]; }
__forceinline int Read24(Code code) { return code[0] << 16 | code[1] << 8 | code[2]; }
__forceinline int Read32(Code code) { return (int)((unsigned)code[0] << 24 | code[1] << 16 | code[2] << 8 | code[3]); }
__forceinline bool IsBetween(unsigned command, Command first, Command last) { return command >= first && command <= last; }

// The directions of the splits: three axes, six between two of them and four between three.
struct Direction {
    signed char x, y, z;

    __forceinline int AxisCount() const { return (x != 0) + (y != 0) + (z != 0); }
    __forceinline int NegativeCount() const { return (y < 0) + (z < 0); }
    __forceinline int Project(const int* v) const { return x * v[0] + y * v[1] + z * v[2]; }
    // How far a plane is, as Project has it. The code has a number from 0 to 255 for it.
    __forceinline int Plane(int number) const { return AxisCount() * number - 0xFF * NegativeCount(); }
    // The furthest and the nearest corner of a box.
    __forceinline int High(const int* high, const int* low) const { return x * high[0] + y * (y < 0 ? low : high)[1] + z * (z < 0 ? low : high)[2]; }
    __forceinline int Low(const int* high, const int* low) const { return x * low[0] + y * (y < 0 ? high : low)[1] + z * (z < 0 ? high : low)[2]; }
};
constexpr Direction kDirections[13] = {
    { 1, 0, 0 },  { 0, 1, 0 }, { 0, 0, 1 },  { 0, 1, 1 }, { 0, 1, -1 }, { 1, 0, 1 },   { 1, 0, -1 },
    { 1, 1, 0 }, { 1, -1, 0 }, { 1, 1, 1 }, { 1, 1, -1 }, { 1, -1, 1 }, { 1, -1, -1 },
};

// The state that a machine may change: it copies the caller's the first time.
template <class State> __forceinline State& OwnState(const State*& state, State& own) {
    if (state != &own) {
        own = *state;
        state = &own;
    }
    return own;
}

// Runs a command that only goes on somewhere else in the code or changes what a terminal means. False for any other one.
template <class State> __forceinline bool RunCommon(Code& code, const State*& state, State& own) {
    const unsigned command = code[0];
    switch (command) {
        case kJump8:
            code += 2 + code[1];
            return true;
        case kJump16:
            code += 3 + Read16(code + 1);
            return true;
        case kJump24:
            code += 4 + Read24(code + 1);
            return true;
        case kAddOffset8:
            OwnState(state, own).primitiveOffset += code[1];
            code += 2;
            return true;
        case kAddOffset16:
            OwnState(state, own).primitiveOffset += Read16(code + 1);
            code += 3;
            return true;
        case kSetOffset32:
            OwnState(state, own).primitiveOffset = Read32(code + 1);
            code += 5;
            return true;
    }
    if (!IsBetween(command, kProperty8, kPropertyLast))
        return false;
    int value, size;
    if (command < kProperty16) {
        value = code[1];
        size = 2;
    } else if (command < kProperty32) {
        value = Read16(code + 1);
        size = 3;
    } else {
        value = Read32(code + 1);
        size = 5;
    }
    // There is room for only one of the four properties; retail writes the others behind the state.
    OwnState(state, own);
    if (command % 4 == 0)
        own.property = value;
    code += size;
    return true;
}

// The primitive that a terminal names; false for any other command.
__forceinline bool ReadTerminal(Code code, int* primitive) {
    switch (code[0]) {
        case kTerminal8:
            *primitive = code[1];
            return true;
        case kTerminal16:
            *primitive = Read16(code + 1);
            return true;
        case kTerminal24:
            *primitive = Read24(code + 1);
            return true;
        case kTerminal32:
            *primitive = Read32(code + 1);
            return true;
    }
    *primitive = code[0] - kTerminal;
    return IsBetween(code[0], kTerminal, kTerminalLast);
}

// A split: where its planes are, counted as the state counts, and its children.
struct Split {
    int direction;     // in kDirections; 0 to 2 for an axis
    int firstEnds;     // the first child is below this plane
    int secondBegins;  // and the second one above this
    Code first;
    Code second;

    __forceinline const Direction& GetDirection() const { return kDirections[direction]; }
};
__forceinline bool ReadSplit(Code code, Split* split) {
    const unsigned command = code[0];
    if (IsBetween(command, kSplitX, kSplitLast)) {
        split->direction = command - kSplitX;
        split->firstEnds = split->GetDirection().Plane(code[1]);
        split->secondBegins = split->GetDirection().Plane(code[2]);
        split->first = code + 4;
        split->second = split->first + code[3];
    } else if (IsBetween(command, kSingleSplitX, kSingleSplitZ)) {
        split->direction = command - kSingleSplitX;
        split->firstEnds = code[1] + 1;
        split->secondBegins = code[1];
        split->first = code + 3;
        split->second = split->first + code[2];
    } else if (IsBetween(command, kSplitJump16X, kSplitJump16Z)) {
        split->direction = command - kSplitJump16X;
        split->firstEnds = code[1];
        split->secondBegins = code[2];
        split->first = code + 7 + Read16(code + 3);
        split->second = code + 7 + Read16(code + 5);
    } else {
        return false;
    }
    return true;
}

}  // namespace mopp
