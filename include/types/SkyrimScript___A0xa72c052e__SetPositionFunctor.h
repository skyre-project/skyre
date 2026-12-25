// SkyrimScript::?A0xa72c052e::SetPositionFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/script/SkyrimScript/SkyrimScript___A0xa72c052e__SetPositionFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct SkyrimScript___A0xa72c052e__SetPositionFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SkyrimScript___A0xa72c052e__SetPositionFunctor(); // slot 000 (no vtable struct)

    uint32_t _refCount;                       // 08  mutable volatile std::uint32_t
    uint32_t stackID;                         // 0C  VMStackID
    uint8_t unk10[4];                         // 10  std::uint8_t [0x4]
    float unk14;                              // 14
    float unk18;                              // 18
    float unk1C;                              // 1C
    void* unk20;                              // 20

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned long long* MoveTo_Delayed(unsigned long long* out /* src: GUESS (medium) */); // sub_140a42f60
    SKD_METHOD bool sub_140a43060(void* target /* src: GUESS (low) */); // sub_140a43060
    SKD_METHOD unsigned int Load(char* stream /* src: GUESS (medium) */); // sub_140a430e0
    SKD_METHOD SkyrimScript___A0xa72c052e__SetPositionFunctor* sub_140a50a60(char flags /* src: GUESS (low) */); // sub_140a50a60
};

static_assert(sizeof(SkyrimScript___A0xa72c052e__SetPositionFunctor) == 0x28, "SkyrimScript___A0xa72c052e__SetPositionFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__SetPositionFunctor, _refCount) == 0x08, "SkyrimScript___A0xa72c052e__SetPositionFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__SetPositionFunctor, stackID) == 0x0C, "SkyrimScript___A0xa72c052e__SetPositionFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__SetPositionFunctor, unk10) == 0x10, "SkyrimScript___A0xa72c052e__SetPositionFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__SetPositionFunctor, unk14) == 0x14, "SkyrimScript___A0xa72c052e__SetPositionFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__SetPositionFunctor, unk18) == 0x18, "SkyrimScript___A0xa72c052e__SetPositionFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__SetPositionFunctor, unk1C) == 0x1C, "SkyrimScript___A0xa72c052e__SetPositionFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__SetPositionFunctor, unk20) == 0x20, "SkyrimScript___A0xa72c052e__SetPositionFunctor layout");
