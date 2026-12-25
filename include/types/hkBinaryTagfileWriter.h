// hkBinaryTagfileWriter -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkTagfileWriter at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkTagfileWriter=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkTagfileWriter.h"

struct hkDataObject;
struct hkStreamWriter;
struct hkBinaryTagfileWriter;

struct hkBinaryTagfileWriter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkBinaryTagfileWriter* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkBinaryTagfileWriter* self);
    /* 002 */ void (*calcContentStatistics)(hkBinaryTagfileWriter* self, void* collector, void* class_);
    /* 003 */ int32_t (*save)(hkBinaryTagfileWriter* self, hkDataObject* obj, hkStreamWriter* stream, void* userListener, void* options);
};
static_assert(sizeof(hkBinaryTagfileWriter_vtbl) == 0x20, "hkBinaryTagfileWriter vtable");

struct hkBinaryTagfileWriter : public hkTagfileWriter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkBinaryTagfileWriter();            // slot 000
    virtual int32_t save(hkDataObject* obj, hkStreamWriter* stream, void* userListener, void* options) override; // slot 003  retail: sub_140c6a5b0

    // flat union member was: const hkBinaryTagfileWriter_vtbl* vtbl;       // classhdr: vtable access

};

static_assert(sizeof(hkBinaryTagfileWriter) == 0x10, "hkBinaryTagfileWriter layout");
static_assert(offsetof(hkBinaryTagfileWriter, memSizeAndFlags) == 0x08, "hkBinaryTagfileWriter layout");
static_assert(offsetof(hkBinaryTagfileWriter, referenceCount) == 0x0A, "hkBinaryTagfileWriter layout");
