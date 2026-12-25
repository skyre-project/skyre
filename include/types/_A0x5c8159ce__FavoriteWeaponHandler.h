// ?A0x5c8159ce::FavoriteWeaponHandler -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct _A0x5c8159ce__FavoriteWeaponHandler;

struct _A0x5c8159ce__FavoriteWeaponHandler_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
};
static_assert(sizeof(_A0x5c8159ce__FavoriteWeaponHandler_vtbl) == 0x10, "_A0x5c8159ce__FavoriteWeaponHandler vtable");

struct _A0x5c8159ce__FavoriteWeaponHandler {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x5c8159ce__FavoriteWeaponHandler(); // slot 000
    virtual void vf1();                                 // slot 001  signature unknown

    // flat union member was: const _A0x5c8159ce__FavoriteWeaponHandler_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(_A0x5c8159ce__FavoriteWeaponHandler) == 0x8, "_A0x5c8159ce__FavoriteWeaponHandler layout");
