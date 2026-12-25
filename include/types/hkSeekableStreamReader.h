// hkSeekableStreamReader -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkStreamReader at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkStreamReader=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkStreamReader.h"

struct hkSeekableStreamReader;

struct hkSeekableStreamReader_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkSeekableStreamReader* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkSeekableStreamReader* self);
    /* 002 */ void (*calcContentStatistics)(hkSeekableStreamReader* self, void* collector, void* class_);
    /* 003 */ void* isOk;
    /* 004 */ int32_t (*read)(hkSeekableStreamReader* self, void* buf, int32_t nbytes);
    /* 005 */ int32_t (*skip)(hkSeekableStreamReader* self, int32_t nbytes);
    /* 006 */ void* markSupported;
    /* 007 */ int32_t (*setMark)(hkSeekableStreamReader* self, int32_t markLimit);
    /* 008 */ int32_t (*rewindToMark)(hkSeekableStreamReader* self);
    /* 009 */ void* seekTellSupported;
    /* 00A */ int32_t (*seek)(hkSeekableStreamReader* self, int32_t offset, int32_t whence);
    /* 00B */ int32_t (*tell)(hkSeekableStreamReader* self);
};
static_assert(sizeof(hkSeekableStreamReader_vtbl) == 0x60, "hkSeekableStreamReader vtable");

struct hkSeekableStreamReader : public hkStreamReader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkSeekableStreamReader();           // slot 000
    virtual void markSupported() override;              // slot 006  retail: sub_140aad050
    virtual int32_t setMark(int32_t markLimit) override; // slot 007  retail: sub_140aad080
    virtual int32_t rewindToMark() override;            // slot 008  retail: sub_140aad060
    virtual void seekTellSupported() override;          // slot 009  retail: sub_140aad070

    // flat union member was: const hkSeekableStreamReader_vtbl* vtbl;      // classhdr: vtable access

    int32_t markPos;                          // 10
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(hkSeekableStreamReader) == 0x18, "hkSeekableStreamReader layout");
static_assert(offsetof(hkSeekableStreamReader, memSizeAndFlags) == 0x08, "hkSeekableStreamReader layout");
static_assert(offsetof(hkSeekableStreamReader, referenceCount) == 0x0A, "hkSeekableStreamReader layout");
static_assert(offsetof(hkSeekableStreamReader, markPos) == 0x10, "hkSeekableStreamReader layout");
