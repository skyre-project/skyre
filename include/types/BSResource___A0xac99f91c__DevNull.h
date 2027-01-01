// BSResource::?A0xac99f91c::DevNull -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsresource/BSResource/BSResource___A0xac99f91c__DevNull.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct BSResource___A0xac99f91c__DevNull {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSResource___A0xac99f91c__DevNull(); // slot 000 (no vtable struct)

    bool mounted;                             // 08
    uint8_t pad09;                            // 09  std::uint8_t
    uint16_t pad0A;                           // 0A  std::uint16_t
    uint32_t pad0C;                           // 0C  std::uint32_t
    unsigned char _pad_10[0x8];
    void* nullReader;                         // 18  // src: FO4_PDB (confidence: medium) DevNull::spNullReader (first of two refcounted streams, picked when the write index is zero)
    void* nullWriter;                         // 20  // src: FO4_PDB (confidence: medium) DevNull::spNullWriter (second of two refcounted streams, picked by the write index)

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) BSResource___A0xac99f91c__DevNull* Destruct_140ed0a20(unsigned flags /* src: GUESS (medium) */); // sub_140ed0a20
    SKD_METHOD int DoCreateStream(void* unused /* src: GUESS (high) */, long long* slot /* src: GUESS (medium) */, void** outObj /* src: GUESS (medium) */, unsigned char index /* src: GUESS (medium) */); // sub_140ed1450
};

static_assert(sizeof(BSResource___A0xac99f91c__DevNull) == 0x28, "BSResource___A0xac99f91c__DevNull layout");
static_assert(offsetof(BSResource___A0xac99f91c__DevNull, mounted) == 0x08, "BSResource___A0xac99f91c__DevNull layout");
static_assert(offsetof(BSResource___A0xac99f91c__DevNull, pad09) == 0x09, "BSResource___A0xac99f91c__DevNull layout");
static_assert(offsetof(BSResource___A0xac99f91c__DevNull, pad0A) == 0x0A, "BSResource___A0xac99f91c__DevNull layout");
static_assert(offsetof(BSResource___A0xac99f91c__DevNull, pad0C) == 0x0C, "BSResource___A0xac99f91c__DevNull layout");
static_assert(offsetof(BSResource___A0xac99f91c__DevNull, nullReader) == 0x18, "BSResource___A0xac99f91c__DevNull layout");
static_assert(offsetof(BSResource___A0xac99f91c__DevNull, nullWriter) == 0x20, "BSResource___A0xac99f91c__DevNull layout");
