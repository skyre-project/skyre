// NeedToUpdateCreationClubCallback -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/NeedToUpdateCreationClubCallback.cpp;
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

struct NeedToUpdateCreationClubCallback;

struct NeedToUpdateCreationClubCallback_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NeedToUpdateCreationClubCallback* self, unsigned int flags);
    /* 001 */ void (*Run)(NeedToUpdateCreationClubCallback* self, uint8_t button);
};
static_assert(sizeof(NeedToUpdateCreationClubCallback_vtbl) == 0x10, "NeedToUpdateCreationClubCallback vtable");

struct NeedToUpdateCreationClubCallback : public IMessageBoxCallback {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NeedToUpdateCreationClubCallback(); // slot 000
    virtual SKD_METHOD void Run(uint8_t button) override; // slot 001  sub_14095e1a0

    // flat union member was: const NeedToUpdateCreationClubCallback_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NeedToUpdateCreationClubCallback* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_14095e670
};

static_assert(sizeof(NeedToUpdateCreationClubCallback) == 0x10, "NeedToUpdateCreationClubCallback layout");
static_assert(offsetof(NeedToUpdateCreationClubCallback, _refCount) == 0x08, "NeedToUpdateCreationClubCallback layout");
static_assert(offsetof(NeedToUpdateCreationClubCallback, pad0C) == 0x0C, "NeedToUpdateCreationClubCallback layout");
