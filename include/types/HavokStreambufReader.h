// HavokStreambufReader -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/HavokStreambufReader.cpp;
// keep it in step with the class file.
// REAL BASES: hkStreamReader at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkStreamReader=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/hkStreamReader.h"

struct HavokStreambufReader;

struct HavokStreambufReader_vtbl {
    /* 000 */ void* (*__vecDelDtor)(HavokStreambufReader* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(HavokStreambufReader* self);
    /* 002 */ void (*calcContentStatistics)(HavokStreambufReader* self, void* collector, void* class_);
    /* 003 */ void* isOk;
    /* 004 */ void* read;
    /* 005 */ void* skip;
    /* 006 */ void* markSupported;
    /* 007 */ void* setMark;
    /* 008 */ void* rewindToMark;
    /* 009 */ void* seekTellSupported;
    /* 00A */ void* seek;
    /* 00B */ void* tell;
};
static_assert(sizeof(HavokStreambufReader_vtbl) == 0x60, "HavokStreambufReader vtable");

struct HavokStreambufReader : public hkStreamReader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~HavokStreambufReader();             // slot 000
    virtual void isOk() override;                       // slot 003  retail: sub_1403fdb90
    virtual int32_t read(void* buf, int32_t nbytes) override; // slot 004  retail: sub_1403fdb60
    virtual int32_t seek(int32_t offset, int32_t whence) override; // slot 00A  retail: sub_1403fdb70
    virtual int32_t tell() override;                    // slot 00B  retail: sub_1403fdb80

    // flat union member was: const HavokStreambufReader_vtbl* vtbl;        // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) HavokStreambufReader* DeletingDtor(unsigned flags /* src: GUESS (medium) */) noexcept;       // sub_1403fe740
};

static_assert(sizeof(HavokStreambufReader) == 0x10, "HavokStreambufReader layout");
static_assert(offsetof(HavokStreambufReader, memSizeAndFlags) == 0x08, "HavokStreambufReader layout");
static_assert(offsetof(HavokStreambufReader, referenceCount) == 0x0A, "HavokStreambufReader layout");
