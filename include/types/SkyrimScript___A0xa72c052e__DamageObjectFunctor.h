// SkyrimScript::?A0xa72c052e::DamageObjectFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/script/SkyrimScript/SkyrimScript___A0xa72c052e__DamageObjectFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct BSScript__IVirtualMachine;
struct SkyrimScript___A0xa72c052e__DamageObjectFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SkyrimScript___A0xa72c052e__DamageObjectFunctor(); // slot 000 (no vtable struct)

    uint32_t _refCount;                       // 08  mutable volatile std::uint32_t
    uint32_t stackID;                         // 0C  VMStackID
    uint8_t objectToDamageHandle[4];          // 10  std::uint8_t [0x4]  // src: FO4_PDB (confidence: medium) DamageObjectFunctor::hkObjectToDamage (resolved to the reference that gets damaged)
    float damage;                             // 14  // src: COMMUNITY +0x14 (old: unk14)
    BSScript__IVirtualMachine* vm;            // 18  // src: FO4_PDB (confidence: medium) DamageObjectFunctor::pVM (virtual machine used to post errors)  // type src: EXE (the code stores or reads this class here)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned long long* DamageObject(unsigned long long* out /* src: GUESS (medium) */); // sub_140a42590
    SKD_METHOD bool Evaluate(void* other /* src: GUESS (medium) */); // sub_140a42690
    SKD_METHOD unsigned int Load(void* reader__p /* src: GUESS (low) */); // sub_140a426f0
    SKD_METHOD SkyrimScript___A0xa72c052e__DamageObjectFunctor* Destruct_140a50160(unsigned int flags /* src: GUESS (low) */); // sub_140a50160
};

static_assert(sizeof(SkyrimScript___A0xa72c052e__DamageObjectFunctor) == 0x20, "SkyrimScript___A0xa72c052e__DamageObjectFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__DamageObjectFunctor, _refCount) == 0x08, "SkyrimScript___A0xa72c052e__DamageObjectFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__DamageObjectFunctor, stackID) == 0x0C, "SkyrimScript___A0xa72c052e__DamageObjectFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__DamageObjectFunctor, objectToDamageHandle) == 0x10, "SkyrimScript___A0xa72c052e__DamageObjectFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__DamageObjectFunctor, damage) == 0x14, "SkyrimScript___A0xa72c052e__DamageObjectFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__DamageObjectFunctor, vm) == 0x18, "SkyrimScript___A0xa72c052e__DamageObjectFunctor layout");
