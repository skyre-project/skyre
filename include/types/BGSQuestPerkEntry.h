// BGSQuestPerkEntry -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSQuestPerkEntry.cpp;
// keep it in step with the class file.
// REAL BASES: BGSPerkEntry at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSPerkEntry=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSPerkEntry.h"

struct Actor;
struct BGSPerk;
struct TESFile;
struct TESQuest;
struct BGSQuestPerkEntry;

struct TESForm;  // classhdr: method type
struct BGSQuestPerkEntry_vtbl {
    /* 000 */ bool (*CheckConditionFilters)(BGSQuestPerkEntry* self, uint32_t numArgs, void* args);
    /* 001 */ void* GetFunction;
    /* 002 */ void* (*GetFunctionData)(BGSQuestPerkEntry* self);
    /* 003 */ void* (*__vecDelDtor)(BGSQuestPerkEntry* self, unsigned int flags);
    /* 004 */ void* GetType;
    /* 005 */ void (*ClearData)(BGSQuestPerkEntry* self);
    /* 006 */ void (*InitItem)(BGSQuestPerkEntry* self, TESFile* owner);
    /* 007 */ bool (*Load)(BGSQuestPerkEntry* self, TESFile* file);
    /* 008 */ void (*SetParent)(BGSQuestPerkEntry* self, BGSPerk* parent);
    /* 009 */ uint16_t (*GetID)(BGSQuestPerkEntry* self);
    /* 00A */ void (*ApplyPerkEntry)(BGSQuestPerkEntry* self, Actor* actor);
    /* 00B */ void (*RemovePerkEntry)(BGSQuestPerkEntry* self, Actor* actor);
};
static_assert(sizeof(BGSQuestPerkEntry_vtbl) == 0x60, "BGSQuestPerkEntry vtable");

struct BGSQuestPerkEntry : public BGSPerkEntry {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSQuestPerkEntry();                // slot 000
    virtual void* vecDelDtor_3(unsigned int flags) override; // slot 003  retail: sub_140398380
    virtual void GetType() override;                    // slot 004  retail: sub_1403984e0
    virtual void InitItem(TESFile* owner) override;     // slot 006  retail: sub_140395b60
    virtual SKD_METHOD bool Load(TESFile* apFile /* name src: FO4_PDB */) override; // slot 007  sub_140395c00
    virtual void ApplyPerkEntry(Actor* actor) override; // slot 00A  retail: sub_140395d90
    virtual void RemovePerkEntry(Actor* actor) override; // slot 00B  retail: sub_140395de0

    // flat union member was: const BGSQuestPerkEntry_vtbl* vtbl;           // classhdr: vtable access

    TESQuest* quest;                          // 10  (run time: TESQuest)  // src: FO4_PDB (confidence: high) BGSQuestPerkEntry::Data.pQuest (quest started and staged in ApplyPerkEntry)
    uint16_t questStage;                      // 18  std::uint16_t  // src: FO4_PDB (confidence: high) BGSQuestPerkEntry::Data.uiQuestStage (stage passed to SetStage in ApplyPerkEntry)
    unsigned char _pad_1A[0x6];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TESQuest* InitItem(TESForm* form /* src: GUESS (medium) */); // sub_140395b60
    SKD_METHOD void ApplyPerkEntry();                   // sub_140395d90
    SKD_METHOD BGSQuestPerkEntry* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140398380
};

static_assert(sizeof(BGSQuestPerkEntry) == 0x20, "BGSQuestPerkEntry layout");
static_assert(offsetof(BGSQuestPerkEntry, header) == 0x08, "BGSQuestPerkEntry layout");
static_assert(offsetof(BGSQuestPerkEntry, quest) == 0x10, "BGSQuestPerkEntry layout");
static_assert(offsetof(BGSQuestPerkEntry, questStage) == 0x18, "BGSQuestPerkEntry layout");
