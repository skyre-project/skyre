// BSResource::?A0xac99f91c::DevNull::NullStream -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsresource/BSResource/BSResource___A0xac99f91c__DevNull__NullStream.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct BSResource___A0xac99f91c__DevNull__NullStream {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSResource___A0xac99f91c__DevNull__NullStream(); // slot 000 (no vtable struct)

    uint32_t totalSize;                       // 08  std::uint32_t
    uint32_t unk0C;                           // 0C  std::uint32_t
    uint32_t flags;                           // 10  std::uint32_t
    unsigned char _pad_14[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSResource___A0xac99f91c__DevNull__NullStream* Destruct_140ed0d40(char flags /* src: GUESS (medium) */); // sub_140ed0d40
    SKD_METHOD long long* CreateNullStream(void* out /* src: GUESS (medium) */); // sub_140ed1140
};

static_assert(sizeof(BSResource___A0xac99f91c__DevNull__NullStream) == 0x18, "BSResource___A0xac99f91c__DevNull__NullStream layout");
static_assert(offsetof(BSResource___A0xac99f91c__DevNull__NullStream, totalSize) == 0x08, "BSResource___A0xac99f91c__DevNull__NullStream layout");
static_assert(offsetof(BSResource___A0xac99f91c__DevNull__NullStream, unk0C) == 0x0C, "BSResource___A0xac99f91c__DevNull__NullStream layout");
static_assert(offsetof(BSResource___A0xac99f91c__DevNull__NullStream, flags) == 0x10, "BSResource___A0xac99f91c__DevNull__NullStream layout");
