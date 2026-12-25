// hkTraceStream -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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

struct hkOstream;
struct hkTraceStream__Title;
struct hkTraceStream;

struct hkTraceStream_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkTraceStream* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkTraceStream* self);
    /* 002 */ void (*calcContentStatistics)(hkTraceStream* self, void* collector, void* class_);
};
static_assert(sizeof(hkTraceStream_vtbl) == 0x18, "hkTraceStream vtable");

struct hkTraceStream : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkTraceStream();                    // slot 000

    // flat union member was: const hkTraceStream_vtbl* vtbl;               // classhdr: vtable access

    hkOstream* stream;                        // 10
    int32_t counter;                          // 18
    unsigned char _pad_1C[0x4];
    clib::hkArrayOf<hkTraceStream__Title> titles; // 20
};

static_assert(sizeof(hkTraceStream) == 0x30, "hkTraceStream layout");
static_assert(offsetof(hkTraceStream, memSizeAndFlags) == 0x08, "hkTraceStream layout");
static_assert(offsetof(hkTraceStream, referenceCount) == 0x0A, "hkTraceStream layout");
static_assert(offsetof(hkTraceStream, stream) == 0x10, "hkTraceStream layout");
static_assert(offsetof(hkTraceStream, counter) == 0x18, "hkTraceStream layout");
static_assert(offsetof(hkTraceStream, titles) == 0x20, "hkTraceStream layout");
