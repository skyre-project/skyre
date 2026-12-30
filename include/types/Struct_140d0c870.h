// Struct_140d0c870 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 20 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxASCharacter;

struct Struct_140d0c870 {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10
    uint64_t unk18;                           // 18
    uint64_t unk20;                           // 20
    unsigned char _pad_28[0x8];
    void* unk30;                              // 30
    int32_t unk38;                            // 38
    unsigned char _pad_3C[0x94];
    void* unkD0;                              // D0
    uint64_t unkD8;                           // D8
    unsigned char _pad_E0[0x8];
    GFxASCharacter* unkE8;                    // E8
    void* unkF0;                              // F0
    uint8_t unkF8;                            // F8
    unsigned char _pad_F9[0x7];
    void* stackTop;                           // 100  // src: GUESS (confidence: medium) (top of the paged stack of script objects)
    uint64_t unk108;                          // 108
    unsigned char _pad_110[0x10];
    void* unk120;                             // 120
    int32_t unk128;                           // 128
    unsigned char _pad_12C[0x1C];
    void* unk148;                             // 148
    int64_t unk150;                           // 150
    unsigned char _pad_158[0x8];
    uint8_t unk160;                           // 160
    unsigned char _pad_161[0x25];
    uint8_t unk186;                           // 186
    unsigned char _pad_187[0x1];
    void* localFrames;                        // 188  // src: GUESS (confidence: medium) (array of the frames, indexed from the end)
    uint64_t unk190;                          // 190
};

static_assert(sizeof(Struct_140d0c870) == 0x198, "Struct_140d0c870 layout");
static_assert(offsetof(Struct_140d0c870, unk10) == 0x10, "Struct_140d0c870 layout");
static_assert(offsetof(Struct_140d0c870, unk18) == 0x18, "Struct_140d0c870 layout");
static_assert(offsetof(Struct_140d0c870, unk20) == 0x20, "Struct_140d0c870 layout");
static_assert(offsetof(Struct_140d0c870, unk30) == 0x30, "Struct_140d0c870 layout");
static_assert(offsetof(Struct_140d0c870, unk38) == 0x38, "Struct_140d0c870 layout");
static_assert(offsetof(Struct_140d0c870, unkD0) == 0xD0, "Struct_140d0c870 layout");
static_assert(offsetof(Struct_140d0c870, unkD8) == 0xD8, "Struct_140d0c870 layout");
static_assert(offsetof(Struct_140d0c870, unkE8) == 0xE8, "Struct_140d0c870 layout");
static_assert(offsetof(Struct_140d0c870, unkF0) == 0xF0, "Struct_140d0c870 layout");
static_assert(offsetof(Struct_140d0c870, unkF8) == 0xF8, "Struct_140d0c870 layout");
static_assert(offsetof(Struct_140d0c870, stackTop) == 0x100, "Struct_140d0c870 layout");
static_assert(offsetof(Struct_140d0c870, unk108) == 0x108, "Struct_140d0c870 layout");
static_assert(offsetof(Struct_140d0c870, unk120) == 0x120, "Struct_140d0c870 layout");
static_assert(offsetof(Struct_140d0c870, unk128) == 0x128, "Struct_140d0c870 layout");
static_assert(offsetof(Struct_140d0c870, unk148) == 0x148, "Struct_140d0c870 layout");
static_assert(offsetof(Struct_140d0c870, unk150) == 0x150, "Struct_140d0c870 layout");
static_assert(offsetof(Struct_140d0c870, unk160) == 0x160, "Struct_140d0c870 layout");
static_assert(offsetof(Struct_140d0c870, unk186) == 0x186, "Struct_140d0c870 layout");
static_assert(offsetof(Struct_140d0c870, localFrames) == 0x188, "Struct_140d0c870 layout");
static_assert(offsetof(Struct_140d0c870, unk190) == 0x190, "Struct_140d0c870 layout");
