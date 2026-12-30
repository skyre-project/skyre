// hkIstream -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/havok/hkIstream/hkIstream.cpp;
// keep it in step with the class file.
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
struct hkIstream;

struct hkIstream_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkIstream* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkIstream* self);
    /* 002 */ void (*calcContentStatistics)(hkIstream* self, void* collector, void* class_);
};
static_assert(sizeof(hkIstream_vtbl) == 0x18, "hkIstream vtable");

struct hkIstream : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkIstream();                        // slot 000

    // flat union member was: const hkIstream_vtbl* vtbl;                   // classhdr: vtable access

    hkStreamReader* streamReader;             // 10

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* ctor(char* reader /* src: GUESS (high) */);           // sub_140c59d20
    SKD_METHOD void* ctor_59da0(void* buffer /* src: GUESS (high) */, unsigned int memSize /* src: GUESS (medium) */); // sub_140c59da0
    SKD_METHOD char* ctor_59e30(char* source /* src: GUESS (medium) */);           // sub_140c59e30
    SKD_METHOD void* dtor();                   // sub_140c59eb0
};

static_assert(sizeof(hkIstream) == 0x18, "hkIstream layout");
static_assert(offsetof(hkIstream, memSizeAndFlags) == 0x08, "hkIstream layout");
static_assert(offsetof(hkIstream, referenceCount) == 0x0A, "hkIstream layout");
static_assert(offsetof(hkIstream, streamReader) == 0x10, "hkIstream layout");
