// SkyrimScript::?A0x967a6c5b::FindExactObjectFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/script/SkyrimScript/SkyrimScript___A0x967a6c5b__FindExactObjectFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct SkyrimScript___A0x967a6c5b__FindExactObjectFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SkyrimScript___A0x967a6c5b__FindExactObjectFunctor(); // slot 000 (no vtable struct)

    clib::BSFixedString scriptName;           // 08  BSFixedString  // src: GUESS (confidence: medium) (compared with each script object's type name to find the exact one)
    int8_t isFound;                           // 10  std::int8_t  // src: GUESS (confidence: high) (set when the script object type name equals scriptName)
    unsigned char _pad_11[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int sub_1409c0b50(char* other /* src: GUESS (medium) */); // sub_1409c0b50
    SKD_METHOD SkyrimScript___A0x967a6c5b__FindExactObjectFunctor* Destruct_1409c0c00(unsigned int flags /* src: GUESS (medium) */); // sub_1409c0c00
};

static_assert(sizeof(SkyrimScript___A0x967a6c5b__FindExactObjectFunctor) == 0x18, "SkyrimScript___A0x967a6c5b__FindExactObjectFunctor layout");
static_assert(offsetof(SkyrimScript___A0x967a6c5b__FindExactObjectFunctor, scriptName) == 0x08, "SkyrimScript___A0x967a6c5b__FindExactObjectFunctor layout");
static_assert(offsetof(SkyrimScript___A0x967a6c5b__FindExactObjectFunctor, isFound) == 0x10, "SkyrimScript___A0x967a6c5b__FindExactObjectFunctor layout");
