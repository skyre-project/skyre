// SkyrimScript::?A0xa72c052e::RemoveItemFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/script/SkyrimScript/SkyrimScript___A0xa72c052e__RemoveItemFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct BSMemStorage;  // classhdr: method type
struct SkyrimScript___A0xa72c052e__RemoveItemFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SkyrimScript___A0xa72c052e__RemoveItemFunctor(); // slot 000 (no vtable struct)

    uint32_t _refCount;                       // 08  mutable volatile std::uint32_t
    uint32_t stackID;                         // 0C  VMStackID
    uint8_t containerHandle[4];               // 10  std::uint8_t [0x4]  // src: FO4_PDB (confidence: medium) RemoveItemFunctor::hContainer (resolved to the container the item is removed from)
    uint8_t destContainerHandle[4];           // 14  std::uint8_t [0x4]  // src: GUESS (confidence: high) (resolved and passed to RemoveItem as the destination container)
    uint32_t itemFormID;                      // 18  std::uint32_t  // src: GUESS (confidence: high) (passed to GetFormByNumericID to find the item to remove)
    uint32_t count;                           // 1C  std::uint32_t  // src: COMMUNITY +0x1C (old: unk1C)
    bool silent;                              // 20  // src: COMMUNITY +0x20 (old: unk20)
    unsigned char _pad_21[0x7];
    void* vm;                                 // 28  // src: EXE +0x28 (old: unk28)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned long long* RemoveItemLatentTask(unsigned long long* outVar /* src: GUESS (medium) */); // sub_140a418e0
    SKD_METHOD char Save(BSMemStorage* stream /* src: GUESS (medium) */); // sub_140a41b80
    SKD_METHOD unsigned int Load(BSMemStorage* stream /* src: GUESS (medium) */); // sub_140a41c60
    SKD_METHOD SkyrimScript___A0xa72c052e__RemoveItemFunctor* Destruct_140a4fc00(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140a4fc00
};

static_assert(sizeof(SkyrimScript___A0xa72c052e__RemoveItemFunctor) == 0x30, "SkyrimScript___A0xa72c052e__RemoveItemFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__RemoveItemFunctor, _refCount) == 0x08, "SkyrimScript___A0xa72c052e__RemoveItemFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__RemoveItemFunctor, stackID) == 0x0C, "SkyrimScript___A0xa72c052e__RemoveItemFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__RemoveItemFunctor, containerHandle) == 0x10, "SkyrimScript___A0xa72c052e__RemoveItemFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__RemoveItemFunctor, destContainerHandle) == 0x14, "SkyrimScript___A0xa72c052e__RemoveItemFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__RemoveItemFunctor, itemFormID) == 0x18, "SkyrimScript___A0xa72c052e__RemoveItemFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__RemoveItemFunctor, count) == 0x1C, "SkyrimScript___A0xa72c052e__RemoveItemFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__RemoveItemFunctor, silent) == 0x20, "SkyrimScript___A0xa72c052e__RemoveItemFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__RemoveItemFunctor, vm) == 0x28, "SkyrimScript___A0xa72c052e__RemoveItemFunctor layout");
