// ?A0x5c8159ce::FavoriteSpellHandler -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct _A0x5c8159ce__FavoriteSpellHandler;

struct _A0x5c8159ce__FavoriteSpellHandler_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
};
static_assert(sizeof(_A0x5c8159ce__FavoriteSpellHandler_vtbl) == 0x10, "_A0x5c8159ce__FavoriteSpellHandler vtable");

struct _A0x5c8159ce__FavoriteSpellHandler {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x5c8159ce__FavoriteSpellHandler(); // slot 000
    virtual void vf1();                                 // slot 001  signature unknown

    // flat union member was: const _A0x5c8159ce__FavoriteSpellHandler_vtbl* vtbl; // classhdr: vtable access

    clib::BSTArray<void> recentSpells;        // 08  BSTArray<void>  // src: GUESS (confidence: high) (each attack spell is pushed, the oldest is dropped when full)
};

static_assert(sizeof(_A0x5c8159ce__FavoriteSpellHandler) == 0x20, "_A0x5c8159ce__FavoriteSpellHandler layout");
static_assert(offsetof(_A0x5c8159ce__FavoriteSpellHandler, recentSpells) == 0x08, "_A0x5c8159ce__FavoriteSpellHandler layout");
