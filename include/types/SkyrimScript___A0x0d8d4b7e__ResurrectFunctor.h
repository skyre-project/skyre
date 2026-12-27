// SkyrimScript::?A0x0d8d4b7e::ResurrectFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/script/SkyrimScript/SkyrimScript___A0x0d8d4b7e__ResurrectFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct SaveStorageWrapper;  // classhdr: method type
struct BSMemStorage;  // classhdr: method type
struct SkyrimScript___A0x0d8d4b7e__ResurrectFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SkyrimScript___A0x0d8d4b7e__ResurrectFunctor(); // slot 000 (no vtable struct)

    uint32_t _refCount;                       // 08  mutable volatile std::uint32_t
    uint32_t stackID;                         // 0C  VMStackID
    uint32_t targetActorHandle;               // 10  std::uint32_t  // src: FO4_PDB (confidence: medium) ResurrectFunctor::hTargetActor (same place and type; only handle of the functor)
    unsigned char _pad_14[0x4];
    void* vm;                                 // 18  // src: EXE +0x18 (old: unk18)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* sub_1409ff500(unsigned long long* result /* src: GUESS (medium) */); // sub_1409ff500
    SKD_METHOD unsigned int Evaluate(SaveStorageWrapper* ctx /* src: GUESS (low) */); // sub_1409ff5e0
    SKD_METHOD unsigned int LoadFormReference(BSMemStorage* ctx /* src: GUESS (low) */); // sub_1409ff690
    SKD_METHOD SkyrimScript___A0x0d8d4b7e__ResurrectFunctor* Destruct_140a09200(unsigned int freeSelf /* src: GUESS (medium) */); // sub_140a09200
};

static_assert(sizeof(SkyrimScript___A0x0d8d4b7e__ResurrectFunctor) == 0x20, "SkyrimScript___A0x0d8d4b7e__ResurrectFunctor layout");
static_assert(offsetof(SkyrimScript___A0x0d8d4b7e__ResurrectFunctor, _refCount) == 0x08, "SkyrimScript___A0x0d8d4b7e__ResurrectFunctor layout");
static_assert(offsetof(SkyrimScript___A0x0d8d4b7e__ResurrectFunctor, stackID) == 0x0C, "SkyrimScript___A0x0d8d4b7e__ResurrectFunctor layout");
static_assert(offsetof(SkyrimScript___A0x0d8d4b7e__ResurrectFunctor, targetActorHandle) == 0x10, "SkyrimScript___A0x0d8d4b7e__ResurrectFunctor layout");
static_assert(offsetof(SkyrimScript___A0x0d8d4b7e__ResurrectFunctor, vm) == 0x18, "SkyrimScript___A0x0d8d4b7e__ResurrectFunctor layout");
