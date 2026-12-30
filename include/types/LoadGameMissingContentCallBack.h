// LoadGameMissingContentCallBack -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/LoadGameMissingContentCallBack.cpp;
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

struct LoadGameMissingContentCallBack;

struct LoadGameMissingContentCallBack_vtbl {
    /* 000 */ void* (*__vecDelDtor)(LoadGameMissingContentCallBack* self, unsigned int flags);
    /* 001 */ void (*Run)(LoadGameMissingContentCallBack* self, uint8_t button);
};
static_assert(sizeof(LoadGameMissingContentCallBack_vtbl) == 0x10, "LoadGameMissingContentCallBack vtable");

struct LoadGameMissingContentCallBack : public IMessageBoxCallback {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~LoadGameMissingContentCallBack();   // slot 000
    virtual void Run(uint8_t button) override;          // slot 001  retail: sub_14062cd70

    // flat union member was: const LoadGameMissingContentCallBack_vtbl* vtbl; // classhdr: vtable access

    void* callback;                           // 10  // src: GUESS (confidence: medium) (owned callback handed over to the load request)
    uint32_t unk18;                           // 18  std::uint32_t
    unsigned char _pad_1C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** Destruct();                       // sub_14062c290
    SKD_METHOD void Run(char mode /* src: GUESS (medium) */);     // sub_14062cd70
    SKD_METHOD LoadGameMissingContentCallBack* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_14062e0a0
};

static_assert(sizeof(LoadGameMissingContentCallBack) == 0x20, "LoadGameMissingContentCallBack layout");
static_assert(offsetof(LoadGameMissingContentCallBack, _refCount) == 0x08, "LoadGameMissingContentCallBack layout");
static_assert(offsetof(LoadGameMissingContentCallBack, pad0C) == 0x0C, "LoadGameMissingContentCallBack layout");
static_assert(offsetof(LoadGameMissingContentCallBack, callback) == 0x10, "LoadGameMissingContentCallBack layout");
static_assert(offsetof(LoadGameMissingContentCallBack, unk18) == 0x18, "LoadGameMissingContentCallBack layout");
