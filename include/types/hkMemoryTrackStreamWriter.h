// hkMemoryTrackStreamWriter -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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

struct hkMemoryTrack;
struct hkMemoryTrackStreamWriter;

struct hkMemoryTrackStreamWriter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkMemoryTrackStreamWriter* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkMemoryTrackStreamWriter* self);
    /* 002 */ void (*calcContentStatistics)(hkMemoryTrackStreamWriter* self, void* collector, void* class_);
    /* 003 */ void* isOk;
    /* 004 */ int32_t (*write)(hkMemoryTrackStreamWriter* self, void* buf, int32_t nbytes);
    /* 005 */ void (*flush)(hkMemoryTrackStreamWriter* self);
    /* 006 */ void* seekTellSupported;
    /* 007 */ int32_t (*seek)(hkMemoryTrackStreamWriter* self, int32_t offset, int32_t whence);
    /* 008 */ int32_t (*tell)(hkMemoryTrackStreamWriter* self);
    /* 009 */ void (*clear)(hkMemoryTrackStreamWriter* self);
};
static_assert(sizeof(hkMemoryTrackStreamWriter_vtbl) == 0x50, "hkMemoryTrackStreamWriter vtable");

struct hkMemoryTrackStreamWriter : public hkStreamWriter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkMemoryTrackStreamWriter();        // slot 000
    virtual void isOk() override;                       // slot 003  retail: sub_140aaf7c0
    virtual int32_t write(void* buf, int32_t nbytes) override; // slot 004  retail: sub_140ab6560
    virtual void seekTellSupported() override;          // slot 006  retail: sub_140aaf7f0
    virtual int32_t seek(int32_t offset, int32_t whence) override; // slot 007  retail: sub_140aaf7d0
    virtual int32_t tell() override;                    // slot 008  retail: sub_140aaf810
    virtual void clear();                               // slot 009

    // flat union member was: const hkMemoryTrackStreamWriter_vtbl* vtbl;   // classhdr: vtable access

    hkMemoryTrack* track;                     // 10
    int32_t ownerShip;                        // 18
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(hkMemoryTrackStreamWriter) == 0x20, "hkMemoryTrackStreamWriter layout");
static_assert(offsetof(hkMemoryTrackStreamWriter, memSizeAndFlags) == 0x08, "hkMemoryTrackStreamWriter layout");
static_assert(offsetof(hkMemoryTrackStreamWriter, referenceCount) == 0x0A, "hkMemoryTrackStreamWriter layout");
static_assert(offsetof(hkMemoryTrackStreamWriter, track) == 0x10, "hkMemoryTrackStreamWriter layout");
static_assert(offsetof(hkMemoryTrackStreamWriter, ownerShip) == 0x18, "hkMemoryTrackStreamWriter layout");
