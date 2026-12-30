// Struct_14056ffd0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_14056ffd0 {
    unsigned char _pad_0[0x48];
    void* movieView;                          // 48  // src: GUESS (confidence: medium) (movie that makes strings and objects for the menu)
    unsigned char _pad_50[0x18];
    void* menuObjectInterface;                // 68  // src: GUESS (confidence: medium) (interface through which the menu script object is called)
    uint32_t menuObjectType;                  // 70  // src: GUESS (confidence: medium) (type bits of the menu script object)
    unsigned char _pad_74[0x4];
    void* menuObjectData;                     // 78  // src: GUESS (confidence: medium) (data handle of the menu script object)
    unsigned char _pad_80[0x7A];
    uint8_t unkFA;                            // FA
    unsigned char _pad_FB[0x5D];
    int32_t unk158;                           // 158
    int32_t unk15C;                           // 15C
};

static_assert(sizeof(Struct_14056ffd0) == 0x160, "Struct_14056ffd0 layout");
static_assert(offsetof(Struct_14056ffd0, movieView) == 0x48, "Struct_14056ffd0 layout");
static_assert(offsetof(Struct_14056ffd0, menuObjectInterface) == 0x68, "Struct_14056ffd0 layout");
static_assert(offsetof(Struct_14056ffd0, menuObjectType) == 0x70, "Struct_14056ffd0 layout");
static_assert(offsetof(Struct_14056ffd0, menuObjectData) == 0x78, "Struct_14056ffd0 layout");
static_assert(offsetof(Struct_14056ffd0, unkFA) == 0xFA, "Struct_14056ffd0 layout");
static_assert(offsetof(Struct_14056ffd0, unk158) == 0x158, "Struct_14056ffd0 layout");
static_assert(offsetof(Struct_14056ffd0, unk15C) == 0x15C, "Struct_14056ffd0 layout");
