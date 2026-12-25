// BNETSystem::ModsChanged_ConfirmResetCallback -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BNETSystem__ModsChanged_ConfirmResetCallback.cpp;
// keep it in step with the class file.
// REAL BASES: IMessageBoxCallback at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IMessageBoxCallback=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IMessageBoxCallback.h"

struct BNETSystem__ModsChanged_ConfirmResetCallback;

struct BNETSystem__ModsChanged_ConfirmResetCallback_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BNETSystem__ModsChanged_ConfirmResetCallback* self, unsigned int flags);
    /* 001 */ void (*Run)(BNETSystem__ModsChanged_ConfirmResetCallback* self, uint8_t button);
};
static_assert(sizeof(BNETSystem__ModsChanged_ConfirmResetCallback_vtbl) == 0x10, "BNETSystem__ModsChanged_ConfirmResetCallback vtable");

struct BNETSystem__ModsChanged_ConfirmResetCallback : public IMessageBoxCallback {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BNETSystem__ModsChanged_ConfirmResetCallback(); // slot 000
    virtual void Run(uint8_t button) override;          // slot 001  retail: sub_140600a30

    // flat union member was: const BNETSystem__ModsChanged_ConfirmResetCallback_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BNETSystem__ModsChanged_ConfirmResetCallback* Destruct_140600a50(char flags /* src: GUESS (medium) */); // sub_140600a50
    SKD_METHOD void Run_140600a30(bool enable /* src: GUESS (medium) */); // sub_140600a30
};

static_assert(sizeof(BNETSystem__ModsChanged_ConfirmResetCallback) == 0x10, "BNETSystem__ModsChanged_ConfirmResetCallback layout");
static_assert(offsetof(BNETSystem__ModsChanged_ConfirmResetCallback, _refCount) == 0x08, "BNETSystem__ModsChanged_ConfirmResetCallback layout");
static_assert(offsetof(BNETSystem__ModsChanged_ConfirmResetCallback, pad0C) == 0x0C, "BNETSystem__ModsChanged_ConfirmResetCallback layout");
