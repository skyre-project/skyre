// hkMemoryTrackStreamReader -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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

struct hkMemoryTrack;
struct hkMemoryTrackStreamReader;

struct hkMemoryTrackStreamReader_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkMemoryTrackStreamReader* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkMemoryTrackStreamReader* self);
    /* 002 */ void (*calcContentStatistics)(hkMemoryTrackStreamReader* self, void* collector, void* class_);
    /* 003 */ void* isOk;
    /* 004 */ int32_t (*read)(hkMemoryTrackStreamReader* self, void* buf, int32_t nbytes);
    /* 005 */ int32_t (*skip)(hkMemoryTrackStreamReader* self, int32_t nbytes);
    /* 006 */ void* markSupported;
    /* 007 */ int32_t (*setMark)(hkMemoryTrackStreamReader* self, int32_t markLimit);
    /* 008 */ int32_t (*rewindToMark)(hkMemoryTrackStreamReader* self);
    /* 009 */ void* seekTellSupported;
    /* 00A */ int32_t (*seek)(hkMemoryTrackStreamReader* self, int32_t offset, int32_t whence);
    /* 00B */ int32_t (*tell)(hkMemoryTrackStreamReader* self);
};
static_assert(sizeof(hkMemoryTrackStreamReader_vtbl) == 0x60, "hkMemoryTrackStreamReader vtable");

struct hkMemoryTrackStreamReader : public hkStreamReader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkMemoryTrackStreamReader();        // slot 000
    virtual void isOk() override;                       // slot 003  retail: sub_140ab6a40
    virtual int32_t read(void* buf, int32_t nbytes) override; // slot 004  retail: sub_140ab6640
    virtual int32_t skip(int32_t nbytes) override;      // slot 005  retail: sub_140ab6730
    virtual void markSupported() override;              // slot 006  retail: sub_140ab6a70
    virtual int32_t setMark(int32_t markLimit) override; // slot 007  retail: sub_140ab6ab0
    virtual int32_t rewindToMark() override;            // slot 008  retail: sub_140ab6a80
    virtual void seekTellSupported() override;          // slot 009  retail: sub_140ab6aa0
    virtual int32_t seek(int32_t offset, int32_t whence) override; // slot 00A  retail: sub_140ab6a90
    virtual int32_t tell() override;                    // slot 00B  retail: sub_140ab6740

    // flat union member was: const hkMemoryTrackStreamReader_vtbl* vtbl;   // classhdr: vtable access

    hkMemoryTrack* track;                     // 10
    int32_t overflowOffset;                   // 18
    int32_t memType;                          // 1C
    bool unloadSectorsAfterRead;              // 20
    unsigned char _pad_21[0x7];
};

static_assert(sizeof(hkMemoryTrackStreamReader) == 0x28, "hkMemoryTrackStreamReader layout");
static_assert(offsetof(hkMemoryTrackStreamReader, memSizeAndFlags) == 0x08, "hkMemoryTrackStreamReader layout");
static_assert(offsetof(hkMemoryTrackStreamReader, referenceCount) == 0x0A, "hkMemoryTrackStreamReader layout");
static_assert(offsetof(hkMemoryTrackStreamReader, track) == 0x10, "hkMemoryTrackStreamReader layout");
static_assert(offsetof(hkMemoryTrackStreamReader, overflowOffset) == 0x18, "hkMemoryTrackStreamReader layout");
static_assert(offsetof(hkMemoryTrackStreamReader, memType) == 0x1C, "hkMemoryTrackStreamReader layout");
static_assert(offsetof(hkMemoryTrackStreamReader, unloadSectorsAfterRead) == 0x20, "hkMemoryTrackStreamReader layout");
