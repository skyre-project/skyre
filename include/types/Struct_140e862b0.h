// Struct_140e862b0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140e862b0 {
    unsigned char _pad_0[0x20];
    uint64_t cells;                           // 20  // src: GUESS (confidence: medium) (paged array the finished cell is pushed to)
    uint64_t unk28;                           // 28
    unsigned char _pad_30[0x8];
    void* unk38;                              // 38
    unsigned char _pad_40[0x30];
    int32_t currentCellX;                     // 70  // src: GUESS (confidence: medium) (column of the current cell, compared when moving on)
    int32_t currentCellY;                     // 74  // src: GUESS (confidence: medium) (row of the current cell, compared when moving on)
    int32_t currentCover;                     // 78  // src: GUESS (confidence: medium) (sums the vertical distance of the line in this cell)
    int32_t currentArea;                      // 7C  // src: GUESS (confidence: medium) (sums width times vertical distance in this cell)
    int32_t minX;                             // 80  // src: GUESS (confidence: medium) (lowered to the smallest cell column)
    int32_t minY;                             // 84  // src: GUESS (confidence: medium) (lowered to the smallest cell row)
    int32_t maxX;                             // 88  // src: GUESS (confidence: medium) (raised to the largest cell column)
    int32_t maxY;                             // 8C  // src: GUESS (confidence: medium) (raised to the largest cell row)
};

static_assert(sizeof(Struct_140e862b0) == 0x90, "Struct_140e862b0 layout");
static_assert(offsetof(Struct_140e862b0, cells) == 0x20, "Struct_140e862b0 layout");
static_assert(offsetof(Struct_140e862b0, unk28) == 0x28, "Struct_140e862b0 layout");
static_assert(offsetof(Struct_140e862b0, unk38) == 0x38, "Struct_140e862b0 layout");
static_assert(offsetof(Struct_140e862b0, currentCellX) == 0x70, "Struct_140e862b0 layout");
static_assert(offsetof(Struct_140e862b0, currentCellY) == 0x74, "Struct_140e862b0 layout");
static_assert(offsetof(Struct_140e862b0, currentCover) == 0x78, "Struct_140e862b0 layout");
static_assert(offsetof(Struct_140e862b0, currentArea) == 0x7C, "Struct_140e862b0 layout");
static_assert(offsetof(Struct_140e862b0, minX) == 0x80, "Struct_140e862b0 layout");
static_assert(offsetof(Struct_140e862b0, minY) == 0x84, "Struct_140e862b0 layout");
static_assert(offsetof(Struct_140e862b0, maxX) == 0x88, "Struct_140e862b0 layout");
static_assert(offsetof(Struct_140e862b0, maxY) == 0x8C, "Struct_140e862b0 layout");
