// ?A0x025735f6::EventCallbackAdapter -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: BSScript__IStackCallbackFunctor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSScript__IStackCallbackFunctor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSScript__IStackCallbackFunctor.h"

struct _A0x025735f6__EventCallbackAdapter;

struct _A0x025735f6__EventCallbackAdapter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0x025735f6__EventCallbackAdapter* self, unsigned int flags);
    /* 001 */ void (*operator_)(_A0x025735f6__EventCallbackAdapter* self);
    /* 002 */ bool (*CanSave)(_A0x025735f6__EventCallbackAdapter* self);
    /* 003 */ void (*SetObject)(_A0x025735f6__EventCallbackAdapter* self, void* object);
};
static_assert(sizeof(_A0x025735f6__EventCallbackAdapter_vtbl) == 0x20, "_A0x025735f6__EventCallbackAdapter vtable");

struct _A0x025735f6__EventCallbackAdapter : public BSScript__IStackCallbackFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x025735f6__EventCallbackAdapter(); // slot 000
    virtual void operator_() override;                  // slot 001  retail: sub_1409ee490
    virtual bool CanSave() override;                    // slot 002  retail: sub_1409f1180
    virtual void SetObject(void* object) override;      // slot 003  retail: sub_1409f7620

    // flat union member was: const _A0x025735f6__EventCallbackAdapter_vtbl* vtbl; // classhdr: vtable access

    void* unk10;                              // 10
    void* unk18;                              // 18
    void* unk20;                              // 20
};

static_assert(sizeof(_A0x025735f6__EventCallbackAdapter) == 0x28, "_A0x025735f6__EventCallbackAdapter layout");
static_assert(offsetof(_A0x025735f6__EventCallbackAdapter, _refCount) == 0x08, "_A0x025735f6__EventCallbackAdapter layout");
static_assert(offsetof(_A0x025735f6__EventCallbackAdapter, pad0C) == 0x0C, "_A0x025735f6__EventCallbackAdapter layout");
static_assert(offsetof(_A0x025735f6__EventCallbackAdapter, unk10) == 0x10, "_A0x025735f6__EventCallbackAdapter layout");
static_assert(offsetof(_A0x025735f6__EventCallbackAdapter, unk18) == 0x18, "_A0x025735f6__EventCallbackAdapter layout");
static_assert(offsetof(_A0x025735f6__EventCallbackAdapter, unk20) == 0x20, "_A0x025735f6__EventCallbackAdapter layout");
