// BGSPerkRankArray -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSPerkRankArray/BGSPerkRankArray.cpp;
// keep it in step with the class file.
// REAL BASES: BaseFormComponent at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BaseFormComponent=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BaseFormComponent.h"

struct BaseFormComponent;
struct PerkRankData;
struct BGSPerkRankArray;

struct TESFile;  // classhdr: method type
struct TESNPC;  // classhdr: method type
struct BGSPerkRankArray_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSPerkRankArray* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSPerkRankArray* self);
    /* 002 */ void (*ClearDataComponent)(BGSPerkRankArray* self);
    /* 003 */ void (*CopyComponent)(BGSPerkRankArray* self, BaseFormComponent* rhs);
};
static_assert(sizeof(BGSPerkRankArray_vtbl) == 0x20, "BGSPerkRankArray vtable");

struct BGSPerkRankArray : public BaseFormComponent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSPerkRankArray();                 // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  retail: sub_1401db100
    virtual void ClearDataComponent() override;         // slot 002  retail: sub_1401db110
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  retail: sub_1401db120

    // flat union member was: const BGSPerkRankArray_vtbl* vtbl;            // classhdr: vtable access

    PerkRankData* perks;                      // 08
    uint32_t perkCount;                       // 10  std::uint32_t
    uint32_t pad14;                           // 14  std::uint32_t

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void* Destruct();                        // sub_1401db0c0
    SKD_METHOD BGSPerkRankArray* CopyComponent_1401db120(BaseFormComponent* rhs); // sub_1401db120
    SKD_METHOD char Load(TESFile* file /* src: GUESS (medium) */);           // sub_1401db1d0
    SKD_METHOD void InitItem(TESNPC* context /* src: GUESS (medium) */);     // sub_1401db360
    SKD_METHOD void ForEachPerk(void** arVisitor /* name src: FO4_PDB */); // sub_1401db3d0
    SKD_METHOD void* ClearPerks();                      // sub_1401db450
    SKD_METHOD void* AllocatePerkRankArray(unsigned int auiCount /* name src: FO4_PDB */); // sub_1401db500
    __declspec(noinline) BGSPerkRankArray* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1401db650
};

static_assert(sizeof(BGSPerkRankArray) == 0x18, "BGSPerkRankArray layout");
static_assert(offsetof(BGSPerkRankArray, perks) == 0x08, "BGSPerkRankArray layout");
static_assert(offsetof(BGSPerkRankArray, perkCount) == 0x10, "BGSPerkRankArray layout");
static_assert(offsetof(BGSPerkRankArray, pad14) == 0x14, "BGSPerkRankArray layout");
