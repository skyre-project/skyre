// SkyrimScript::?A0xa72c052e::ApplyHavokImpulseFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/script/SkyrimScript/SkyrimScript___A0xa72c052e__ApplyHavokImpulseFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct SkyrimScript___A0xa72c052e__ApplyHavokImpulseFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SkyrimScript___A0xa72c052e__ApplyHavokImpulseFunctor(); // slot 000 (no vtable struct)

    uint32_t _refCount;                       // 08  mutable volatile std::uint32_t
    uint32_t stackID;                         // 0C  VMStackID
    uint8_t refHandle[4];                     // 10  std::uint8_t [0x4]  // src: FO4_PDB (confidence: medium) ApplyHavokImpulseFunctor::hkRef (same place and type; reference that receives the impulse)
    float impulseAxisX;                       // 14  // src: FO4_PDB (confidence: medium) ApplyHavokImpulseFunctor::kImpulseAxis.x (x of the direction scaled by the magnitude)
    float impulseAxisY;                       // 18  // src: FO4_PDB (confidence: medium) ApplyHavokImpulseFunctor::kImpulseAxis.y (y of the direction scaled by the magnitude)
    float impulseAxisZ;                       // 1C  // src: FO4_PDB (confidence: medium) ApplyHavokImpulseFunctor::kImpulseAxis.z (z of the direction scaled by the magnitude)
    float magnitude;                          // 20  // src: COMMUNITY +0x20 (old: unk20)
    unsigned char _pad_24[0x4];
    void* vm;                                 // 28  // src: FO4_PDB (confidence: medium) ApplyHavokImpulseFunctor::pVM (virtual machine pointer kept by the functor)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned long long* sub_140a43ca0(unsigned long long* a2); // sub_140a43ca0
    SKD_METHOD bool sub_140a43f50(void* target /* src: GUESS (low) */); // sub_140a43f50
    SKD_METHOD unsigned int Load(char* stream /* src: GUESS (medium) */); // sub_140a43fe0
    SKD_METHOD SkyrimScript___A0xa72c052e__ApplyHavokImpulseFunctor* Destruct_140a51190(char freeSelf /* src: GUESS (medium) */); // sub_140a51190
};

static_assert(sizeof(SkyrimScript___A0xa72c052e__ApplyHavokImpulseFunctor) == 0x30, "SkyrimScript___A0xa72c052e__ApplyHavokImpulseFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__ApplyHavokImpulseFunctor, _refCount) == 0x08, "SkyrimScript___A0xa72c052e__ApplyHavokImpulseFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__ApplyHavokImpulseFunctor, stackID) == 0x0C, "SkyrimScript___A0xa72c052e__ApplyHavokImpulseFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__ApplyHavokImpulseFunctor, refHandle) == 0x10, "SkyrimScript___A0xa72c052e__ApplyHavokImpulseFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__ApplyHavokImpulseFunctor, impulseAxisX) == 0x14, "SkyrimScript___A0xa72c052e__ApplyHavokImpulseFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__ApplyHavokImpulseFunctor, impulseAxisY) == 0x18, "SkyrimScript___A0xa72c052e__ApplyHavokImpulseFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__ApplyHavokImpulseFunctor, impulseAxisZ) == 0x1C, "SkyrimScript___A0xa72c052e__ApplyHavokImpulseFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__ApplyHavokImpulseFunctor, magnitude) == 0x20, "SkyrimScript___A0xa72c052e__ApplyHavokImpulseFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__ApplyHavokImpulseFunctor, vm) == 0x28, "SkyrimScript___A0xa72c052e__ApplyHavokImpulseFunctor layout");
