// BSDirectAtModifierInterface -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSDirectAtModifierInterface.cpp;
// keep it in step with the class file.
// REAL BASES: BSIDirectAtModifierSingleton at 00, BSTSingletonSDM (the family header of BSTSingletonSDM<BSDirectAtModifierInterface,BSTSingletonSDMOpStaticBuffer>) at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSIDirectAtModifierSingleton=0, BSTSingletonSDM=8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSIDirectAtModifierSingleton.h"
#include "types/BSTSingletonSDM.h"

struct BSDirectAtModifierInterface;

struct BSDirectAtModifierInterface_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetTargetInfoImpl;  // src: LE_MAP
};
static_assert(sizeof(BSDirectAtModifierInterface_vtbl) == 0x10, "BSDirectAtModifierInterface vtable");

struct BSDirectAtModifierInterface : public BSIDirectAtModifierSingleton, public BSTSingletonSDM {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSDirectAtModifierInterface();      // slot 000
    virtual void GetTargetInfoImpl(hkbContext* a2, void* a3, void* a4, uint32_t a5) override; // slot 001  retail: sub_1407db5e0

    // flat union member was: const BSDirectAtModifierInterface_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSDirectAtModifierInterface* Construct();     // sub_1407db580
    SKD_METHOD void GetTargetInfoImpl(void** actorRef /* src: GUESS (medium) */, char* outFound /* src: GUESS (medium) */, float* outPoint /* src: GUESS (medium) */, int mode /* src: GUESS (high) */); // sub_1407db5e0
    SKD_METHOD BSDirectAtModifierInterface* DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */);       // sub_1407db9f0
};

static_assert(sizeof(BSDirectAtModifierInterface) == 0x8, "BSDirectAtModifierInterface layout");
