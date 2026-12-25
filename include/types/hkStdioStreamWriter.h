// hkStdioStreamWriter -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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

struct hkStdioStreamWriter;

struct hkStdioStreamWriter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkStdioStreamWriter* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkStdioStreamWriter* self);
    /* 002 */ void (*calcContentStatistics)(hkStdioStreamWriter* self, void* collector, void* class_);
    /* 003 */ void* isOk;
    /* 004 */ int32_t (*write)(hkStdioStreamWriter* self, void* buf, int32_t nbytes);
    /* 005 */ void (*flush)(hkStdioStreamWriter* self);
    /* 006 */ void* seekTellSupported;
    /* 007 */ int32_t (*seek)(hkStdioStreamWriter* self, int32_t offset, int32_t whence);
    /* 008 */ int32_t (*tell)(hkStdioStreamWriter* self);
    /* 009 */ void* markSupported;
};
static_assert(sizeof(hkStdioStreamWriter_vtbl) == 0x50, "hkStdioStreamWriter vtable");

struct hkStdioStreamWriter : public hkStreamWriter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkStdioStreamWriter();              // slot 000
    virtual void isOk() override;                       // slot 003  retail: sub_140aad270
    virtual int32_t write(void* buf, int32_t nbytes) override; // slot 004  retail: sub_140aad1f0
    virtual void flush() override;                      // slot 005  retail: sub_140aad250
    virtual void seekTellSupported() override;          // slot 006  retail: sub_140aad2a0
    virtual int32_t seek(int32_t offset, int32_t whence) override; // slot 007  retail: sub_140aad2b0
    virtual int32_t tell() override;                    // slot 008  retail: sub_140aad2e0
    virtual void markSupported();                       // slot 009  signature unknown

    // flat union member was: const hkStdioStreamWriter_vtbl* vtbl;         // classhdr: vtable access

    void* handle;                             // 10
    bool owned;                               // 18
    unsigned char _pad_19[0x7];
};

static_assert(sizeof(hkStdioStreamWriter) == 0x20, "hkStdioStreamWriter layout");
static_assert(offsetof(hkStdioStreamWriter, memSizeAndFlags) == 0x08, "hkStdioStreamWriter layout");
static_assert(offsetof(hkStdioStreamWriter, referenceCount) == 0x0A, "hkStdioStreamWriter layout");
static_assert(offsetof(hkStdioStreamWriter, handle) == 0x10, "hkStdioStreamWriter layout");
static_assert(offsetof(hkStdioStreamWriter, owned) == 0x18, "hkStdioStreamWriter layout");
