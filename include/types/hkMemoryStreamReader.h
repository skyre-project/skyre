// hkMemoryStreamReader -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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

struct hkMemoryStreamReader;

struct hkMemoryStreamReader_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkMemoryStreamReader* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkMemoryStreamReader* self);
    /* 002 */ void (*calcContentStatistics)(hkMemoryStreamReader* self, void* collector, void* class_);
    /* 003 */ void* isOk;
    /* 004 */ int32_t (*read)(hkMemoryStreamReader* self, void* buf, int32_t nbytes);
    /* 005 */ int32_t (*skip)(hkMemoryStreamReader* self, int32_t nbytes);
    /* 006 */ void* markSupported;
    /* 007 */ int32_t (*setMark)(hkMemoryStreamReader* self, int32_t markLimit);
    /* 008 */ int32_t (*rewindToMark)(hkMemoryStreamReader* self);
    /* 009 */ void* seekTellSupported;
    /* 00A */ int32_t (*seek)(hkMemoryStreamReader* self, int32_t offset, int32_t whence);
    /* 00B */ int32_t (*tell)(hkMemoryStreamReader* self);
};
static_assert(sizeof(hkMemoryStreamReader_vtbl) == 0x60, "hkMemoryStreamReader vtable");

struct hkMemoryStreamReader : public hkStreamReader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkMemoryStreamReader();             // slot 000
    virtual void isOk() override;                       // slot 003  retail: sub_140cba6e0
    virtual int32_t read(void* buf, int32_t nbytes) override; // slot 004  retail: sub_140cba5e0
    virtual int32_t skip(int32_t nbytes) override;      // slot 005  retail: sub_140cba670
    virtual void markSupported() override;              // slot 006  retail: sub_140cba700
    virtual int32_t setMark(int32_t markLimit) override; // slot 007  retail: sub_140cba720
    virtual int32_t rewindToMark() override;            // slot 008  retail: sub_140cba730
    virtual void seekTellSupported() override;          // slot 009  retail: sub_140cba750
    virtual int32_t seek(int32_t offset, int32_t whence) override; // slot 00A  retail: sub_140cba760
    virtual int32_t tell() override;                    // slot 00B  retail: sub_140cba7c0

    // flat union member was: const hkMemoryStreamReader_vtbl* vtbl;        // classhdr: vtable access

    char* buf;                                // 10
    int32_t bufCurrent;                       // 18
    int32_t bufSize;                          // 1C
    int32_t markPos;                          // 20
    int32_t memType;                          // 24

    // ---- class methods ----
    SKD_METHOD uint32_t rewindToMark_140cba730();       // sub_140cba730
    SKD_METHOD int seek_140cba760(int offset, int origin); // sub_140cba760
};

static_assert(sizeof(hkMemoryStreamReader) == 0x28, "hkMemoryStreamReader layout");
static_assert(offsetof(hkMemoryStreamReader, memSizeAndFlags) == 0x08, "hkMemoryStreamReader layout");
static_assert(offsetof(hkMemoryStreamReader, referenceCount) == 0x0A, "hkMemoryStreamReader layout");
static_assert(offsetof(hkMemoryStreamReader, buf) == 0x10, "hkMemoryStreamReader layout");
static_assert(offsetof(hkMemoryStreamReader, bufCurrent) == 0x18, "hkMemoryStreamReader layout");
static_assert(offsetof(hkMemoryStreamReader, bufSize) == 0x1C, "hkMemoryStreamReader layout");
static_assert(offsetof(hkMemoryStreamReader, markPos) == 0x20, "hkMemoryStreamReader layout");
static_assert(offsetof(hkMemoryStreamReader, memType) == 0x24, "hkMemoryStreamReader layout");
