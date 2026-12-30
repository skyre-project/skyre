// LoadGameDifferentLoadOrderCallBack -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/LoadGameDifferentLoadOrderCallBack.cpp;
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

struct LoadGameDifferentLoadOrderCallBack;

struct LoadGameDifferentLoadOrderCallBack_vtbl {
    /* 000 */ void* (*__vecDelDtor)(LoadGameDifferentLoadOrderCallBack* self, unsigned int flags);
    /* 001 */ void (*Run)(LoadGameDifferentLoadOrderCallBack* self, uint8_t button);
};
static_assert(sizeof(LoadGameDifferentLoadOrderCallBack_vtbl) == 0x10, "LoadGameDifferentLoadOrderCallBack vtable");

struct LoadGameDifferentLoadOrderCallBack : public IMessageBoxCallback {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~LoadGameDifferentLoadOrderCallBack(); // slot 000
    virtual SKD_METHOD void Run(uint8_t flag /* src: GUESS (low) */) override; // slot 001  sub_14062c500

    // flat union member was: const LoadGameDifferentLoadOrderCallBack_vtbl* vtbl; // classhdr: vtable access

    void* callback;                           // 10  // src: GUESS (confidence: medium) (owned callback handed over to the load request)
    int32_t unk18;                            // 18  std::int32_t
    unsigned char _pad_1C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Destruct();                        // sub_14062c1f0
    SKD_METHOD LoadGameDifferentLoadOrderCallBack* DeletingDtor(unsigned int freeMemory /* src: GUESS (high) */);       // sub_14062dfc0
};

static_assert(sizeof(LoadGameDifferentLoadOrderCallBack) == 0x20, "LoadGameDifferentLoadOrderCallBack layout");
static_assert(offsetof(LoadGameDifferentLoadOrderCallBack, _refCount) == 0x08, "LoadGameDifferentLoadOrderCallBack layout");
static_assert(offsetof(LoadGameDifferentLoadOrderCallBack, pad0C) == 0x0C, "LoadGameDifferentLoadOrderCallBack layout");
static_assert(offsetof(LoadGameDifferentLoadOrderCallBack, callback) == 0x10, "LoadGameDifferentLoadOrderCallBack layout");
static_assert(offsetof(LoadGameDifferentLoadOrderCallBack, unk18) == 0x18, "LoadGameDifferentLoadOrderCallBack layout");
