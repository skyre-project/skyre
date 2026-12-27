// LoadGameUnrecognizedContentCallBack -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/LoadGameUnrecognizedContentCallBack.cpp;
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

struct LoadGameUnrecognizedContentCallBack;

struct LoadGameUnrecognizedContentCallBack_vtbl {
    /* 000 */ void* (*__vecDelDtor)(LoadGameUnrecognizedContentCallBack* self, unsigned int flags);
    /* 001 */ void (*Run)(LoadGameUnrecognizedContentCallBack* self, uint8_t button);
};
static_assert(sizeof(LoadGameUnrecognizedContentCallBack_vtbl) == 0x10, "LoadGameUnrecognizedContentCallBack vtable");

struct LoadGameUnrecognizedContentCallBack : public IMessageBoxCallback {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~LoadGameUnrecognizedContentCallBack(); // slot 000
    virtual void Run(uint8_t button) override;          // slot 001  retail: sub_14062d810

    // flat union member was: const LoadGameUnrecognizedContentCallBack_vtbl* vtbl; // classhdr: vtable access

    void* unk10;                              // 10
    int32_t unk18;                            // 18  std::int32_t
    unsigned char _pad_1C[0x4];
    clib::BSTArray<void> missingContent;      // 20  BSTArray<void>  // src: GUESS (confidence: medium) (first list from PartitionStringList, saved content found but not loaded)
    clib::BSTArray<void> inactiveContent;     // 38  BSTArray<void>  // src: GUESS (confidence: medium) (second list from PartitionStringList, entries the save loader finds installed)
    clib::BSTArray<void> unrecognizedContent; // 50  BSTArray<void>  // src: GUESS (confidence: medium) (third list from PartitionStringList, holding names that no lookup matched)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** Destruct();                       // sub_14062c330
    SKD_METHOD void Run(bool confirmed /* src: GUESS (medium) */);            // sub_14062d810
    SKD_METHOD LoadGameUnrecognizedContentCallBack* DeletingDtor(unsigned int flags /* src: GUESS (low) */);       // sub_14062e180
};

static_assert(sizeof(LoadGameUnrecognizedContentCallBack) == 0x68, "LoadGameUnrecognizedContentCallBack layout");
static_assert(offsetof(LoadGameUnrecognizedContentCallBack, _refCount) == 0x08, "LoadGameUnrecognizedContentCallBack layout");
static_assert(offsetof(LoadGameUnrecognizedContentCallBack, pad0C) == 0x0C, "LoadGameUnrecognizedContentCallBack layout");
static_assert(offsetof(LoadGameUnrecognizedContentCallBack, unk10) == 0x10, "LoadGameUnrecognizedContentCallBack layout");
static_assert(offsetof(LoadGameUnrecognizedContentCallBack, unk18) == 0x18, "LoadGameUnrecognizedContentCallBack layout");
static_assert(offsetof(LoadGameUnrecognizedContentCallBack, missingContent) == 0x20, "LoadGameUnrecognizedContentCallBack layout");
static_assert(offsetof(LoadGameUnrecognizedContentCallBack, inactiveContent) == 0x38, "LoadGameUnrecognizedContentCallBack layout");
static_assert(offsetof(LoadGameUnrecognizedContentCallBack, unrecognizedContent) == 0x50, "LoadGameUnrecognizedContentCallBack layout");
