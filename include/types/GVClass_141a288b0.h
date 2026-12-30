// GVClass_141a288b0 -- Scaleform class: a Scaleform class without RTTI, found by its use: the objects vtable 141a288b0 is stored in;
// fields as its 9-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix. Placeholder name: the vtable address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GVClass_141a288b0;

struct GVClass_141a288b0_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
    /* 005 */ void* vf5;
    /* 006 */ void* vf6;
    /* 007 */ void* vf7;
    /* 008 */ void* vf8;
};
static_assert(sizeof(GVClass_141a288b0_vtbl) == 0x48, "GVClass_141a288b0 vtable");

struct GVClass_141a288b0 {
    union {
    void* __vftable;                          // 00
    const GVClass_141a288b0_vtbl* vtbl;
    };
    unsigned char _pad_8[0x8];
    int32_t unk10;                            // 10
    unsigned char _pad_14[0xC];
    void* unk20;                              // 20
    unsigned char _pad_28[0x8];
    void* prototype;                          // 30  // src: GUESS (confidence: medium) (counted prototype reference, replaced when the prototype changes)
    unsigned char _pad_38[0x30];
    void* superPrototype;                     // 68  // src: GUESS (confidence: low) (prototype given at construction, copied back to the main one)
    void* savedPrototype;                     // 70  // src: GUESS (confidence: medium) (when set it is moved back into both prototype references)
    void* unk78;                              // 78
    void* function;                           // 80  // src: GUESS (confidence: medium) (function object of the embedded function reference)
    void* localFrame;                         // 88  // src: GUESS (confidence: medium) (set through the function reference's local frame setter)
    uint8_t weakFlags;                        // 90  // src: GUESS (confidence: medium) (bits telling that function or frame are not counted)
    unsigned char _pad_91[0x7];
};

static_assert(sizeof(GVClass_141a288b0) == 0x98, "GVClass_141a288b0 layout");
static_assert(offsetof(GVClass_141a288b0, __vftable) == 0x00, "GVClass_141a288b0 layout");
static_assert(offsetof(GVClass_141a288b0, unk10) == 0x10, "GVClass_141a288b0 layout");
static_assert(offsetof(GVClass_141a288b0, unk20) == 0x20, "GVClass_141a288b0 layout");
static_assert(offsetof(GVClass_141a288b0, prototype) == 0x30, "GVClass_141a288b0 layout");
static_assert(offsetof(GVClass_141a288b0, superPrototype) == 0x68, "GVClass_141a288b0 layout");
static_assert(offsetof(GVClass_141a288b0, savedPrototype) == 0x70, "GVClass_141a288b0 layout");
static_assert(offsetof(GVClass_141a288b0, unk78) == 0x78, "GVClass_141a288b0 layout");
static_assert(offsetof(GVClass_141a288b0, function) == 0x80, "GVClass_141a288b0 layout");
static_assert(offsetof(GVClass_141a288b0, localFrame) == 0x88, "GVClass_141a288b0 layout");
static_assert(offsetof(GVClass_141a288b0, weakFlags) == 0x90, "GVClass_141a288b0 layout");
