// SkyrimScript::?A0xa72c052e::SetAngleFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/script/SkyrimScript/SkyrimScript___A0xa72c052e__SetAngleFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct SkyrimScript___A0xa72c052e__SetAngleFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SkyrimScript___A0xa72c052e__SetAngleFunctor(); // slot 000 (no vtable struct)

    uint32_t _refCount;                       // 08  mutable volatile std::uint32_t
    uint32_t stackID;                         // 0C  VMStackID
    uint8_t unk10[4];                         // 10  std::uint8_t [0x4]
    float unk14;                              // 14
    float unk18;                              // 18
    float unk1C;                              // 1C
    void* unk20;                              // 20

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned long long* RotateTo(unsigned long long* out /* src: GUESS (medium) */); // sub_140a43200
    SKD_METHOD bool EvaluateRangeCheck(void* other /* src: GUESS (low) */); // sub_140a43300
    SKD_METHOD unsigned int Load(char* stream /* src: GUESS (medium) */); // sub_140a43380
    SKD_METHOD SkyrimScript___A0xa72c052e__SetAngleFunctor* Destruct_140a50c30(char freeFlag /* src: GUESS (medium) */); // sub_140a50c30
};

static_assert(sizeof(SkyrimScript___A0xa72c052e__SetAngleFunctor) == 0x28, "SkyrimScript___A0xa72c052e__SetAngleFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__SetAngleFunctor, _refCount) == 0x08, "SkyrimScript___A0xa72c052e__SetAngleFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__SetAngleFunctor, stackID) == 0x0C, "SkyrimScript___A0xa72c052e__SetAngleFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__SetAngleFunctor, unk10) == 0x10, "SkyrimScript___A0xa72c052e__SetAngleFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__SetAngleFunctor, unk14) == 0x14, "SkyrimScript___A0xa72c052e__SetAngleFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__SetAngleFunctor, unk18) == 0x18, "SkyrimScript___A0xa72c052e__SetAngleFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__SetAngleFunctor, unk1C) == 0x1C, "SkyrimScript___A0xa72c052e__SetAngleFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__SetAngleFunctor, unk20) == 0x20, "SkyrimScript___A0xa72c052e__SetAngleFunctor layout");
