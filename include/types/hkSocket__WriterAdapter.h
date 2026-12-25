// hkSocket::WriterAdapter -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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

struct hkSocket;
struct hkSocket__WriterAdapter;

struct hkSocket__WriterAdapter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkSocket__WriterAdapter* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkSocket__WriterAdapter* self);
    /* 002 */ void (*calcContentStatistics)(hkSocket__WriterAdapter* self, void* collector, void* class_);
    /* 003 */ void* isOk;
    /* 004 */ int32_t (*write)(hkSocket__WriterAdapter* self, void* buf, int32_t nbytes);
    /* 005 */ void (*flush)(hkSocket__WriterAdapter* self);
    /* 006 */ void* seekTellSupported;
    /* 007 */ int32_t (*seek)(hkSocket__WriterAdapter* self, int32_t offset, int32_t whence);
    /* 008 */ int32_t (*tell)(hkSocket__WriterAdapter* self);
};
static_assert(sizeof(hkSocket__WriterAdapter_vtbl) == 0x48, "hkSocket__WriterAdapter vtable");

struct hkSocket__WriterAdapter : public hkStreamWriter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkSocket__WriterAdapter();          // slot 000
    virtual void isOk() override;                       // slot 003  retail: sub_140ab8560
    virtual int32_t write(void* buf, int32_t nbytes) override; // slot 004  retail: sub_140ab84e0

    // flat union member was: const hkSocket__WriterAdapter_vtbl* vtbl;     // classhdr: vtable access

    hkSocket* socket;                         // 10
};

static_assert(sizeof(hkSocket__WriterAdapter) == 0x18, "hkSocket__WriterAdapter layout");
static_assert(offsetof(hkSocket__WriterAdapter, memSizeAndFlags) == 0x08, "hkSocket__WriterAdapter layout");
static_assert(offsetof(hkSocket__WriterAdapter, referenceCount) == 0x0A, "hkSocket__WriterAdapter layout");
static_assert(offsetof(hkSocket__WriterAdapter, socket) == 0x10, "hkSocket__WriterAdapter layout");
