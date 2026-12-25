// hkIArchive -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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

struct hkStreamReader;
struct hkIArchive;

struct hkIArchive_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkIArchive* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkIArchive* self);
    /* 002 */ void (*calcContentStatistics)(hkIArchive* self, void* collector, void* class_);
};
static_assert(sizeof(hkIArchive_vtbl) == 0x18, "hkIArchive vtable");

struct hkIArchive : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkIArchive();                       // slot 000

    // flat union member was: const hkIArchive_vtbl* vtbl;                  // classhdr: vtable access

    hkStreamReader* streamReader;             // 10
    bool byteSwap;                            // 18
    unsigned char _pad_19[0x7];
};

static_assert(sizeof(hkIArchive) == 0x20, "hkIArchive layout");
static_assert(offsetof(hkIArchive, memSizeAndFlags) == 0x08, "hkIArchive layout");
static_assert(offsetof(hkIArchive, referenceCount) == 0x0A, "hkIArchive layout");
static_assert(offsetof(hkIArchive, streamReader) == 0x10, "hkIArchive layout");
static_assert(offsetof(hkIArchive, byteSwap) == 0x18, "hkIArchive layout");
