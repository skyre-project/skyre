// SkyrimScript::?A0xc56ccd02::CastFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/script/SkyrimScript/SkyrimScript___A0xc56ccd02__CastFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct BSScript__IVirtualMachine;
struct SaveStorageWrapper;  // classhdr: method type
struct SkyrimScript___A0xc56ccd02__CastFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SkyrimScript___A0xc56ccd02__CastFunctor(); // slot 000 (no vtable struct)

    uint32_t _refCount;                       // 08  mutable volatile std::uint32_t
    uint32_t stackID;                         // 0C  VMStackID
    void* spell;                              // 10  // src: EXE +0x10 (old: unk10)
    uint8_t casterHandle[4];                  // 18  std::uint8_t [0x4]  // src: FO4_PDB (confidence: medium) CastFunctor::hCaster (same place and type; casting reference)
    uint8_t targetHandle[4];                  // 1C  std::uint8_t [0x4]  // src: FO4_PDB (confidence: medium) CastFunctor::hTarget (same place and type; target of the immediate cast)
    uint32_t blameActorHandle;                // 20  std::uint32_t  // src: FO4_PDB (confidence: medium) CastFunctor::hBlameActor (same place and type; extra actor handle resolved beside caster and target)
    unsigned char _pad_24[0x4];
    BSScript__IVirtualMachine* vm;            // 28  // src: EXE +0x28 (old: unk28)  // type src: EXE (the code stores or reads this class here)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned long long* Execute(unsigned long long* result /* src: GUESS (medium) out value written back to caller */); // sub_140a329d0
    SKD_METHOD unsigned int IsValidFor(SaveStorageWrapper* target /* src: GUESS (medium) */); // sub_140a32c80
    SKD_METHOD unsigned int Load(void** stream /* src: GUESS (low) */); // sub_140a32d70
    SKD_METHOD SkyrimScript___A0xc56ccd02__CastFunctor* Destruct_140a33630(unsigned int flags /* src: GUESS (medium) */); // sub_140a33630
};

static_assert(sizeof(SkyrimScript___A0xc56ccd02__CastFunctor) == 0x30, "SkyrimScript___A0xc56ccd02__CastFunctor layout");
static_assert(offsetof(SkyrimScript___A0xc56ccd02__CastFunctor, _refCount) == 0x08, "SkyrimScript___A0xc56ccd02__CastFunctor layout");
static_assert(offsetof(SkyrimScript___A0xc56ccd02__CastFunctor, stackID) == 0x0C, "SkyrimScript___A0xc56ccd02__CastFunctor layout");
static_assert(offsetof(SkyrimScript___A0xc56ccd02__CastFunctor, spell) == 0x10, "SkyrimScript___A0xc56ccd02__CastFunctor layout");
static_assert(offsetof(SkyrimScript___A0xc56ccd02__CastFunctor, casterHandle) == 0x18, "SkyrimScript___A0xc56ccd02__CastFunctor layout");
static_assert(offsetof(SkyrimScript___A0xc56ccd02__CastFunctor, targetHandle) == 0x1C, "SkyrimScript___A0xc56ccd02__CastFunctor layout");
static_assert(offsetof(SkyrimScript___A0xc56ccd02__CastFunctor, blameActorHandle) == 0x20, "SkyrimScript___A0xc56ccd02__CastFunctor layout");
static_assert(offsetof(SkyrimScript___A0xc56ccd02__CastFunctor, vm) == 0x28, "SkyrimScript___A0xc56ccd02__CastFunctor layout");
