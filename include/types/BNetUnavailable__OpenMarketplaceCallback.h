// BNetUnavailable::OpenMarketplaceCallback -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BNetUnavailable__OpenMarketplaceCallback.cpp;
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

struct BNetUnavailable__OpenMarketplaceCallback;

struct BNetUnavailable__OpenMarketplaceCallback_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BNetUnavailable__OpenMarketplaceCallback* self, unsigned int flags);
    /* 001 */ void (*Run)(BNetUnavailable__OpenMarketplaceCallback* self, uint8_t button);
};
static_assert(sizeof(BNetUnavailable__OpenMarketplaceCallback_vtbl) == 0x10, "BNetUnavailable__OpenMarketplaceCallback vtable");

struct BNetUnavailable__OpenMarketplaceCallback : public IMessageBoxCallback {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BNetUnavailable__OpenMarketplaceCallback(); // slot 000
    virtual void Run(uint8_t button) override;          // slot 001  retail: sub_14095e290

    // flat union member was: const BNetUnavailable__OpenMarketplaceCallback_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Invoke(char skipQuery /* src: GUESS (low) */); // sub_14095e290
    SKD_METHOD BNetUnavailable__OpenMarketplaceCallback* Destruct_14095e6d0(char flags /* src: GUESS (medium) */); // sub_14095e6d0
};

static_assert(sizeof(BNetUnavailable__OpenMarketplaceCallback) == 0x10, "BNetUnavailable__OpenMarketplaceCallback layout");
static_assert(offsetof(BNetUnavailable__OpenMarketplaceCallback, _refCount) == 0x08, "BNetUnavailable__OpenMarketplaceCallback layout");
static_assert(offsetof(BNetUnavailable__OpenMarketplaceCallback, pad0C) == 0x0C, "BNetUnavailable__OpenMarketplaceCallback layout");
