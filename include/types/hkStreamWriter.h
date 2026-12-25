// hkStreamWriter -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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

struct hkStreamWriter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkStreamWriter* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkStreamWriter* self);
    /* 002 */ void (*calcContentStatistics)(hkStreamWriter* self, void* collector, void* class_);
    /* 003 */ void* isOk;
    /* 004 */ int32_t (*write)(hkStreamWriter* self, void* buf, int32_t nbytes);
    /* 005 */ void (*flush)(hkStreamWriter* self);
    /* 006 */ void* seekTellSupported;
    /* 007 */ int32_t (*seek)(hkStreamWriter* self, int32_t offset, int32_t whence);
    /* 008 */ int32_t (*tell)(hkStreamWriter* self);
};
static_assert(sizeof(hkStreamWriter_vtbl) == 0x48, "hkStreamWriter vtable");

struct hkStreamWriter : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkStreamWriter();                   // slot 000
    virtual void isOk();                                // slot 003  signature unknown
    virtual int32_t write(void* buf, int32_t nbytes);   // slot 004
    virtual void flush();                               // slot 005
    virtual void seekTellSupported();                   // slot 006  signature unknown
    virtual int32_t seek(int32_t offset, int32_t whence); // slot 007
    virtual int32_t tell();                             // slot 008

    // flat union member was: const hkStreamWriter_vtbl* vtbl;              // classhdr: vtable access

};

static_assert(sizeof(hkStreamWriter) == 0x10, "hkStreamWriter layout");
static_assert(offsetof(hkStreamWriter, memSizeAndFlags) == 0x08, "hkStreamWriter layout");
static_assert(offsetof(hkStreamWriter, referenceCount) == 0x0A, "hkStreamWriter layout");
