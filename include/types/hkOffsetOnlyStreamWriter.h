// hkOffsetOnlyStreamWriter -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkStreamWriter at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkStreamWriter=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkStreamWriter.h"

struct hkOffsetOnlyStreamWriter;

struct hkOffsetOnlyStreamWriter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkOffsetOnlyStreamWriter* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkOffsetOnlyStreamWriter* self);
    /* 002 */ void (*calcContentStatistics)(hkOffsetOnlyStreamWriter* self, void* collector, void* class_);
    /* 003 */ void* isOk;
    /* 004 */ int32_t (*write)(hkOffsetOnlyStreamWriter* self, void* buf, int32_t nbytes);
    /* 005 */ void (*flush)(hkOffsetOnlyStreamWriter* self);
    /* 006 */ void* seekTellSupported;
    /* 007 */ int32_t (*seek)(hkOffsetOnlyStreamWriter* self, int32_t offset, int32_t whence);
    /* 008 */ int32_t (*tell)(hkOffsetOnlyStreamWriter* self);
};
static_assert(sizeof(hkOffsetOnlyStreamWriter_vtbl) == 0x48, "hkOffsetOnlyStreamWriter vtable");

struct hkOffsetOnlyStreamWriter : public hkStreamWriter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkOffsetOnlyStreamWriter();         // slot 000
    virtual void isOk() override;                       // slot 003  retail: sub_140cb9cb0
    virtual int32_t write(void* buf, int32_t nbytes) override; // slot 004  retail: sub_140cb9cc0
    virtual void seekTellSupported() override;          // slot 006  retail: sub_140cb9ce0
    virtual int32_t seek(int32_t offset, int32_t whence) override; // slot 007  retail: sub_140cb9cf0
    virtual int32_t tell() override;                    // slot 008  retail: sub_140cb9d60

    // flat union member was: const hkOffsetOnlyStreamWriter_vtbl* vtbl;    // classhdr: vtable access

    int32_t offset;                           // 10
    int32_t eofOffset;                        // 14

    // ---- class methods ----
    SKD_METHOD void* Construct_140cb9c80();             // sub_140cb9c80
    SKD_METHOD int seek_140cb9cf0(int offset, int origin); // sub_140cb9cf0
};

static_assert(sizeof(hkOffsetOnlyStreamWriter) == 0x18, "hkOffsetOnlyStreamWriter layout");
static_assert(offsetof(hkOffsetOnlyStreamWriter, memSizeAndFlags) == 0x08, "hkOffsetOnlyStreamWriter layout");
static_assert(offsetof(hkOffsetOnlyStreamWriter, referenceCount) == 0x0A, "hkOffsetOnlyStreamWriter layout");
static_assert(offsetof(hkOffsetOnlyStreamWriter, offset) == 0x10, "hkOffsetOnlyStreamWriter layout");
static_assert(offsetof(hkOffsetOnlyStreamWriter, eofOffset) == 0x14, "hkOffsetOnlyStreamWriter layout");
