// sce_pad_colour.h -- the colour that the light of a DualShock 4 has for each player: blue, red, green, pink.
#pragma once
#include "sce_pad_state.h"

namespace pad {

__forceinline int SetPlayerColour(Pad* pad) {
    constexpr int kNoPad = (int)0x8001002D;
    constexpr int kInvalidUser = (int)0x80010002;
    if (!pad || pad->user == 0)
        return kNoPad;
    switch (pad->user) {
    case 1:
        pad->colour.red = 0;
        pad->colour.green = 0;
        pad->colour.blue = 0x40;
        break;
    case 2:
        pad->colour.red = 0x40;
        pad->colour.green = 0;
        pad->colour.blue = 0;
        break;
    case 3:
        pad->colour.red = 0;
        pad->colour.green = 0x40;
        pad->colour.blue = 0;
        break;
    case 4:
        pad->colour.red = 0x20;
        pad->colour.green = 0;
        pad->colour.blue = 0x20;
        break;
    default:
        return kInvalidUser;
    }
    return 0;
}

// Everything that a pad is told when a program opens it.
__forceinline void Start(Pad* pad) {
    constexpr int kDefaultMotionFilter = 9;
    if (!pad)
        return;
    pad->motionFilter = kDefaultMotionFilter;
    SetPlayerColour(pad);
    scePad_SendStartReports(pad);
}

}  // namespace pad
