// hkpWorldExtension -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkReferencedObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkReferencedObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkReferencedObject.h"

struct hkpWorld;
struct hkpWorldExtension;

struct hkpWorldExtension_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpWorldExtension* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpWorldExtension* self);
    /* 002 */ void (*calcContentStatistics)(hkpWorldExtension* self, void* collector, void* class_);
    /* 003 */ void (*performAttachments)(hkpWorldExtension* self, hkpWorld* world);
    /* 004 */ void (*performDetachments)(hkpWorldExtension* self, hkpWorld* world);
};
static_assert(sizeof(hkpWorldExtension_vtbl) == 0x28, "hkpWorldExtension vtable");

struct hkpWorldExtension : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpWorldExtension();                // slot 000
    virtual void performAttachments(hkpWorld* world);   // slot 003
    virtual void performDetachments(hkpWorld* world);   // slot 004

    // flat union member was: const hkpWorldExtension_vtbl* vtbl;           // classhdr: vtable access

    hkpWorld* world;                          // 10
    int32_t id;                               // 18
    uint16_t attachmentCount;                 // 1C
    unsigned char _pad_1E[0x2];
};

static_assert(sizeof(hkpWorldExtension) == 0x20, "hkpWorldExtension layout");
static_assert(offsetof(hkpWorldExtension, memSizeAndFlags) == 0x08, "hkpWorldExtension layout");
static_assert(offsetof(hkpWorldExtension, referenceCount) == 0x0A, "hkpWorldExtension layout");
static_assert(offsetof(hkpWorldExtension, world) == 0x10, "hkpWorldExtension layout");
static_assert(offsetof(hkpWorldExtension, id) == 0x18, "hkpWorldExtension layout");
static_assert(offsetof(hkpWorldExtension, attachmentCount) == 0x1C, "hkpWorldExtension layout");
