// hkSocket::ReaderAdapter -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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

struct hkSocket;
struct hkSocket__ReaderAdapter;

struct hkSocket__ReaderAdapter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkSocket__ReaderAdapter* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkSocket__ReaderAdapter* self);
    /* 002 */ void (*calcContentStatistics)(hkSocket__ReaderAdapter* self, void* collector, void* class_);
    /* 003 */ void* isOk;
    /* 004 */ int32_t (*read)(hkSocket__ReaderAdapter* self, void* buf, int32_t nbytes);
    /* 005 */ int32_t (*skip)(hkSocket__ReaderAdapter* self, int32_t nbytes);
    /* 006 */ void* markSupported;
    /* 007 */ int32_t (*setMark)(hkSocket__ReaderAdapter* self, int32_t markLimit);
    /* 008 */ int32_t (*rewindToMark)(hkSocket__ReaderAdapter* self);
    /* 009 */ void* seekTellSupported;
    /* 00A */ int32_t (*seek)(hkSocket__ReaderAdapter* self, int32_t offset, int32_t whence);
    /* 00B */ int32_t (*tell)(hkSocket__ReaderAdapter* self);
};
static_assert(sizeof(hkSocket__ReaderAdapter_vtbl) == 0x60, "hkSocket__ReaderAdapter vtable");

struct hkSocket__ReaderAdapter : public hkStreamReader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkSocket__ReaderAdapter();          // slot 000
    virtual void isOk() override;                       // slot 003  retail: sub_140ab84b0
    virtual int32_t read(void* buf, int32_t nbytes) override; // slot 004  retail: sub_140ab8430

    // flat union member was: const hkSocket__ReaderAdapter_vtbl* vtbl;     // classhdr: vtable access

    hkSocket* socket;                         // 10
};

static_assert(sizeof(hkSocket__ReaderAdapter) == 0x18, "hkSocket__ReaderAdapter layout");
static_assert(offsetof(hkSocket__ReaderAdapter, memSizeAndFlags) == 0x08, "hkSocket__ReaderAdapter layout");
static_assert(offsetof(hkSocket__ReaderAdapter, referenceCount) == 0x0A, "hkSocket__ReaderAdapter layout");
static_assert(offsetof(hkSocket__ReaderAdapter, socket) == 0x10, "hkSocket__ReaderAdapter layout");
