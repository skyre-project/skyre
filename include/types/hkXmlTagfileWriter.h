// hkXmlTagfileWriter -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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
struct hkXmlTagfileWriter;

struct hkXmlTagfileWriter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkXmlTagfileWriter* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkXmlTagfileWriter* self);
    /* 002 */ void (*calcContentStatistics)(hkXmlTagfileWriter* self, void* collector, void* class_);
    /* 003 */ int32_t (*save)(hkXmlTagfileWriter* self, hkDataObject* obj, hkStreamWriter* stream, void* userListener, void* options);
};
static_assert(sizeof(hkXmlTagfileWriter_vtbl) == 0x20, "hkXmlTagfileWriter vtable");

struct hkXmlTagfileWriter : public hkTagfileWriter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkXmlTagfileWriter();               // slot 000
    virtual int32_t save(hkDataObject* obj, hkStreamWriter* stream, void* userListener, void* options) override; // slot 003  retail: sub_140c6fb40

    // flat union member was: const hkXmlTagfileWriter_vtbl* vtbl;          // classhdr: vtable access

};

static_assert(sizeof(hkXmlTagfileWriter) == 0x10, "hkXmlTagfileWriter layout");
static_assert(offsetof(hkXmlTagfileWriter, memSizeAndFlags) == 0x08, "hkXmlTagfileWriter layout");
static_assert(offsetof(hkXmlTagfileWriter, referenceCount) == 0x0A, "hkXmlTagfileWriter layout");
