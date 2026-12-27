// SkyrimScript::?A0xa72c052e::SetMotionTypeFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/script/SkyrimScript/SkyrimScript___A0xa72c052e__SetMotionTypeFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct SkyrimScript___A0xa72c052e__SetMotionTypeFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SkyrimScript___A0xa72c052e__SetMotionTypeFunctor(); // slot 000 (no vtable struct)

    uint32_t _refCount;                       // 08  mutable volatile std::uint32_t
    uint32_t stackID;                         // 0C  VMStackID
    uint8_t objectToChangeHandle[4];          // 10  std::uint8_t [0x4]  // src: FO4_PDB (confidence: medium) SetMotionTypeFunctor::hkObjectToChange (same place and type; reference whose 3D is changed)
    uint32_t motionType;                      // 14  std::uint32_t  // src: COMMUNITY +0x14 (old: unk14)
    void* vm;                                 // 18  // src: EXE +0x18 (old: unk18)
    uint8_t allowActivate;                    // 20  std::uint8_t  // src: COMMUNITY +0x20 (old: unk20)
    unsigned char _pad_21[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char sub_140a48fd0(void* stream /* src: GUESS (low) */); // sub_140a48fd0
    SKD_METHOD long long RefreshDebugInterface(void** target /* src: GUESS (low) */); // sub_140a490e0
    SKD_METHOD unsigned long long* SetMotionType(unsigned long long* outResult /* src: GUESS (medium) */); // sub_140a517d0
    SKD_METHOD SkyrimScript___A0xa72c052e__SetMotionTypeFunctor* Destruct_140a51950(unsigned int freeSelf /* src: GUESS (medium) */); // sub_140a51950
};

static_assert(sizeof(SkyrimScript___A0xa72c052e__SetMotionTypeFunctor) == 0x28, "SkyrimScript___A0xa72c052e__SetMotionTypeFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__SetMotionTypeFunctor, _refCount) == 0x08, "SkyrimScript___A0xa72c052e__SetMotionTypeFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__SetMotionTypeFunctor, stackID) == 0x0C, "SkyrimScript___A0xa72c052e__SetMotionTypeFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__SetMotionTypeFunctor, objectToChangeHandle) == 0x10, "SkyrimScript___A0xa72c052e__SetMotionTypeFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__SetMotionTypeFunctor, motionType) == 0x14, "SkyrimScript___A0xa72c052e__SetMotionTypeFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__SetMotionTypeFunctor, vm) == 0x18, "SkyrimScript___A0xa72c052e__SetMotionTypeFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__SetMotionTypeFunctor, allowActivate) == 0x20, "SkyrimScript___A0xa72c052e__SetMotionTypeFunctor layout");
