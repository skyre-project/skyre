// SkyrimScript::?A0xa72c052e::DropObjectFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/script/SkyrimScript/SkyrimScript___A0xa72c052e__DropObjectFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct BSScript__IVirtualMachine;
struct SaveStorageWrapper;  // classhdr: method type
struct BSMemStorage;  // classhdr: method type
struct SkyrimScript___A0xa72c052e__DropObjectFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SkyrimScript___A0xa72c052e__DropObjectFunctor(); // slot 000 (no vtable struct)

    uint32_t _refCount;                       // 08  mutable volatile std::uint32_t
    uint32_t stackID;                         // 0C  VMStackID
    uint8_t dropperHandle[4];                 // 10  std::uint8_t [0x4]  // src: FO4_PDB (confidence: medium) DropObjectFunctor::hkDropper (reference the item is removed from to drop it)
    uint32_t itemToDropFormID;                // 14  std::uint32_t  // src: FO4_PDB (confidence: medium) DropObjectFunctor::uiItemToDropFormID (form ID of the item that is dropped)
    uint32_t count;                           // 18  std::uint32_t  // src: COMMUNITY +0x18 (old: unk18)
    unsigned char _pad_1C[0x4];
    BSScript__IVirtualMachine* vm;            // 20  // src: EXE +0x20 (old: unk20)  // type src: EXE (the code stores or reads this class here)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long Drop(long long returnValue /* src: GUESS (low) */); // sub_140a434a0
    SKD_METHOD bool Compile(SaveStorageWrapper* ctx /* src: GUESS (low) */); // sub_140a43640
    SKD_METHOD unsigned int Load(BSMemStorage* stream /* src: GUESS (medium) */); // sub_140a436b0
    SKD_METHOD SkyrimScript___A0xa72c052e__DropObjectFunctor* Destruct_140a50e00(unsigned int flags /* src: GUESS (medium) */); // sub_140a50e00
};

static_assert(sizeof(SkyrimScript___A0xa72c052e__DropObjectFunctor) == 0x28, "SkyrimScript___A0xa72c052e__DropObjectFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__DropObjectFunctor, _refCount) == 0x08, "SkyrimScript___A0xa72c052e__DropObjectFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__DropObjectFunctor, stackID) == 0x0C, "SkyrimScript___A0xa72c052e__DropObjectFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__DropObjectFunctor, dropperHandle) == 0x10, "SkyrimScript___A0xa72c052e__DropObjectFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__DropObjectFunctor, itemToDropFormID) == 0x14, "SkyrimScript___A0xa72c052e__DropObjectFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__DropObjectFunctor, count) == 0x18, "SkyrimScript___A0xa72c052e__DropObjectFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__DropObjectFunctor, vm) == 0x20, "SkyrimScript___A0xa72c052e__DropObjectFunctor layout");
