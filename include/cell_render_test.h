// cell_render_test.h -- the game's own test of how expensive a cell is to draw: the camera is put at many places of the cell and turned
// around, and what each picture costs is compared with limits. What is too expensive goes to a function that writes it to a file.
// src: LE_MAP and FO4_PDB for the name RENDER_FAILURE_DATA; members src: GUESS (confidence: high) (the titles of the columns in that file)
// (our file, GPL-3.0-or-later)
#pragma once
#include "types/_nested.h"

struct TESObjectCELL;

namespace cellrender {

struct Cost {
    unsigned int geometryCount;       // 00
    unsigned int triangleCount;       // 04
    unsigned int newPassCount;        // 08
    unsigned int activeLights;        // 0C
    unsigned long long milliseconds;  // 10
    unsigned long long unk18;         // 18
};

struct RENDER_FAILURE_DATA {
    Cost cost;                  // 00
    const TESObjectCELL* cell;  // 20
    clib::NiPoint3 position;    // 28  the camera's
    clib::NiMatrix3 rotation;   // 34
};
static_assert(sizeof(RENDER_FAILURE_DATA) == 0x58, "RENDER_FAILURE_DATA layout");

struct Limits {
    Cost cost;                                                                   // 00
    void (*onFailure)(const RENDER_FAILURE_DATA* failure, void* userData);       // 20
    void* userData;                                                              // 28
};
static_assert(sizeof(Limits) == 0x30, "Limits layout");

}  // namespace cellrender
