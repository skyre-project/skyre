// LoadGameInactiveContentCallBack -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/LoadGameInactiveContentCallBack.cpp;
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

struct LoadGameInactiveContentCallBack;

struct LoadGameInactiveContentCallBack_vtbl {
    /* 000 */ void* (*__vecDelDtor)(LoadGameInactiveContentCallBack* self, unsigned int flags);
    /* 001 */ void (*Run)(LoadGameInactiveContentCallBack* self, uint8_t button);
};
static_assert(sizeof(LoadGameInactiveContentCallBack_vtbl) == 0x10, "LoadGameInactiveContentCallBack vtable");

struct LoadGameInactiveContentCallBack : public IMessageBoxCallback {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~LoadGameInactiveContentCallBack();  // slot 000
    virtual SKD_METHOD void Run(uint8_t a2) override;   // slot 001  sub_14062c7e0

    // flat union member was: const LoadGameInactiveContentCallBack_vtbl* vtbl; // classhdr: vtable access

    void* unk10;                              // 10
    uint32_t unk18;                           // 18  std::uint32_t
    unsigned char _pad_1C[0x4];
    clib::BSTArray<void> missingContent;      // 20  BSTArray<void>  // src: GUESS (confidence: medium) (first list from PartitionStringList, listed in the prompt after the inactive one)
    clib::BSTArray<void> inactiveContent;     // 38  BSTArray<void>  // src: GUESS (confidence: high) (entries the save loader finds installed; accepting enables them)
    clib::BSTArray<void> unrecognizedContent; // 50  BSTArray<void>  // src: GUESS (confidence: medium) (third list from PartitionStringList, holding names that no lookup matched)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** Destruct();                       // sub_14062c230
    SKD_METHOD LoadGameInactiveContentCallBack* DeletingDtor(unsigned int freeSelf /* src: GUESS (medium) */);       // sub_14062e020
};

static_assert(sizeof(LoadGameInactiveContentCallBack) == 0x68, "LoadGameInactiveContentCallBack layout");
static_assert(offsetof(LoadGameInactiveContentCallBack, _refCount) == 0x08, "LoadGameInactiveContentCallBack layout");
static_assert(offsetof(LoadGameInactiveContentCallBack, pad0C) == 0x0C, "LoadGameInactiveContentCallBack layout");
static_assert(offsetof(LoadGameInactiveContentCallBack, unk10) == 0x10, "LoadGameInactiveContentCallBack layout");
static_assert(offsetof(LoadGameInactiveContentCallBack, unk18) == 0x18, "LoadGameInactiveContentCallBack layout");
static_assert(offsetof(LoadGameInactiveContentCallBack, missingContent) == 0x20, "LoadGameInactiveContentCallBack layout");
static_assert(offsetof(LoadGameInactiveContentCallBack, inactiveContent) == 0x38, "LoadGameInactiveContentCallBack layout");
static_assert(offsetof(LoadGameInactiveContentCallBack, unrecognizedContent) == 0x50, "LoadGameInactiveContentCallBack layout");
