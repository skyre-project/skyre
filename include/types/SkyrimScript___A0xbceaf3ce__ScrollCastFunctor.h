// SkyrimScript::?A0xbceaf3ce::ScrollCastFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/script/SkyrimScript/SkyrimScript___A0xbceaf3ce__ScrollCastFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct SaveStorageWrapper;  // classhdr: method type
struct BSMemStorage;  // classhdr: method type
struct SkyrimScript___A0xbceaf3ce__ScrollCastFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SkyrimScript___A0xbceaf3ce__ScrollCastFunctor(); // slot 000 (no vtable struct)

    uint32_t _refCount;                       // 08  mutable volatile std::uint32_t
    uint32_t stackID;                         // 0C  VMStackID
    void* scrollItem;                         // 10  // src: EXE +0x10 (old: unk10)
    uint8_t casterHandle[4];                  // 18  std::uint8_t [0x4]  // src: FO4_PDB (confidence: medium) ScrollCastFunctor::hCaster (same place and type; casting reference)
    uint8_t targetHandle[4];                  // 1C  std::uint8_t [0x4]  // src: FO4_PDB (confidence: medium) ScrollCastFunctor::hTarget (same place and type; reference the scroll is cast at)
    void* vm;                                 // 20  // src: EXE +0x20 (old: unk20)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned long long* Cast(unsigned long long* result /* src: GUESS (medium) */); // sub_140a31a70
    SKD_METHOD bool sub_140a31d10(SaveStorageWrapper* target /* src: GUESS (low) */); // sub_140a31d10
    SKD_METHOD unsigned int Load(BSMemStorage* source /* src: GUESS (low) */); // sub_140a31d90
    SKD_METHOD SkyrimScript___A0xbceaf3ce__ScrollCastFunctor* Destruct_140a32160(unsigned int flags /* src: GUESS (medium) */); // sub_140a32160
};

static_assert(sizeof(SkyrimScript___A0xbceaf3ce__ScrollCastFunctor) == 0x28, "SkyrimScript___A0xbceaf3ce__ScrollCastFunctor layout");
static_assert(offsetof(SkyrimScript___A0xbceaf3ce__ScrollCastFunctor, _refCount) == 0x08, "SkyrimScript___A0xbceaf3ce__ScrollCastFunctor layout");
static_assert(offsetof(SkyrimScript___A0xbceaf3ce__ScrollCastFunctor, stackID) == 0x0C, "SkyrimScript___A0xbceaf3ce__ScrollCastFunctor layout");
static_assert(offsetof(SkyrimScript___A0xbceaf3ce__ScrollCastFunctor, scrollItem) == 0x10, "SkyrimScript___A0xbceaf3ce__ScrollCastFunctor layout");
static_assert(offsetof(SkyrimScript___A0xbceaf3ce__ScrollCastFunctor, casterHandle) == 0x18, "SkyrimScript___A0xbceaf3ce__ScrollCastFunctor layout");
static_assert(offsetof(SkyrimScript___A0xbceaf3ce__ScrollCastFunctor, targetHandle) == 0x1C, "SkyrimScript___A0xbceaf3ce__ScrollCastFunctor layout");
static_assert(offsetof(SkyrimScript___A0xbceaf3ce__ScrollCastFunctor, vm) == 0x20, "SkyrimScript___A0xbceaf3ce__ScrollCastFunctor layout");
