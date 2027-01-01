// SkyrimScript::?A0xa72c052e::DeleteFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/script/SkyrimScript/SkyrimScript___A0xa72c052e__DeleteFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct BSScript__IVirtualMachine;
struct SkyrimScript___A0xa72c052e__DeleteFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SkyrimScript___A0xa72c052e__DeleteFunctor(); // slot 000 (no vtable struct)

    uint32_t _refCount;                       // 08  mutable volatile std::uint32_t
    uint32_t stackID;                         // 0C  VMStackID
    uint8_t objectToDeleteHandle[8];          // 10  std::uint8_t [0x8]  // src: FO4_PDB (confidence: medium) DeleteFunctor::hkObjectToDelete (resolved to the reference to delete)
    BSScript__IVirtualMachine* vm;            // 18  // src: EXE +0x18 (old: unk18)  // type src: EXE (the code stores or reads this class here)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned long long* sub_140a42da0(unsigned long long* dst /* src: GUESS (medium) */); // sub_140a42da0
    SKD_METHOD bool Save(char* other /* src: GUESS (low) */); // sub_140a42e80
    SKD_METHOD unsigned int TryBindAndSwapRef(void* other /* src: GUESS (medium) */); // sub_140a42ed0
    SKD_METHOD SkyrimScript___A0xa72c052e__DeleteFunctor* Destruct_140a506e0(unsigned int flags /* src: GUESS (medium) */); // sub_140a506e0
};

static_assert(sizeof(SkyrimScript___A0xa72c052e__DeleteFunctor) == 0x20, "SkyrimScript___A0xa72c052e__DeleteFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__DeleteFunctor, _refCount) == 0x08, "SkyrimScript___A0xa72c052e__DeleteFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__DeleteFunctor, stackID) == 0x0C, "SkyrimScript___A0xa72c052e__DeleteFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__DeleteFunctor, objectToDeleteHandle) == 0x10, "SkyrimScript___A0xa72c052e__DeleteFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__DeleteFunctor, vm) == 0x18, "SkyrimScript___A0xa72c052e__DeleteFunctor layout");
