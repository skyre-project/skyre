// BNetUnavailable::OpenConnectingToNetworkCallback -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BNetUnavailable__OpenConnectingToNetworkCallback.cpp;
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

struct BNetUnavailable__OpenConnectingToNetworkCallback;

struct BNetUnavailable__OpenConnectingToNetworkCallback_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BNetUnavailable__OpenConnectingToNetworkCallback* self, unsigned int flags);
    /* 001 */ void (*Run)(BNetUnavailable__OpenConnectingToNetworkCallback* self, uint8_t button);
};
static_assert(sizeof(BNetUnavailable__OpenConnectingToNetworkCallback_vtbl) == 0x10, "BNetUnavailable__OpenConnectingToNetworkCallback vtable");

struct BNetUnavailable__OpenConnectingToNetworkCallback : public IMessageBoxCallback {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BNetUnavailable__OpenConnectingToNetworkCallback(); // slot 000
    virtual void Run(uint8_t button) override;          // slot 001  retail: sub_14095e270

    // flat union member was: const BNetUnavailable__OpenConnectingToNetworkCallback_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BNetUnavailable__OpenConnectingToNetworkCallback* Destruct_14095e6a0(char flags); // sub_14095e6a0
};

static_assert(sizeof(BNetUnavailable__OpenConnectingToNetworkCallback) == 0x10, "BNetUnavailable__OpenConnectingToNetworkCallback layout");
static_assert(offsetof(BNetUnavailable__OpenConnectingToNetworkCallback, _refCount) == 0x08, "BNetUnavailable__OpenConnectingToNetworkCallback layout");
static_assert(offsetof(BNetUnavailable__OpenConnectingToNetworkCallback, pad0C) == 0x0C, "BNetUnavailable__OpenConnectingToNetworkCallback layout");
