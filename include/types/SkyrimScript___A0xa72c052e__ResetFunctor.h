// SkyrimScript::?A0xa72c052e::ResetFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/script/SkyrimScript/SkyrimScript___A0xa72c052e__ResetFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct SkyrimScript___A0xa72c052e__ResetFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SkyrimScript___A0xa72c052e__ResetFunctor(); // slot 000 (no vtable struct)

    uint32_t _refCount;                       // 08  mutable volatile std::uint32_t
    uint32_t stackID;                         // 0C  VMStackID
    uint8_t refHandle[4];                     // 10  std::uint8_t [0x4]  // src: GUESS (confidence: high) (resolves to the reference being reset)
    uint8_t targetHandle[4];                  // 14  std::uint8_t [0x4]  // src: GUESS (confidence: high) (resolves to the target the reset reference is moved to)
    void* virtualMachine;                     // 18  // src: GUESS (confidence: medium) +0x18 (old: unk18)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned long long* Reset(unsigned long long* result /* src: GUESS (low) */); // sub_140a44130
    SKD_METHOD bool sub_140a443e0(void* other /* src: GUESS (low) */); // sub_140a443e0
    SKD_METHOD unsigned int Matches(void* a2);          // sub_140a44440
    SKD_METHOD SkyrimScript___A0xa72c052e__ResetFunctor* sub_140a51360(char flags /* src: GUESS (medium) */); // sub_140a51360
};

static_assert(sizeof(SkyrimScript___A0xa72c052e__ResetFunctor) == 0x20, "SkyrimScript___A0xa72c052e__ResetFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__ResetFunctor, _refCount) == 0x08, "SkyrimScript___A0xa72c052e__ResetFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__ResetFunctor, stackID) == 0x0C, "SkyrimScript___A0xa72c052e__ResetFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__ResetFunctor, refHandle) == 0x10, "SkyrimScript___A0xa72c052e__ResetFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__ResetFunctor, targetHandle) == 0x14, "SkyrimScript___A0xa72c052e__ResetFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__ResetFunctor, virtualMachine) == 0x18, "SkyrimScript___A0xa72c052e__ResetFunctor layout");
