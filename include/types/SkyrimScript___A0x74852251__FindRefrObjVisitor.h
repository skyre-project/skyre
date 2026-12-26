// SkyrimScript::?A0x74852251::FindRefrObjVisitor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/script/SkyrimScript/SkyrimScript___A0x74852251__FindRefrObjVisitor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct SkyrimScript___A0x74852251__FindRefrObjVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SkyrimScript___A0x74852251__FindRefrObjVisitor(); // slot 000 (no vtable struct)

    int64_t unk08;                            // 08  std::int64_t
    uint16_t uniqueID;                        // 10  std::uint16_t  // src: GUESS (confidence: high) (compared with the unique ID of each extra data list)
    unsigned char _pad_12[0x6];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD int sub_1409bac30(char* container__p /* src: GUESS (low) */); // sub_1409bac30
    SKD_METHOD SkyrimScript___A0x74852251__FindRefrObjVisitor* Destruct_1409bb4f0(unsigned char flags /* src: GUESS (medium) */); // sub_1409bb4f0
};

static_assert(sizeof(SkyrimScript___A0x74852251__FindRefrObjVisitor) == 0x18, "SkyrimScript___A0x74852251__FindRefrObjVisitor layout");
static_assert(offsetof(SkyrimScript___A0x74852251__FindRefrObjVisitor, unk08) == 0x08, "SkyrimScript___A0x74852251__FindRefrObjVisitor layout");
static_assert(offsetof(SkyrimScript___A0x74852251__FindRefrObjVisitor, uniqueID) == 0x10, "SkyrimScript___A0x74852251__FindRefrObjVisitor layout");
