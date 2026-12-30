// hkSubStreamWriter -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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

struct hkStreamWriter;
struct hkSubStreamWriter;

struct hkSubStreamWriter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkSubStreamWriter* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkSubStreamWriter* self);
    /* 002 */ void (*calcContentStatistics)(hkSubStreamWriter* self, void* collector, void* class_);
    /* 003 */ void* isOk;
    /* 004 */ int32_t (*write)(hkSubStreamWriter* self, void* buf, int32_t nbytes);
    /* 005 */ void (*flush)(hkSubStreamWriter* self);
    /* 006 */ void* seekTellSupported;
    /* 007 */ int32_t (*seek)(hkSubStreamWriter* self, int32_t offset, int32_t whence);
    /* 008 */ int32_t (*tell)(hkSubStreamWriter* self);
};
static_assert(sizeof(hkSubStreamWriter_vtbl) == 0x48, "hkSubStreamWriter vtable");

struct hkSubStreamWriter : public hkStreamWriter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkSubStreamWriter();                // slot 000
    virtual void isOk() override;                       // slot 003  retail: sub_140c767c0
    virtual int32_t write(void* buf, int32_t nbytes) override; // slot 004  retail: sub_140c76af0
    virtual void flush() override;                      // slot 005  retail: sub_140c767b0
    virtual void seekTellSupported() override;          // slot 006  retail: sub_140c76a20
    virtual int32_t seek(int32_t offset, int32_t whence) override; // slot 007  retail: sub_140c76a00
    virtual int32_t tell() override;                    // slot 008  retail: sub_140c76ad0

    // flat union member was: const hkSubStreamWriter_vtbl* vtbl;           // classhdr: vtable access

    hkStreamWriter* childStream;              // 10
    int32_t startOffset;                      // 18
    unsigned char _pad_1C[0x4];

    // ---- class methods ----
    SKD_METHOD uint64_t seek_140c76a00(uint32_t offset /* src: GUESS (low) */, uint32_t origin /* src: GUESS (low) */, void* a4__p); // sub_140c76a00
};

static_assert(sizeof(hkSubStreamWriter) == 0x20, "hkSubStreamWriter layout");
static_assert(offsetof(hkSubStreamWriter, memSizeAndFlags) == 0x08, "hkSubStreamWriter layout");
static_assert(offsetof(hkSubStreamWriter, referenceCount) == 0x0A, "hkSubStreamWriter layout");
static_assert(offsetof(hkSubStreamWriter, childStream) == 0x10, "hkSubStreamWriter layout");
static_assert(offsetof(hkSubStreamWriter, startOffset) == 0x18, "hkSubStreamWriter layout");
