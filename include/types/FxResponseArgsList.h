// FxResponseArgsList -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/interface/FxResponseArgsList.cpp;
// keep it in step with the class file.
// REAL BASES: FxResponseArgsBase at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at FxResponseArgsBase=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/FxResponseArgsBase.h"

struct FxResponseArgsList;

struct FxResponseArgsList_vtbl {
    /* 000 */ void* (*__vecDelDtor)(FxResponseArgsList* self, unsigned int flags);
    /* 001 */ uint32_t (*GetValues)(FxResponseArgsList* self, void* params);
};
static_assert(sizeof(FxResponseArgsList_vtbl) == 0x10, "FxResponseArgsList vtable");

struct FxResponseArgsList : public FxResponseArgsBase {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~FxResponseArgsList();               // slot 000
    virtual uint32_t GetValues(void* params);           // slot 001

    // flat union member was: const FxResponseArgsList_vtbl* vtbl;          // classhdr: vtable access

    void* values;                             // 08  // src: GUESS (confidence: medium) (array of GFx values released and freed by the destructor)
    void* unk10;                              // 10
    uint64_t unk18;                           // 18  std::uint64_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD FxResponseArgsList* DeletingDtor(unsigned int freeSelf /* src: GUESS (medium) */);       // sub_140904ce0
    __declspec(noinline) FxResponseArgsList* Construct();           // sub_1409725e0
};

static_assert(sizeof(FxResponseArgsList) == 0x20, "FxResponseArgsList layout");
static_assert(offsetof(FxResponseArgsList, values) == 0x08, "FxResponseArgsList layout");
static_assert(offsetof(FxResponseArgsList, unk10) == 0x10, "FxResponseArgsList layout");
static_assert(offsetof(FxResponseArgsList, unk18) == 0x18, "FxResponseArgsList layout");
