// hkStreamReader -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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

struct hkStreamReader_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkStreamReader* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkStreamReader* self);
    /* 002 */ void (*calcContentStatistics)(hkStreamReader* self, void* collector, void* class_);
    /* 003 */ void* isOk;
    /* 004 */ int32_t (*read)(hkStreamReader* self, void* buf, int32_t nbytes);
    /* 005 */ int32_t (*skip)(hkStreamReader* self, int32_t nbytes);
    /* 006 */ void* markSupported;
    /* 007 */ int32_t (*setMark)(hkStreamReader* self, int32_t markLimit);
    /* 008 */ int32_t (*rewindToMark)(hkStreamReader* self);
    /* 009 */ void* seekTellSupported;
    /* 00A */ int32_t (*seek)(hkStreamReader* self, int32_t offset, int32_t whence);
    /* 00B */ int32_t (*tell)(hkStreamReader* self);
};
static_assert(sizeof(hkStreamReader_vtbl) == 0x60, "hkStreamReader vtable");

struct hkStreamReader : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkStreamReader();                   // slot 000
    virtual void isOk();                                // slot 003  signature unknown
    virtual int32_t read(void* buf, int32_t nbytes);    // slot 004
    virtual int32_t skip(int32_t nbytes);               // slot 005
    virtual void markSupported();                       // slot 006  signature unknown
    virtual int32_t setMark(int32_t markLimit);         // slot 007
    virtual int32_t rewindToMark();                     // slot 008
    virtual void seekTellSupported();                   // slot 009  signature unknown
    virtual int32_t seek(int32_t offset, int32_t whence); // slot 00A
    virtual int32_t tell();                             // slot 00B

    // flat union member was: const hkStreamReader_vtbl* vtbl;              // classhdr: vtable access

};

static_assert(sizeof(hkStreamReader) == 0x10, "hkStreamReader layout");
static_assert(offsetof(hkStreamReader, memSizeAndFlags) == 0x08, "hkStreamReader layout");
static_assert(offsetof(hkStreamReader, referenceCount) == 0x0A, "hkStreamReader layout");
