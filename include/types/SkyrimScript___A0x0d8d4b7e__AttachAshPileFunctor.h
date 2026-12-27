// SkyrimScript::?A0x0d8d4b7e::AttachAshPileFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/script/SkyrimScript/SkyrimScript___A0x0d8d4b7e__AttachAshPileFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct SaveStorageWrapper;  // classhdr: method type
struct BSMemStorage;  // classhdr: method type
struct SkyrimScript___A0x0d8d4b7e__AttachAshPileFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SkyrimScript___A0x0d8d4b7e__AttachAshPileFunctor(); // slot 000 (no vtable struct)

    uint32_t _refCount;                       // 08  mutable volatile std::uint32_t
    uint32_t stackID;                         // 0C  VMStackID
    uint32_t targetActorHandle;               // 10  std::uint32_t  // src: FO4_PDB (confidence: medium) AttachAshPileFunctor::hTargetActor (same place and type; handle of the reference the ash pile is for)
    unsigned char _pad_14[0x4];
    void* ashObject;                          // 18  // src: FO4_PDB (confidence: medium) AttachAshPileFunctor::pAshObject (same place and type; form to place as the ash pile)
    void* vm;                                 // 20  // src: EXE +0x20 (old: unk20)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int sub_1409ff330(SaveStorageWrapper* other /* src: GUESS (low) */); // sub_1409ff330
    SKD_METHOD unsigned int ResolveFromHandle(BSMemStorage* handle /* src: GUESS (low) */); // sub_1409ff400
    SKD_METHOD SkyrimScript___A0x0d8d4b7e__AttachAshPileFunctor* Destruct_140a09030(unsigned int freeFlag /* src: GUESS (medium) */); // sub_140a09030
};

static_assert(sizeof(SkyrimScript___A0x0d8d4b7e__AttachAshPileFunctor) == 0x28, "SkyrimScript___A0x0d8d4b7e__AttachAshPileFunctor layout");
static_assert(offsetof(SkyrimScript___A0x0d8d4b7e__AttachAshPileFunctor, _refCount) == 0x08, "SkyrimScript___A0x0d8d4b7e__AttachAshPileFunctor layout");
static_assert(offsetof(SkyrimScript___A0x0d8d4b7e__AttachAshPileFunctor, stackID) == 0x0C, "SkyrimScript___A0x0d8d4b7e__AttachAshPileFunctor layout");
static_assert(offsetof(SkyrimScript___A0x0d8d4b7e__AttachAshPileFunctor, targetActorHandle) == 0x10, "SkyrimScript___A0x0d8d4b7e__AttachAshPileFunctor layout");
static_assert(offsetof(SkyrimScript___A0x0d8d4b7e__AttachAshPileFunctor, ashObject) == 0x18, "SkyrimScript___A0x0d8d4b7e__AttachAshPileFunctor layout");
static_assert(offsetof(SkyrimScript___A0x0d8d4b7e__AttachAshPileFunctor, vm) == 0x20, "SkyrimScript___A0x0d8d4b7e__AttachAshPileFunctor layout");
