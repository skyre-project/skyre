// SkyrimScript::?A0xa72c052e::MoveToFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/script/SkyrimScript/SkyrimScript___A0xa72c052e__MoveToFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct SkyrimScript___A0xa72c052e__MoveToFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SkyrimScript___A0xa72c052e__MoveToFunctor(); // slot 000 (no vtable struct)

    uint32_t _refCount;                       // 08  mutable volatile std::uint32_t
    uint32_t stackID;                         // 0C  VMStackID
    uint8_t unk10[4];                         // 10  std::uint8_t [0x4]
    uint8_t unk14[4];                         // 14  std::uint8_t [0x4]
    float xOffset;                            // 18  // src: COMMUNITY +0x18 (old: unk18)
    float yOffset;                            // 1C  // src: COMMUNITY +0x1C (old: unk1C)
    float zOffset;                            // 20  // src: COMMUNITY +0x20 (old: unk20)
    float unk24;                              // 24
    float unk28;                              // 28
    float unk2C;                              // 2C
    uint8_t matchRotation;                    // 30  std::uint8_t  // src: COMMUNITY +0x30 (old: unk30)
    uint8_t unk31;                            // 31  std::uint8_t
    unsigned char _pad_32[0x6];
    void* unk38;                              // 38

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned long long* DelayedMoveTo(unsigned long long* result /* src: GUESS (medium) */); // sub_140a41d60
    SKD_METHOD char sub_140a41fe0(void* stream /* src: GUESS (medium) */); // sub_140a41fe0
    SKD_METHOD __int64 Load(char* stream /* src: GUESS (medium) */, unsigned version /* src: GUESS (low) */); // sub_140a42180
    SKD_METHOD SkyrimScript___A0xa72c052e__MoveToFunctor* Destruct_140a4fdd0(char freeSelf /* src: GUESS (medium) */); // sub_140a4fdd0
};

static_assert(sizeof(SkyrimScript___A0xa72c052e__MoveToFunctor) == 0x40, "SkyrimScript___A0xa72c052e__MoveToFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__MoveToFunctor, _refCount) == 0x08, "SkyrimScript___A0xa72c052e__MoveToFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__MoveToFunctor, stackID) == 0x0C, "SkyrimScript___A0xa72c052e__MoveToFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__MoveToFunctor, unk10) == 0x10, "SkyrimScript___A0xa72c052e__MoveToFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__MoveToFunctor, unk14) == 0x14, "SkyrimScript___A0xa72c052e__MoveToFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__MoveToFunctor, xOffset) == 0x18, "SkyrimScript___A0xa72c052e__MoveToFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__MoveToFunctor, yOffset) == 0x1C, "SkyrimScript___A0xa72c052e__MoveToFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__MoveToFunctor, zOffset) == 0x20, "SkyrimScript___A0xa72c052e__MoveToFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__MoveToFunctor, unk24) == 0x24, "SkyrimScript___A0xa72c052e__MoveToFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__MoveToFunctor, unk28) == 0x28, "SkyrimScript___A0xa72c052e__MoveToFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__MoveToFunctor, unk2C) == 0x2C, "SkyrimScript___A0xa72c052e__MoveToFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__MoveToFunctor, matchRotation) == 0x30, "SkyrimScript___A0xa72c052e__MoveToFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__MoveToFunctor, unk31) == 0x31, "SkyrimScript___A0xa72c052e__MoveToFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__MoveToFunctor, unk38) == 0x38, "SkyrimScript___A0xa72c052e__MoveToFunctor layout");
