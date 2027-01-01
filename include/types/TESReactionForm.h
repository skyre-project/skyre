// TESReactionForm -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESReactionForm/TESReactionForm.cpp, src/shared/tesforms/TESReactionForm/TESReactionForm_p2.cpp;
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
struct GROUP_REACTION;
struct TESReactionForm;

struct TESFaction;  // classhdr: method type
struct TESReactionForm_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESReactionForm* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESReactionForm* self);
    /* 002 */ void (*ClearDataComponent)(TESReactionForm* self);
    /* 003 */ void (*CopyComponent)(TESReactionForm* self, BaseFormComponent* rhs);
};
static_assert(sizeof(TESReactionForm_vtbl) == 0x20, "TESReactionForm vtable");

struct TESReactionForm : public BaseFormComponent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESReactionForm();                  // slot 000
    virtual SKD_METHOD void InitializeDataComponent() override; // slot 001  sub_1401ef9c0
    virtual void ClearDataComponent() override;         // slot 002  retail: sub_1401ef9d0
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  retail: sub_1401ef9e0

    // flat union member was: const TESReactionForm_vtbl* vtbl;             // classhdr: vtable access

    clib::BSSimpleList<GROUP_REACTION*> reactions; // 08  BSSimpleList<GROUP_REACTION*>
    uint8_t groupFormType;                    // 18  REX::TEnumSet<FormType, std::uint8_t>
    uint8_t pad19;                            // 19  std::uint8_t
    uint16_t pad1A;                           // 1A  std::uint16_t
    uint32_t pad1C;                           // 1C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** Destruct();                       // sub_1401ef970
    SKD_METHOD TESReactionForm* CopyComponent_1401ef9e0(BaseFormComponent* rhs); // sub_1401ef9e0
    SKD_METHOD void* ClearReactionList();               // sub_1401efca0
    SKD_METHOD uint32_t GetFactionCombatRelation(TESFaction* key /* src: GUESS (high) */); // sub_1401f0370
    SKD_METHOD void LoadGame(char* reader /* src: GUESS (low) */);         // sub_1401f05e0
    __declspec(noinline) TESReactionForm* DeletingDtor(unsigned int deleteFlag /* src: GUESS (medium) */);       // sub_1401f08c0
    SKD_METHOD TESReactionForm* Construct();            // sub_1401ef940
    SKD_METHOD int GetHighestReaction(void* outData__p, unsigned char (*pred)(void*, void*), void* ctx__p); // sub_1401efe00
    SKD_METHOD void InitComponent(TESFaction* fileName /* src: GUESS (low) (passed to file lookup) */);     // sub_1401efb80
    SKD_METHOD void* SetFightReaction(TESFaction* key /* src: GUESS (medium) */, int value /* src: GUESS (medium) */); // sub_1401f03b0
    SKD_METHOD void SaveGame(char* apSaveGameBuffer /* name src: FO4_PDB */); // sub_1401f0510
    SKD_METHOD long long GetLowestReaction(unsigned long long* outValue /* src: GUESS (medium) */, unsigned char (*predicate)(unsigned long long, long long) /* src: GUESS (medium) */, long long predicateArg /* src: GUESS (low) */); // sub_1401efd70
    SKD_METHOD void SetReaction(void* reactTarget /* src: GUESS (medium) */, int reactValue /* src: GUESS (medium) */);      // sub_1401efe90
    SKD_METHOD uint32_t GetReaction(void* key__p);      // sub_1401f00f0
    SKD_METHOD void* RemoveReactionItem(void* key__p);  // sub_1401f0780
    SKD_METHOD void ModReaction(void* modTarget /* src: GUESS (medium) */, int modDelta /* src: GUESS (medium) */);      // sub_1401f0130
};

static_assert(sizeof(TESReactionForm) == 0x20, "TESReactionForm layout");
static_assert(offsetof(TESReactionForm, reactions) == 0x08, "TESReactionForm layout");
static_assert(offsetof(TESReactionForm, groupFormType) == 0x18, "TESReactionForm layout");
static_assert(offsetof(TESReactionForm, pad19) == 0x19, "TESReactionForm layout");
static_assert(offsetof(TESReactionForm, pad1A) == 0x1A, "TESReactionForm layout");
static_assert(offsetof(TESReactionForm, pad1C) == 0x1C, "TESReactionForm layout");
