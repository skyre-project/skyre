// hkxAnimatedMatrix -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143271bc0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkReferencedObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkReferencedObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkReferencedObject.h"

struct hkxAnimatedMatrix;

struct hkxAnimatedMatrix_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkxAnimatedMatrix* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkxAnimatedMatrix* self);
    /* 002 */ void (*calcContentStatistics)(hkxAnimatedMatrix* self, void* collector, void* class_);
};
static_assert(sizeof(hkxAnimatedMatrix_vtbl) == 0x18, "hkxAnimatedMatrix vtable");

struct hkxAnimatedMatrix : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkxAnimatedMatrix();                // slot 000

    // flat union member was: const hkxAnimatedMatrix_vtbl* vtbl;           // classhdr: vtable access

    clib::hkArrayOf<clib::hkMatrix4f> matrices; // 10
    uint8_t hint;                             // 20
    unsigned char _pad_21[0x7];
};

static_assert(sizeof(hkxAnimatedMatrix) == 0x28, "hkxAnimatedMatrix layout");
static_assert(offsetof(hkxAnimatedMatrix, memSizeAndFlags) == 0x08, "hkxAnimatedMatrix layout");
static_assert(offsetof(hkxAnimatedMatrix, referenceCount) == 0x0A, "hkxAnimatedMatrix layout");
static_assert(offsetof(hkxAnimatedMatrix, matrices) == 0x10, "hkxAnimatedMatrix layout");
static_assert(offsetof(hkxAnimatedMatrix, hint) == 0x20, "hkxAnimatedMatrix layout");
