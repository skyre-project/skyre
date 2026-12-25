// ?A0x865af130::GetVMConditionalVariableValueFunc -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: BSScript__IForEachScriptObjectFunctor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSScript__IForEachScriptObjectFunctor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSScript__IForEachScriptObjectFunctor.h"

struct _A0x865af130__GetVMConditionalVariableValueFunc;

struct _A0x865af130__GetVMConditionalVariableValueFunc_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* operator__;  // src: LE_MAP
};
static_assert(sizeof(_A0x865af130__GetVMConditionalVariableValueFunc_vtbl) == 0x10, "_A0x865af130__GetVMConditionalVariableValueFunc vtable");

struct _A0x865af130__GetVMConditionalVariableValueFunc : public BSScript__IForEachScriptObjectFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x865af130__GetVMConditionalVariableValueFunc(); // slot 000
    virtual void operator__() override;                 // slot 001  retail: sub_1403402a0

    // flat union member was: const _A0x865af130__GetVMConditionalVariableValueFunc_vtbl* vtbl; // classhdr: vtable access

    void* unk08;                              // 08
    void* unk10;                              // 10
    clib::BSFixedString unk18;                // 18  BSFixedString
    float unk20;                              // 20
    uint8_t unk24;                            // 24  std::uint8_t
    unsigned char _pad_25[0x3];
};

static_assert(sizeof(_A0x865af130__GetVMConditionalVariableValueFunc) == 0x28, "_A0x865af130__GetVMConditionalVariableValueFunc layout");
static_assert(offsetof(_A0x865af130__GetVMConditionalVariableValueFunc, unk08) == 0x08, "_A0x865af130__GetVMConditionalVariableValueFunc layout");
static_assert(offsetof(_A0x865af130__GetVMConditionalVariableValueFunc, unk10) == 0x10, "_A0x865af130__GetVMConditionalVariableValueFunc layout");
static_assert(offsetof(_A0x865af130__GetVMConditionalVariableValueFunc, unk18) == 0x18, "_A0x865af130__GetVMConditionalVariableValueFunc layout");
static_assert(offsetof(_A0x865af130__GetVMConditionalVariableValueFunc, unk20) == 0x20, "_A0x865af130__GetVMConditionalVariableValueFunc layout");
static_assert(offsetof(_A0x865af130__GetVMConditionalVariableValueFunc, unk24) == 0x24, "_A0x865af130__GetVMConditionalVariableValueFunc layout");
