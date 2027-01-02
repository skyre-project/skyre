// SkyrimScript::?A0xa72c052e::AddItemFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/script/SkyrimScript/SkyrimScript___A0xa72c052e__AddItemFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct BSScript__IVirtualMachine;
struct BSMemStorage;  // classhdr: method type
struct SkyrimScript___A0xa72c052e__AddItemFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SkyrimScript___A0xa72c052e__AddItemFunctor(); // slot 000 (no vtable struct)

    uint32_t _refCount;                       // 08  mutable volatile std::uint32_t
    uint32_t stackID;                         // 0C  VMStackID
    uint8_t containerHandle[4];               // 10  std::uint8_t [0x4]  // src: FO4_PDB (confidence: medium) AddItemFunctor::hContainer (resolved to the reference that receives the item)
    uint32_t itemOrSourceContainerFormID;     // 14  std::uint32_t  // src: FO4_PDB (confidence: medium) AddItemFunctor::uiItemOrSourceContainerFormID (form ID looked up and added as the item)
    uint32_t count;                           // 18  std::uint32_t  // src: COMMUNITY +0x18 (old: unk18)
    uint8_t silent;                           // 1C  std::uint8_t  // src: COMMUNITY +0x1C (old: unk1C)
    unsigned char _pad_1D[0x3];
    BSScript__IVirtualMachine* vm;            // 20  // src: EXE +0x20 (old: unk20)  // type src: EXE (the code stores or reads this class here)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned long long* AddItem(unsigned long long* out /* src: GUESS (medium) */); // sub_140a415c0
    SKD_METHOD char Save(BSMemStorage* writer /* src: GUESS (low) */); // sub_140a41720
    SKD_METHOD unsigned int Load(BSMemStorage* stream /* src: GUESS (medium) */); // sub_140a417f0
    SKD_METHOD SkyrimScript___A0xa72c052e__AddItemFunctor* Destruct_140a4fa30(unsigned int flags /* src: GUESS (low) */); // sub_140a4fa30
};

static_assert(sizeof(SkyrimScript___A0xa72c052e__AddItemFunctor) == 0x28, "SkyrimScript___A0xa72c052e__AddItemFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__AddItemFunctor, _refCount) == 0x08, "SkyrimScript___A0xa72c052e__AddItemFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__AddItemFunctor, stackID) == 0x0C, "SkyrimScript___A0xa72c052e__AddItemFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__AddItemFunctor, containerHandle) == 0x10, "SkyrimScript___A0xa72c052e__AddItemFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__AddItemFunctor, itemOrSourceContainerFormID) == 0x14, "SkyrimScript___A0xa72c052e__AddItemFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__AddItemFunctor, count) == 0x18, "SkyrimScript___A0xa72c052e__AddItemFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__AddItemFunctor, silent) == 0x1C, "SkyrimScript___A0xa72c052e__AddItemFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__AddItemFunctor, vm) == 0x20, "SkyrimScript___A0xa72c052e__AddItemFunctor layout");
