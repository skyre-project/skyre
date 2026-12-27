// ConfirmResetCallback -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/ConfirmResetCallback.cpp;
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

struct ConfirmResetCallback;

struct ConfirmResetCallback_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ConfirmResetCallback* self, unsigned int flags);
    /* 001 */ void (*Run)(ConfirmResetCallback* self, uint8_t button);
};
static_assert(sizeof(ConfirmResetCallback_vtbl) == 0x10, "ConfirmResetCallback vtable");

struct Main;  // classhdr: method type
struct ConfirmResetCallback : public IMessageBoxCallback {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ConfirmResetCallback();             // slot 000
    virtual void Run(uint8_t button) override;          // slot 001  retail: sub_140582300

    // flat union member was: const ConfirmResetCallback_vtbl* vtbl;        // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ConfirmResetCallback* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_140582340
    SKD_METHOD Main* Run_140582300();                   // sub_140582300
};

static_assert(sizeof(ConfirmResetCallback) == 0x10, "ConfirmResetCallback layout");
static_assert(offsetof(ConfirmResetCallback, _refCount) == 0x08, "ConfirmResetCallback layout");
static_assert(offsetof(ConfirmResetCallback, pad0C) == 0x0C, "ConfirmResetCallback layout");
