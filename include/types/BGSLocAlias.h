// BGSLocAlias -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSLocAlias.cpp, src/shared/tesforms/BGSLocAlias_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BGSBaseAlias at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSBaseAlias=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSBaseAlias.h"

struct TESCondition;
struct TESFile;
struct TESForm;
struct TESQuest;
struct BGSLocAlias;

struct Opaque_140392360_parent;  // classhdr: method type
struct Opaque_140392360_srcData;  // classhdr: method type
struct BGSLocAlias_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSLocAlias* self, unsigned int flags);
    /* 001 */ bool (*Load)(BGSLocAlias* self, TESFile* mod);
    /* 002 */ void (*InitItem)(BGSLocAlias* self, TESForm* form);
    /* 003 */ void* (*QType)(BGSLocAlias* self);
};
static_assert(sizeof(BGSLocAlias_vtbl) == 0x20, "BGSLocAlias vtable");

struct BGSLocAlias : public BGSBaseAlias {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSLocAlias();                      // slot 000
    virtual SKD_METHOD bool Load(TESFile* mod /* src: GUESS (medium) */) override; // slot 001  sub_140392580
    virtual SKD_METHOD void InitItem(TESForm* form /* src: GUESS (medium) */) override; // slot 002  sub_140392950
    virtual void* QType() override;                     // slot 003  retail: sub_140392e00

    // flat union member was: const BGSLocAlias_vtbl* vtbl;                 // classhdr: vtable access

    uint64_t forcedLoc;                       // 28  std::uint64_t  // src: FO4_PDB +0x28 (old: unk28)
    int32_t fromRefAliasID;                   // 30  std::int32_t  // src: GUESS (confidence: high) (read with fill type 2 and looked up as a reference alias ID of the quest)
    unsigned char _pad_34[0x4];
    uint64_t forcedFromAliasFilter;           // 38  std::uint64_t  // src: FO4_PDB +0x38 (old: unk38)
    uint32_t fromEventIndex;                  // 40  std::uint32_t  // src: GUESS (confidence: high) (event type converted to an event index on load and matched against the event)
    uint32_t fromEventDataIndex;              // 44  std::uint32_t  // src: GUESS (confidence: high) (entry index inside the story event, used to read the location from it)
    uint64_t externalQuest;                   // 48  std::uint64_t  // src: FO4_PDB +0x48 (old: unk48)
    int32_t externalAliasID;                  // 50  std::int32_t  // src: GUESS (confidence: high) (passed to the external quest GetAliasedLoc to fetch that alias location)
    unsigned char _pad_54[0x4];
    TESCondition* conditions;                 // 58

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) BGSLocAlias* Construct_1403921b0();      // sub_1403921b0
    SKD_METHOD BGSLocAlias* Construct_140392280(TESQuest* owner /* src: GUESS (medium) */, int value /* src: GUESS (low) */); // sub_140392280
    SKD_METHOD void* Construct_140392360(Opaque_140392360_parent* parent /* src: GUESS (low) */, int value /* src: GUESS (low) */, Opaque_140392360_srcData* srcData /* src: GUESS (low) */); // sub_140392360
    SKD_METHOD void Destruct();                         // sub_140392450
    SKD_METHOD BGSLocAlias* DeletingDtor(unsigned int releaseMemory /* src: GUESS (medium) */);       // sub_140392cb0
};

static_assert(sizeof(BGSLocAlias) == 0x60, "BGSLocAlias layout");
static_assert(offsetof(BGSLocAlias, aliasName) == 0x08, "BGSLocAlias layout");
static_assert(offsetof(BGSLocAlias, owningQuest) == 0x10, "BGSLocAlias layout");
static_assert(offsetof(BGSLocAlias, aliasID) == 0x18, "BGSLocAlias layout");
static_assert(offsetof(BGSLocAlias, flags) == 0x1C, "BGSLocAlias layout");
static_assert(offsetof(BGSLocAlias, fillType) == 0x20, "BGSLocAlias layout");
static_assert(offsetof(BGSLocAlias, pad22) == 0x22, "BGSLocAlias layout");
static_assert(offsetof(BGSLocAlias, pad24) == 0x24, "BGSLocAlias layout");
static_assert(offsetof(BGSLocAlias, forcedLoc) == 0x28, "BGSLocAlias layout");
static_assert(offsetof(BGSLocAlias, fromRefAliasID) == 0x30, "BGSLocAlias layout");
static_assert(offsetof(BGSLocAlias, forcedFromAliasFilter) == 0x38, "BGSLocAlias layout");
static_assert(offsetof(BGSLocAlias, fromEventIndex) == 0x40, "BGSLocAlias layout");
static_assert(offsetof(BGSLocAlias, fromEventDataIndex) == 0x44, "BGSLocAlias layout");
static_assert(offsetof(BGSLocAlias, externalQuest) == 0x48, "BGSLocAlias layout");
static_assert(offsetof(BGSLocAlias, externalAliasID) == 0x50, "BGSLocAlias layout");
static_assert(offsetof(BGSLocAlias, conditions) == 0x58, "BGSLocAlias layout");
