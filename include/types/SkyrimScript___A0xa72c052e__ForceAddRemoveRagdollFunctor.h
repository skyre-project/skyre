// SkyrimScript::?A0xa72c052e::ForceAddRemoveRagdollFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/script/SkyrimScript/SkyrimScript___A0xa72c052e__ForceAddRemoveRagdollFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct BSScript__IVirtualMachine;
struct SkyrimScript___A0xa72c052e__ForceAddRemoveRagdollFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SkyrimScript___A0xa72c052e__ForceAddRemoveRagdollFunctor(); // slot 000 (no vtable struct)

    uint32_t _refCount;                       // 08  mutable volatile std::uint32_t
    uint32_t stackID;                         // 0C  VMStackID
    uint8_t refHandle[8];                     // 10  std::uint8_t [0x8]  // src: FO4_PDB (confidence: medium) ForceAddRemoveRagdollFunctor::hkRef (same place and type; reference whose ragdoll is handled)
    BSScript__IVirtualMachine* vm;            // 18  // src: EXE +0x18 (old: unk18)  // type src: EXE (the code stores or reads this class here)
    uint8_t add;                              // 20  std::uint8_t  // src: FO4_PDB (confidence: medium) ForceAddRemoveRagdollFunctor::bAdd (same place and type; chooses between adding and removing)
    unsigned char _pad_21[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned long long* sub_140a43770(unsigned long long* a2 /* src: GUESS (low) (out result buffer) */); // sub_140a43770
    SKD_METHOD char SaveBoolValue(char* stream /* src: GUESS (medium) */); // sub_140a43b40
    SKD_METHOD __int64 Load(__int64* target /* src: GUESS (low) */); // sub_140a43bf0
    SKD_METHOD SkyrimScript___A0xa72c052e__ForceAddRemoveRagdollFunctor* Reset(unsigned int flags /* src: GUESS (low) */); // sub_140a50fc0
};

static_assert(sizeof(SkyrimScript___A0xa72c052e__ForceAddRemoveRagdollFunctor) == 0x28, "SkyrimScript___A0xa72c052e__ForceAddRemoveRagdollFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__ForceAddRemoveRagdollFunctor, _refCount) == 0x08, "SkyrimScript___A0xa72c052e__ForceAddRemoveRagdollFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__ForceAddRemoveRagdollFunctor, stackID) == 0x0C, "SkyrimScript___A0xa72c052e__ForceAddRemoveRagdollFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__ForceAddRemoveRagdollFunctor, refHandle) == 0x10, "SkyrimScript___A0xa72c052e__ForceAddRemoveRagdollFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__ForceAddRemoveRagdollFunctor, vm) == 0x18, "SkyrimScript___A0xa72c052e__ForceAddRemoveRagdollFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__ForceAddRemoveRagdollFunctor, add) == 0x20, "SkyrimScript___A0xa72c052e__ForceAddRemoveRagdollFunctor layout");
