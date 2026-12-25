// HavokStreambufWriter -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/HavokStreambufWriter.cpp;
// keep it in step with the class file.
// REAL BASES: hkStreamWriter at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkStreamWriter=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/hkStreamWriter.h"

struct HavokStreambufWriter;

struct HavokStreambufWriter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(HavokStreambufWriter* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(HavokStreambufWriter* self);
    /* 002 */ void (*calcContentStatistics)(HavokStreambufWriter* self, void* collector, void* class_);
    /* 003 */ void* isOk;
    /* 004 */ void* write;
    /* 005 */ void* flush;
    /* 006 */ void* seekTellSupported;
    /* 007 */ void* seek;
    /* 008 */ void* tell;
};
static_assert(sizeof(HavokStreambufWriter_vtbl) == 0x48, "HavokStreambufWriter vtable");

struct HavokStreambufWriter : public hkStreamWriter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~HavokStreambufWriter();             // slot 000
    virtual void isOk() override;                       // slot 003  retail: sub_1403fdc60
    virtual int32_t write(void* buf, int32_t nbytes) override; // slot 004  retail: sub_1403fdc10
    virtual void flush() override;                      // slot 005  retail: sub_1403fdc20
    virtual int32_t seek(int32_t offset, int32_t whence) override; // slot 007  retail: sub_1403fdc40
    virtual int32_t tell() override;                    // slot 008  retail: sub_1403fdc50

    // flat union member was: const HavokStreambufWriter_vtbl* vtbl;        // classhdr: vtable access

    unsigned char _pad_10[0x4];
    uint8_t unk14;                            // 14  std::uint8_t
    unsigned char _pad_15[0x3];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD HavokStreambufWriter* DeletingDtor(unsigned int flags);       // sub_1403fe7d0
};

static_assert(sizeof(HavokStreambufWriter) == 0x18, "HavokStreambufWriter layout");
static_assert(offsetof(HavokStreambufWriter, memSizeAndFlags) == 0x08, "HavokStreambufWriter layout");
static_assert(offsetof(HavokStreambufWriter, referenceCount) == 0x0A, "HavokStreambufWriter layout");
static_assert(offsetof(HavokStreambufWriter, unk14) == 0x14, "HavokStreambufWriter layout");
