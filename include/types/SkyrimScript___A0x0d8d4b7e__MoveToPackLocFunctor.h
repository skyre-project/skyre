// SkyrimScript::?A0x0d8d4b7e::MoveToPackLocFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/script/SkyrimScript/SkyrimScript___A0x0d8d4b7e__MoveToPackLocFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct SaveStorageWrapper;  // classhdr: method type
struct BSMemStorage;  // classhdr: method type
struct SkyrimScript___A0x0d8d4b7e__MoveToPackLocFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SkyrimScript___A0x0d8d4b7e__MoveToPackLocFunctor(); // slot 000 (no vtable struct)

    uint32_t _refCount;                       // 08  mutable volatile std::uint32_t
    uint32_t stackID;                         // 0C  VMStackID
    uint32_t actorToMoveHandle;               // 10  std::uint32_t  // src: FO4_PDB (confidence: medium) MoveToPackLocFunctor::hkActorToMove (same place and type; only handle of the functor)
    unsigned char _pad_14[0x4];
    void* vm;                                 // 18  // src: EXE +0x18 (old: unk18)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned long long* GetReferenceVariable(unsigned long long* out /* src: GUESS (medium) */); // sub_140a01410
    SKD_METHOD char MatchEventForHandle(SaveStorageWrapper* query /* src: GUESS (medium) */); // sub_140a014e0
    SKD_METHOD unsigned int UpdateFormAndRefPtr(BSMemStorage* param2 /* src: GUESS (low) */); // sub_140a01580
    SKD_METHOD SkyrimScript___A0x0d8d4b7e__MoveToPackLocFunctor* Destruct_140a093c0(unsigned int flags /* src: GUESS (low) */); // sub_140a093c0
};

static_assert(sizeof(SkyrimScript___A0x0d8d4b7e__MoveToPackLocFunctor) == 0x20, "SkyrimScript___A0x0d8d4b7e__MoveToPackLocFunctor layout");
static_assert(offsetof(SkyrimScript___A0x0d8d4b7e__MoveToPackLocFunctor, _refCount) == 0x08, "SkyrimScript___A0x0d8d4b7e__MoveToPackLocFunctor layout");
static_assert(offsetof(SkyrimScript___A0x0d8d4b7e__MoveToPackLocFunctor, stackID) == 0x0C, "SkyrimScript___A0x0d8d4b7e__MoveToPackLocFunctor layout");
static_assert(offsetof(SkyrimScript___A0x0d8d4b7e__MoveToPackLocFunctor, actorToMoveHandle) == 0x10, "SkyrimScript___A0x0d8d4b7e__MoveToPackLocFunctor layout");
static_assert(offsetof(SkyrimScript___A0x0d8d4b7e__MoveToPackLocFunctor, vm) == 0x18, "SkyrimScript___A0x0d8d4b7e__MoveToPackLocFunctor layout");
