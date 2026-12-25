// LoadGameMissingContentDownloadCallBack -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/LoadGameMissingContentDownloadCallBack.cpp;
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

struct LoadGameMissingContentDownloadCallBack;

struct LoadGameMissingContentDownloadCallBack_vtbl {
    /* 000 */ void* (*__vecDelDtor)(LoadGameMissingContentDownloadCallBack* self, unsigned int flags);
    /* 001 */ void (*Run)(LoadGameMissingContentDownloadCallBack* self, uint8_t button);
};
static_assert(sizeof(LoadGameMissingContentDownloadCallBack_vtbl) == 0x10, "LoadGameMissingContentDownloadCallBack vtable");

struct LoadGameMissingContentDownloadCallBack : public IMessageBoxCallback {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~LoadGameMissingContentDownloadCallBack(); // slot 000
    virtual void Run(uint8_t button) override;          // slot 001  retail: sub_14062cf00

    // flat union member was: const LoadGameMissingContentDownloadCallBack_vtbl* vtbl; // classhdr: vtable access

    void* unk10;                              // 10
    uint32_t unk18;                           // 18  std::uint32_t
    unsigned char _pad_1C[0x4];
    clib::BSTArray<void> unk20;               // 20  BSTArray<void>
    clib::BSTArray<void> unk38;               // 38  BSTArray<void>
    clib::BSTArray<void> unk50;               // 50  BSTArray<void>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Destruct();                        // sub_14062c2d0
    SKD_METHOD void Run(char mode /* src: GUESS (medium) */);     // sub_14062cf00
    SKD_METHOD LoadGameMissingContentDownloadCallBack* DeletingDtor(char deleteFlags /* src: GUESS (medium) */);       // sub_14062e100
};

static_assert(sizeof(LoadGameMissingContentDownloadCallBack) == 0x68, "LoadGameMissingContentDownloadCallBack layout");
static_assert(offsetof(LoadGameMissingContentDownloadCallBack, _refCount) == 0x08, "LoadGameMissingContentDownloadCallBack layout");
static_assert(offsetof(LoadGameMissingContentDownloadCallBack, pad0C) == 0x0C, "LoadGameMissingContentDownloadCallBack layout");
static_assert(offsetof(LoadGameMissingContentDownloadCallBack, unk10) == 0x10, "LoadGameMissingContentDownloadCallBack layout");
static_assert(offsetof(LoadGameMissingContentDownloadCallBack, unk18) == 0x18, "LoadGameMissingContentDownloadCallBack layout");
static_assert(offsetof(LoadGameMissingContentDownloadCallBack, unk20) == 0x20, "LoadGameMissingContentDownloadCallBack layout");
static_assert(offsetof(LoadGameMissingContentDownloadCallBack, unk38) == 0x38, "LoadGameMissingContentDownloadCallBack layout");
static_assert(offsetof(LoadGameMissingContentDownloadCallBack, unk50) == 0x50, "LoadGameMissingContentDownloadCallBack layout");
