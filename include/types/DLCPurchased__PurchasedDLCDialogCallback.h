// DLCPurchased::PurchasedDLCDialogCallback -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/DLCPurchased__PurchasedDLCDialogCallback.cpp;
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

struct DLCPurchased__PurchasedDLCDialogCallback;

struct DLCPurchased__PurchasedDLCDialogCallback_vtbl {
    /* 000 */ void* (*__vecDelDtor)(DLCPurchased__PurchasedDLCDialogCallback* self, unsigned int flags);
    /* 001 */ void (*Run)(DLCPurchased__PurchasedDLCDialogCallback* self, uint8_t button);
};
static_assert(sizeof(DLCPurchased__PurchasedDLCDialogCallback_vtbl) == 0x10, "DLCPurchased__PurchasedDLCDialogCallback vtable");

struct DLCPurchased__PurchasedDLCDialogCallback : public IMessageBoxCallback {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~DLCPurchased__PurchasedDLCDialogCallback(); // slot 000
    virtual void Run(uint8_t button) override;          // slot 001  retail: sub_14095e2e0

    // flat union member was: const DLCPurchased__PurchasedDLCDialogCallback_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long OpenPurchasedDLCPage(char useDirectPath /* src: GUESS (low) */); // sub_14095e2e0
    SKD_METHOD DLCPurchased__PurchasedDLCDialogCallback* sub_14095e730(char flags /* src: GUESS (high) */); // sub_14095e730
};

static_assert(sizeof(DLCPurchased__PurchasedDLCDialogCallback) == 0x10, "DLCPurchased__PurchasedDLCDialogCallback layout");
static_assert(offsetof(DLCPurchased__PurchasedDLCDialogCallback, _refCount) == 0x08, "DLCPurchased__PurchasedDLCDialogCallback layout");
static_assert(offsetof(DLCPurchased__PurchasedDLCDialogCallback, pad0C) == 0x0C, "DLCPurchased__PurchasedDLCDialogCallback layout");
