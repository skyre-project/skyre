// Struct_140e8db10 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 9 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140e8db10 {
    int32_t unk00;                            // 00
    uint8_t unk04;                            // 04
    unsigned char _pad_5[0x3];
    uint8_t isRotated;                        // 08  // src: GUESS (confidence: medium) (set when axes were swapped, results are turned back at the end)
    unsigned char _pad_9[0x7];
    void* crossingsAlongX;                    // 10  // src: GUESS (confidence: medium) (cell counters raised for each cell a segment spans in X)
    uint64_t unk18;                           // 18
    unsigned char _pad_20[0x8];
    void* crossingsAlongY;                    // 28  // src: GUESS (confidence: medium) (cell counters raised for each cell a segment spans in Y)
    uint64_t unk30;                           // 30
    unsigned char _pad_38[0x8];
    void* styleFlags;                         // 40  // src: GUESS (confidence: medium) (byte per fill style, grown to the highest style)
    uint64_t styleFlagCount;                  // 48  // src: GUESS (confidence: medium) (number of style bytes in use, raised per append)
    uint64_t styleFlagCapacity;               // 50  // src: GUESS (confidence: medium) (allocated size of the style bytes)
    uint64_t vertexCount;                     // 58  // src: GUESS (confidence: medium) (bound of the loop that rotates all vertices)
    unsigned char _pad_60[0x10];
    void* vertexPages;                        // 70  // src: GUESS (confidence: medium) (page table of the vertices with X and Y)
    uint64_t pathCount;                       // 78  // src: GUESS (confidence: medium) (bound of the loop that decomposes every path)
    unsigned char _pad_80[0x10];
    void* unk90;                              // 90
    uint32_t unk98;                           // 98
    unsigned char _pad_9C[0x14];
    int64_t unkB0;                            // B0
    uint64_t chainCount;                      // B8  // src: GUESS (confidence: medium) (number of monotone chains, raised per appended chain)
    int64_t unkC0;                            // C0
    unsigned char _pad_C8[0x8];
    void* unkD0;                              // D0
    void* sortedChains;                       // D8  // src: GUESS (confidence: medium) (pointers to all chains, sorted by their start height)
    uint64_t sortedChainCount;                // E0  // src: GUESS (confidence: medium) (size of the sorted chain array)
    unsigned char _pad_E8[0x8];
    uint64_t scanbeamCount;                   // F0  // src: GUESS (confidence: medium) (number of distinct heights the sweep goes through)
    unsigned char _pad_F8[0x10];
    void* unk108;                             // 108
    void* activeChains;                       // 110  // src: GUESS (confidence: medium) (chains crossing the current beam, finished ones are removed)
    uint64_t activeChainCount;                // 118  // src: GUESS (confidence: medium) (size of the active chains, lowered when finished ones go)
    unsigned char _pad_120[0x8];
    void* interiorChains;                     // 128  // src: GUESS (confidence: medium) (second chain order whose entries are swapped at intersections)
    unsigned char _pad_130[0x28];
    void* chainPositions;                     // 158  // src: GUESS (confidence: medium) (maps a chain number to its place in the chain order)
    uint64_t unk160;                          // 160
    unsigned char _pad_168[0x8];
    uint64_t intersectionCount;               // 170  // src: GUESS (confidence: medium) (non zero makes the beam interior be processed, loop bound)
    unsigned char _pad_178[0x10];
    void* intersectionPages;                  // 188  // src: GUESS (confidence: medium) (page table of entries with height and two chain numbers)
    void* unk190;                             // 190
    unsigned char _pad_198[0x10];
    uint32_t lowestStyle;                     // 1A8  // src: GUESS (confidence: medium) (smallest style number seen, other than zero)
    uint32_t highestStyle;                    // 1AC  // src: GUESS (confidence: medium) (largest style number seen, sizes the style arrays)
    float minX;                               // 1B0  // src: GUESS (confidence: medium) (subtracted from vertex X, lower bound of the width)
    float minY;                               // 1B4  // src: GUESS (confidence: medium) (subtracted from vertex Y, lower bound of the height)
    float maxX;                               // 1B8  // src: GUESS (confidence: medium) (upper bound, minus the lower X gives the span)
    float maxY;                               // 1BC  // src: GUESS (confidence: medium) (upper bound, minus the lower Y gives the span)
    float unk1C0;                             // 1C0
    float unk1C4;                             // 1C4
    unsigned char _pad_1C8[0x18];
    uint64_t unk1E0;                          // 1E0
    unsigned char _pad_1E8[0x10];
    void* unk1F8;                             // 1F8
    uint32_t unk200;                          // 200
    uint32_t unk204;                          // 204
    unsigned char _pad_208[0x30];
    uint64_t unk238;                          // 238
    unsigned char _pad_240[0x18];
    uint64_t unk258;                          // 258
};

static_assert(sizeof(Struct_140e8db10) == 0x260, "Struct_140e8db10 layout");
static_assert(offsetof(Struct_140e8db10, unk00) == 0x00, "Struct_140e8db10 layout");
static_assert(offsetof(Struct_140e8db10, unk04) == 0x04, "Struct_140e8db10 layout");
static_assert(offsetof(Struct_140e8db10, isRotated) == 0x08, "Struct_140e8db10 layout");
static_assert(offsetof(Struct_140e8db10, crossingsAlongX) == 0x10, "Struct_140e8db10 layout");
static_assert(offsetof(Struct_140e8db10, unk18) == 0x18, "Struct_140e8db10 layout");
static_assert(offsetof(Struct_140e8db10, crossingsAlongY) == 0x28, "Struct_140e8db10 layout");
static_assert(offsetof(Struct_140e8db10, unk30) == 0x30, "Struct_140e8db10 layout");
static_assert(offsetof(Struct_140e8db10, styleFlags) == 0x40, "Struct_140e8db10 layout");
static_assert(offsetof(Struct_140e8db10, styleFlagCount) == 0x48, "Struct_140e8db10 layout");
static_assert(offsetof(Struct_140e8db10, styleFlagCapacity) == 0x50, "Struct_140e8db10 layout");
static_assert(offsetof(Struct_140e8db10, vertexCount) == 0x58, "Struct_140e8db10 layout");
static_assert(offsetof(Struct_140e8db10, vertexPages) == 0x70, "Struct_140e8db10 layout");
static_assert(offsetof(Struct_140e8db10, pathCount) == 0x78, "Struct_140e8db10 layout");
static_assert(offsetof(Struct_140e8db10, unk90) == 0x90, "Struct_140e8db10 layout");
static_assert(offsetof(Struct_140e8db10, unk98) == 0x98, "Struct_140e8db10 layout");
static_assert(offsetof(Struct_140e8db10, unkB0) == 0xB0, "Struct_140e8db10 layout");
static_assert(offsetof(Struct_140e8db10, chainCount) == 0xB8, "Struct_140e8db10 layout");
static_assert(offsetof(Struct_140e8db10, unkC0) == 0xC0, "Struct_140e8db10 layout");
static_assert(offsetof(Struct_140e8db10, unkD0) == 0xD0, "Struct_140e8db10 layout");
static_assert(offsetof(Struct_140e8db10, sortedChains) == 0xD8, "Struct_140e8db10 layout");
static_assert(offsetof(Struct_140e8db10, sortedChainCount) == 0xE0, "Struct_140e8db10 layout");
static_assert(offsetof(Struct_140e8db10, scanbeamCount) == 0xF0, "Struct_140e8db10 layout");
static_assert(offsetof(Struct_140e8db10, unk108) == 0x108, "Struct_140e8db10 layout");
static_assert(offsetof(Struct_140e8db10, activeChains) == 0x110, "Struct_140e8db10 layout");
static_assert(offsetof(Struct_140e8db10, activeChainCount) == 0x118, "Struct_140e8db10 layout");
static_assert(offsetof(Struct_140e8db10, interiorChains) == 0x128, "Struct_140e8db10 layout");
static_assert(offsetof(Struct_140e8db10, chainPositions) == 0x158, "Struct_140e8db10 layout");
static_assert(offsetof(Struct_140e8db10, unk160) == 0x160, "Struct_140e8db10 layout");
static_assert(offsetof(Struct_140e8db10, intersectionCount) == 0x170, "Struct_140e8db10 layout");
static_assert(offsetof(Struct_140e8db10, intersectionPages) == 0x188, "Struct_140e8db10 layout");
static_assert(offsetof(Struct_140e8db10, unk190) == 0x190, "Struct_140e8db10 layout");
static_assert(offsetof(Struct_140e8db10, lowestStyle) == 0x1A8, "Struct_140e8db10 layout");
static_assert(offsetof(Struct_140e8db10, highestStyle) == 0x1AC, "Struct_140e8db10 layout");
static_assert(offsetof(Struct_140e8db10, minX) == 0x1B0, "Struct_140e8db10 layout");
static_assert(offsetof(Struct_140e8db10, minY) == 0x1B4, "Struct_140e8db10 layout");
static_assert(offsetof(Struct_140e8db10, maxX) == 0x1B8, "Struct_140e8db10 layout");
static_assert(offsetof(Struct_140e8db10, maxY) == 0x1BC, "Struct_140e8db10 layout");
static_assert(offsetof(Struct_140e8db10, unk1C0) == 0x1C0, "Struct_140e8db10 layout");
static_assert(offsetof(Struct_140e8db10, unk1C4) == 0x1C4, "Struct_140e8db10 layout");
static_assert(offsetof(Struct_140e8db10, unk1E0) == 0x1E0, "Struct_140e8db10 layout");
static_assert(offsetof(Struct_140e8db10, unk1F8) == 0x1F8, "Struct_140e8db10 layout");
static_assert(offsetof(Struct_140e8db10, unk200) == 0x200, "Struct_140e8db10 layout");
static_assert(offsetof(Struct_140e8db10, unk204) == 0x204, "Struct_140e8db10 layout");
static_assert(offsetof(Struct_140e8db10, unk238) == 0x238, "Struct_140e8db10 layout");
static_assert(offsetof(Struct_140e8db10, unk258) == 0x258, "Struct_140e8db10 layout");
