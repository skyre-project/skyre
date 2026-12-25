// hkErrStream -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkOstream at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkOstream=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkOstream.h"

struct hkStreamWriter;
struct hkErrStream;

struct hkErrStream_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkErrStream* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkErrStream* self);
    /* 002 */ void (*calcContentStatistics)(hkErrStream* self, void* collector, void* class_);
};
static_assert(sizeof(hkErrStream_vtbl) == 0x18, "hkErrStream vtable");

struct hkErrStream : public hkOstream {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkErrStream();                      // slot 000

    // flat union member was: const hkErrStream_vtbl* vtbl;                 // classhdr: vtable access

};

static_assert(sizeof(hkErrStream) == 0x18, "hkErrStream layout");
static_assert(offsetof(hkErrStream, memSizeAndFlags) == 0x08, "hkErrStream layout");
static_assert(offsetof(hkErrStream, referenceCount) == 0x0A, "hkErrStream layout");
static_assert(offsetof(hkErrStream, writer) == 0x10, "hkErrStream layout");
