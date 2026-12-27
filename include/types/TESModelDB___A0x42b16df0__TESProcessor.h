// TESModelDB::?A0x42b16df0::TESProcessor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESModelDB___A0x42b16df0__TESProcessor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct TESModelDB___A0x42b16df0__TESProcessor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESModelDB___A0x42b16df0__TESProcessor(); // slot 000 (no vtable struct)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TESModelDB___A0x42b16df0__TESProcessor* sub_1401d1880(unsigned int flags /* src: GUESS (medium) */); // sub_1401d1880
    SKD_METHOD long long Update3DNode(unsigned int* ctx /* src: GUESS (low) */, char* arg3 /* src: GUESS (low) */, void** pNode /* src: GUESS (medium) */, unsigned int* pResult /* src: GUESS (low) */); // sub_1401d18c0
};

static_assert(sizeof(TESModelDB___A0x42b16df0__TESProcessor) == 0x8, "TESModelDB___A0x42b16df0__TESProcessor layout");
