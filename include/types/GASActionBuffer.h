// GASActionBuffer -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a28cb0: GASActionBuffer: its constructor / destructor stores the table (matching code) and the object is 64 bytes like the library's; our table length runs on into the next one;
// fields as its 4-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GASActionBufferData;
struct GASActionBuffer;

struct GASActionBuffer_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
};
static_assert(sizeof(GASActionBuffer_vtbl) == 0x20, "GASActionBuffer vtable");

struct GASActionBuffer {
    union {
    void* __vftable;                          // 00
    const GASActionBuffer_vtbl* vtbl;
    };
    int32_t RefCount;                         // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    unsigned char _pad_C[0x4];
    GASActionBufferData* pBufferData;         // 10  // src: SCALEFORM_SDK (type)
    uint64_t Dictionary;                      // 18  // src: SCALEFORM_SDK +0x18 (old: unk18)
    uint64_t unk20;                           // 20
    uint64_t unk28;                           // 28
    void* emptyString;                        // 30  // src: GUESS (confidence: low) (counted string taken from the global context, released at the end)
    int32_t DeclDictProcessedAt;              // 38  // src: SCALEFORM_SDK +0x38 (old: unk38)
    unsigned char _pad_3C[0x4];
};

static_assert(sizeof(GASActionBuffer) == 0x40, "GASActionBuffer layout");
static_assert(offsetof(GASActionBuffer, __vftable) == 0x00, "GASActionBuffer layout");
static_assert(offsetof(GASActionBuffer, RefCount) == 0x08, "GASActionBuffer layout");
static_assert(offsetof(GASActionBuffer, pBufferData) == 0x10, "GASActionBuffer layout");
static_assert(offsetof(GASActionBuffer, Dictionary) == 0x18, "GASActionBuffer layout");
static_assert(offsetof(GASActionBuffer, unk20) == 0x20, "GASActionBuffer layout");
static_assert(offsetof(GASActionBuffer, unk28) == 0x28, "GASActionBuffer layout");
static_assert(offsetof(GASActionBuffer, emptyString) == 0x30, "GASActionBuffer layout");
static_assert(offsetof(GASActionBuffer, DeclDictProcessedAt) == 0x38, "GASActionBuffer layout");
