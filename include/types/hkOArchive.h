// hkOArchive -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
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

struct hkStreamWriter;
struct hkOArchive;

struct hkOArchive_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkOArchive* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkOArchive* self);
    /* 002 */ void (*calcContentStatistics)(hkOArchive* self, void* collector, void* class_);
};
static_assert(sizeof(hkOArchive_vtbl) == 0x18, "hkOArchive vtable");

struct hkOArchive : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkOArchive();                       // slot 000

    // flat union member was: const hkOArchive_vtbl* vtbl;                  // classhdr: vtable access

    hkStreamWriter* writer;                   // 10
    bool byteSwap;                            // 18
    unsigned char _pad_19[0x7];
};

static_assert(sizeof(hkOArchive) == 0x20, "hkOArchive layout");
static_assert(offsetof(hkOArchive, memSizeAndFlags) == 0x08, "hkOArchive layout");
static_assert(offsetof(hkOArchive, referenceCount) == 0x0A, "hkOArchive layout");
static_assert(offsetof(hkOArchive, writer) == 0x10, "hkOArchive layout");
static_assert(offsetof(hkOArchive, byteSwap) == 0x18, "hkOArchive layout");
