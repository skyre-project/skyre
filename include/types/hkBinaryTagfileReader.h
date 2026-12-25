// hkBinaryTagfileReader -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkTagfileReader at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkTagfileReader=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkTagfileReader.h"

struct hkBinaryTagfileReader;

struct hkBinaryTagfileReader_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkBinaryTagfileReader* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkBinaryTagfileReader* self);
    /* 002 */ void (*calcContentStatistics)(hkBinaryTagfileReader* self, void* collector, void* class_);
    /* 003 */ void* load;
};
static_assert(sizeof(hkBinaryTagfileReader_vtbl) == 0x20, "hkBinaryTagfileReader vtable");

struct hkBinaryTagfileReader : public hkTagfileReader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkBinaryTagfileReader();            // slot 000
    virtual void load() override;                       // slot 003  retail: sub_140c68420

    // flat union member was: const hkBinaryTagfileReader_vtbl* vtbl;       // classhdr: vtable access

};

static_assert(sizeof(hkBinaryTagfileReader) == 0x10, "hkBinaryTagfileReader layout");
static_assert(offsetof(hkBinaryTagfileReader, memSizeAndFlags) == 0x08, "hkBinaryTagfileReader layout");
static_assert(offsetof(hkBinaryTagfileReader, referenceCount) == 0x0A, "hkBinaryTagfileReader layout");
