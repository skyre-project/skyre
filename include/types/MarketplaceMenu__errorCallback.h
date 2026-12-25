// MarketplaceMenu::errorCallback -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/MarketplaceMenu/MarketplaceMenu__errorCallback.cpp;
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

struct MarketplaceMenu__errorCallback;

struct MarketplaceMenu__errorCallback_vtbl {
    /* 000 */ void* (*__vecDelDtor)(MarketplaceMenu__errorCallback* self, unsigned int flags);
    /* 001 */ void (*Run)(MarketplaceMenu__errorCallback* self, uint8_t button);
};
static_assert(sizeof(MarketplaceMenu__errorCallback_vtbl) == 0x10, "MarketplaceMenu__errorCallback vtable");

struct MarketplaceMenu__errorCallback : public IMessageBoxCallback {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MarketplaceMenu__errorCallback();   // slot 000
    virtual void Run(uint8_t button) override;          // slot 001  retail: sub_140582320

    // flat union member was: const MarketplaceMenu__errorCallback_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MarketplaceMenu__errorCallback* Destruct_1405824e0(char flags); // sub_1405824e0
};

static_assert(sizeof(MarketplaceMenu__errorCallback) == 0x10, "MarketplaceMenu__errorCallback layout");
static_assert(offsetof(MarketplaceMenu__errorCallback, _refCount) == 0x08, "MarketplaceMenu__errorCallback layout");
static_assert(offsetof(MarketplaceMenu__errorCallback, pad0C) == 0x0C, "MarketplaceMenu__errorCallback layout");
