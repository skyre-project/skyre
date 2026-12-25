// hkArrayStreamWriter -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325ba70), bases from its RTTI.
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

struct hkArrayStreamWriter;

struct hkArrayStreamWriter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkArrayStreamWriter* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkArrayStreamWriter* self);
    /* 002 */ void (*calcContentStatistics)(hkArrayStreamWriter* self, void* collector, void* class_);
    /* 003 */ void* isOk;
    /* 004 */ int32_t (*write)(hkArrayStreamWriter* self, void* buf, int32_t nbytes);
    /* 005 */ void (*flush)(hkArrayStreamWriter* self);
    /* 006 */ void* seekTellSupported;
    /* 007 */ int32_t (*seek)(hkArrayStreamWriter* self, int32_t offset, int32_t whence);
    /* 008 */ int32_t (*tell)(hkArrayStreamWriter* self);
    /* 009 */ void (*clear)(hkArrayStreamWriter* self);
};
static_assert(sizeof(hkArrayStreamWriter_vtbl) == 0x50, "hkArrayStreamWriter vtable");

struct hkArrayStreamWriter : public hkStreamWriter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkArrayStreamWriter();              // slot 000
    virtual void* getClassType() override;              // slot 001  retail: sub_140aaf7a0
    virtual void calcContentStatistics(void* a2, void* classData) override; // slot 002  retail: sub_140ab6960
    virtual void isOk() override;                       // slot 003  retail: sub_140aaf7b0
    virtual int32_t write(void* buf, int32_t nbytes) override; // slot 004  retail: sub_140ab67c0
    virtual void seekTellSupported() override;          // slot 006  retail: sub_140aaf7e0
    virtual int32_t seek(int32_t offset, int32_t whence) override; // slot 007  retail: sub_140ab6880
    virtual int32_t tell() override;                    // slot 008  retail: sub_140aaf800
    virtual void clear();                               // slot 009

    // flat union member was: const hkArrayStreamWriter_vtbl* vtbl;         // classhdr: vtable access

    void* arr;                                // 10  // src: HAVOK_SDK (type)
    int32_t offset;                           // 18  // src: HAVOK_SDK (type)
    int32_t ownerShip;                        // 1C  // src: HAVOK_SDK (type)
};

static_assert(sizeof(hkArrayStreamWriter) == 0x20, "hkArrayStreamWriter layout");
static_assert(offsetof(hkArrayStreamWriter, memSizeAndFlags) == 0x08, "hkArrayStreamWriter layout");
static_assert(offsetof(hkArrayStreamWriter, referenceCount) == 0x0A, "hkArrayStreamWriter layout");
static_assert(offsetof(hkArrayStreamWriter, arr) == 0x10, "hkArrayStreamWriter layout");
static_assert(offsetof(hkArrayStreamWriter, offset) == 0x18, "hkArrayStreamWriter layout");
static_assert(offsetof(hkArrayStreamWriter, ownerShip) == 0x1C, "hkArrayStreamWriter layout");
