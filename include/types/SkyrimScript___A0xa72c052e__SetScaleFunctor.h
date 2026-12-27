// SkyrimScript::?A0xa72c052e::SetScaleFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/script/SkyrimScript/SkyrimScript___A0xa72c052e__SetScaleFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct SkyrimScript___A0xa72c052e__SetScaleFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SkyrimScript___A0xa72c052e__SetScaleFunctor(); // slot 000 (no vtable struct)

    uint32_t _refCount;                       // 08  mutable volatile std::uint32_t
    uint32_t stackID;                         // 0C  VMStackID
    uint8_t objectToChangeHandle[4];          // 10  std::uint8_t [0x4]  // src: FO4_PDB (confidence: medium) SetScaleFunctor::hkObjectToChange (same place and type; reference whose scale is set)
    float scale;                              // 14  // src: COMMUNITY +0x14 (old: unk14)
    void* vm;                                 // 18  // src: FO4_PDB (confidence: medium) SetScaleFunctor::spVM (virtual machine used to post errors)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bool IsTargetValidInRange(void* other /* src: GUESS (medium) */); // sub_140a49ad0
    SKD_METHOD unsigned int LoadFloatValue(void** reader /* src: GUESS (medium) */); // sub_140a49b30
    SKD_METHOD unsigned long long* sub_140a51b00(unsigned long long* result /* src: GUESS (medium) */); // sub_140a51b00
    SKD_METHOD SkyrimScript___A0xa72c052e__SetScaleFunctor* Destruct_140a51bf0(unsigned int flags /* src: GUESS (low) */); // sub_140a51bf0
};

static_assert(sizeof(SkyrimScript___A0xa72c052e__SetScaleFunctor) == 0x20, "SkyrimScript___A0xa72c052e__SetScaleFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__SetScaleFunctor, _refCount) == 0x08, "SkyrimScript___A0xa72c052e__SetScaleFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__SetScaleFunctor, stackID) == 0x0C, "SkyrimScript___A0xa72c052e__SetScaleFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__SetScaleFunctor, objectToChangeHandle) == 0x10, "SkyrimScript___A0xa72c052e__SetScaleFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__SetScaleFunctor, scale) == 0x14, "SkyrimScript___A0xa72c052e__SetScaleFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__SetScaleFunctor, vm) == 0x18, "SkyrimScript___A0xa72c052e__SetScaleFunctor layout");
