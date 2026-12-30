// Struct_140c32100 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140c32100 {
    void* shape;                              // 00  // src: GUESS (confidence: medium) (the shape whose type selects the filter flags)
    unsigned char _pad_8[0x8];
    void* unk10;                              // 10
    void* parent;                             // 18  // src: GUESS (confidence: medium) (null for a top body, the parent chain is walked upwards)
    unsigned char _pad_20[0x10];
    uint32_t boundsMin;                       // 30  // src: GUESS (confidence: medium) (start of the box minimum, compared with the maximum)
    unsigned char _pad_34[0xC];
    uint32_t boundsMax;                       // 40  // src: GUESS (confidence: medium) (start of the box maximum, below minimum means invalid)
    unsigned char _pad_44[0xC];
    uint16_t childCount;                      // 50  // src: GUESS (confidence: medium) (loop limit over the child boxes and their keys)
    unsigned char _pad_52[0x6];
    void* childBounds;                        // 58  // src: GUESS (confidence: medium) (array of child boxes copied to the output one by one)
    void* unk60;                              // 60
};

static_assert(sizeof(Struct_140c32100) == 0x68, "Struct_140c32100 layout");
static_assert(offsetof(Struct_140c32100, shape) == 0x00, "Struct_140c32100 layout");
static_assert(offsetof(Struct_140c32100, unk10) == 0x10, "Struct_140c32100 layout");
static_assert(offsetof(Struct_140c32100, parent) == 0x18, "Struct_140c32100 layout");
static_assert(offsetof(Struct_140c32100, boundsMin) == 0x30, "Struct_140c32100 layout");
static_assert(offsetof(Struct_140c32100, boundsMax) == 0x40, "Struct_140c32100 layout");
static_assert(offsetof(Struct_140c32100, childCount) == 0x50, "Struct_140c32100 layout");
static_assert(offsetof(Struct_140c32100, childBounds) == 0x58, "Struct_140c32100 layout");
static_assert(offsetof(Struct_140c32100, unk60) == 0x60, "Struct_140c32100 layout");
