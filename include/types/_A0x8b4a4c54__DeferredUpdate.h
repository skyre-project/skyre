// ?A0x8b4a4c54::DeferredUpdate -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: BSTCommonStaticMessageQueue (the family header of BSTCommonStaticMessageQueue<BSTSmartPointer<BSAnimationGraphManager,BSTSmartPointerIntrusiveRefCount>,128>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTCommonStaticMessageQueue=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTCommonStaticMessageQueue.h"

struct _A0x8b4a4c54__DeferredUpdate;

struct _A0x8b4a4c54__DeferredUpdate_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0x8b4a4c54__DeferredUpdate* self, unsigned int flags);
    /* 001 */ bool (*Push)(_A0x8b4a4c54__DeferredUpdate* self, void* obj);
    /* 002 */ bool (*TryPush)(_A0x8b4a4c54__DeferredUpdate* self, void* obj);
    /* 003 */ bool (*Pop)(_A0x8b4a4c54__DeferredUpdate* self, void* obj);
    /* 004 */ bool (*TryPop)(_A0x8b4a4c54__DeferredUpdate* self, void* obj);
    /* 005 */ bool (*PushInternal)(_A0x8b4a4c54__DeferredUpdate* self, void* obj);
    /* 006 */ bool (*PopInternal)(_A0x8b4a4c54__DeferredUpdate* self, void* obj);
};
static_assert(sizeof(_A0x8b4a4c54__DeferredUpdate_vtbl) == 0x38, "_A0x8b4a4c54__DeferredUpdate vtable");

struct _A0x8b4a4c54__DeferredUpdate : public BSTCommonStaticMessageQueue {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x8b4a4c54__DeferredUpdate();     // slot 000

    // flat union member was: const _A0x8b4a4c54__DeferredUpdate_vtbl* vtbl; // classhdr: vtable access

    unsigned char _pad_10[0x418];
    void* unk428;                             // 428
};

static_assert(sizeof(_A0x8b4a4c54__DeferredUpdate) == 0x430, "_A0x8b4a4c54__DeferredUpdate layout");
static_assert(offsetof(_A0x8b4a4c54__DeferredUpdate, lock) == 0x08, "_A0x8b4a4c54__DeferredUpdate layout");
static_assert(offsetof(_A0x8b4a4c54__DeferredUpdate, pad0C) == 0x0C, "_A0x8b4a4c54__DeferredUpdate layout");
static_assert(offsetof(_A0x8b4a4c54__DeferredUpdate, unk428) == 0x428, "_A0x8b4a4c54__DeferredUpdate layout");
