// SyncQueueObj -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/SyncQueueObj.cpp;
// keep it in step with the class file.
// REAL BASES: BSIntrusiveRefCounted at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSIntrusiveRefCounted=8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSIntrusiveRefCounted.h"

struct SyncQueueObj;

struct SyncQueueObj_vtbl {
    /* 000 */ void* (*__vecDelDtor)(SyncQueueObj* self, unsigned int flags);
    /* 001 */ void* QueuedSync;  // src: LE_MAP
};
static_assert(sizeof(SyncQueueObj_vtbl) == 0x10, "SyncQueueObj vtable");

struct SyncQueueObj : public BSIntrusiveRefCounted {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SyncQueueObj();                     // slot 000
    virtual void QueuedSync();                          // slot 001  signature unknown

    // flat union member was: const SyncQueueObj_vtbl* vtbl;                // classhdr: vtable access

    uint32_t unk0C;                           // 0C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD SyncQueueObj* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_14078da10
};

static_assert(sizeof(SyncQueueObj) == 0x10, "SyncQueueObj layout");
static_assert(offsetof(SyncQueueObj, _refCount) == 0x08, "SyncQueueObj layout");
static_assert(offsetof(SyncQueueObj, unk0C) == 0x0C, "SyncQueueObj layout");
