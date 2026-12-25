// hkObjectWriter -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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

struct hkClass;
struct hkRelocationInfo;
struct hkStreamWriter;
struct hkObjectWriter;

struct hkObjectWriter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkObjectWriter* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkObjectWriter* self);
    /* 002 */ void (*calcContentStatistics)(hkObjectWriter* self, void* collector, void* class_);
    /* 003 */ int32_t (*writeObject)(hkObjectWriter* self, hkStreamWriter* writer, void* data, hkClass* klass, hkRelocationInfo* relocOut);
    /* 004 */ int32_t (*writeRaw)(hkObjectWriter* self, hkStreamWriter* writer, void* data, int32_t dataLen);
};
static_assert(sizeof(hkObjectWriter_vtbl) == 0x28, "hkObjectWriter vtable");

struct hkObjectWriter : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkObjectWriter();                   // slot 000
    virtual int32_t writeObject(hkStreamWriter* writer, void* data, hkClass* klass, hkRelocationInfo* relocOut); // slot 003
    virtual int32_t writeRaw(hkStreamWriter* writer, void* data, int32_t dataLen); // slot 004

    // flat union member was: const hkObjectWriter_vtbl* vtbl;              // classhdr: vtable access

};

static_assert(sizeof(hkObjectWriter) == 0x10, "hkObjectWriter layout");
static_assert(offsetof(hkObjectWriter, memSizeAndFlags) == 0x08, "hkObjectWriter layout");
static_assert(offsetof(hkObjectWriter, referenceCount) == 0x0A, "hkObjectWriter layout");
