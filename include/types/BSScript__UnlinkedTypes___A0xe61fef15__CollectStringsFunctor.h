// BSScript::UnlinkedTypes::?A0xe61fef15::CollectStringsFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsscript/BSScript__UnlinkedTypes___A0xe61fef15__CollectStringsFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct BSScript__UnlinkedTypes___A0xe61fef15__CollectStringsFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSScript__UnlinkedTypes___A0xe61fef15__CollectStringsFunctor(); // slot 000 (no vtable struct)

    void* stringTable;                        // 08  // src: FO4_PDB (confidence: medium) CollectStringsFunctor::rStringTable (table that receives every string argument; same position and size)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD int sub_1414dbfd0(unsigned* mode /* src: GUESS (medium) */); // sub_1414dbfd0
    SKD_METHOD BSScript__UnlinkedTypes___A0xe61fef15__CollectStringsFunctor* Destruct_1414dc8a0(char flags); // sub_1414dc8a0
};

static_assert(sizeof(BSScript__UnlinkedTypes___A0xe61fef15__CollectStringsFunctor) == 0x10, "BSScript__UnlinkedTypes___A0xe61fef15__CollectStringsFunctor layout");
static_assert(offsetof(BSScript__UnlinkedTypes___A0xe61fef15__CollectStringsFunctor, stringTable) == 0x08, "BSScript__UnlinkedTypes___A0xe61fef15__CollectStringsFunctor layout");
