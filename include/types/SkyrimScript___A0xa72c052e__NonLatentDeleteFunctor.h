// SkyrimScript::?A0xa72c052e::NonLatentDeleteFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/script/SkyrimScript/SkyrimScript___A0xa72c052e__NonLatentDeleteFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct SkyrimScript___A0xa72c052e__NonLatentDeleteFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SkyrimScript___A0xa72c052e__NonLatentDeleteFunctor(); // slot 000 (no vtable struct)

    uint32_t _refCount;                       // 08  mutable volatile std::uint32_t
    uint32_t stackID;                         // 0C  VMStackID
    uint8_t unk10[8];                         // 10  std::uint8_t [0x8]
    void* vm;                                 // 18  // src: EXE +0x18 (old: unk18)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD SkyrimScript___A0xa72c052e__NonLatentDeleteFunctor* Destruct_140a508a0(unsigned int flags /* src: GUESS (medium) */); // sub_140a508a0
};

static_assert(sizeof(SkyrimScript___A0xa72c052e__NonLatentDeleteFunctor) == 0x20, "SkyrimScript___A0xa72c052e__NonLatentDeleteFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__NonLatentDeleteFunctor, _refCount) == 0x08, "SkyrimScript___A0xa72c052e__NonLatentDeleteFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__NonLatentDeleteFunctor, stackID) == 0x0C, "SkyrimScript___A0xa72c052e__NonLatentDeleteFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__NonLatentDeleteFunctor, unk10) == 0x10, "SkyrimScript___A0xa72c052e__NonLatentDeleteFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__NonLatentDeleteFunctor, vm) == 0x18, "SkyrimScript___A0xa72c052e__NonLatentDeleteFunctor layout");
