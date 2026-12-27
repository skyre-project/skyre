// BGSSceneActionPackage -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSSceneActionPackage/BGSSceneActionPackage.cpp;
// keep it in step with the class file.
// REAL BASES: BGSSceneAction at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSSceneAction=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSSceneAction.h"

struct BGSLoadGameBuffer;
struct TESFile;
struct TESPackage;
struct BGSSceneActionPackage;

struct BGSBaseAlias;  // classhdr: method type
struct BGSScene;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct Actor;  // classhdr: method type
struct BGSSceneActionPackage_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSSceneActionPackage* self, unsigned int flags);
    /* 001 */ bool (*LoadSceneAction)(BGSSceneActionPackage* self, TESFile* mod);
    /* 002 */ void* InitItem;  // src: LE_MAP
    /* 003 */ void* OnDelete;  // src: LE_MAP
    /* 004 */ void (*ClearFlags)(BGSSceneActionPackage* self);
    /* 005 */ bool (*Loops)(BGSSceneActionPackage* self);
    /* 006 */ bool (*FacesTarget)(BGSSceneActionPackage* self);
    /* 007 */ void* GetType;
    /* 008 */ void* IsPackageActive;  // src: LE_MAP
    /* 009 */ void (*LoadBuffer)(BGSSceneActionPackage* self, void* arg1, BGSLoadGameBuffer* buf);
    /* 00A */ void* SaveGame;  // src: LE_MAP
    /* 00B */ void* Revert;  // src: LE_MAP
    /* 00C */ void* InitLoadGame;  // src: LE_MAP
    /* 00D */ void* ResetActionData;  // src: LE_MAP
    /* 00E */ void* GetEmotionType;
    /* 00F */ uint32_t (*GetEmotionValue)(BGSSceneActionPackage* self);
    /* 010 */ void* StartAction;  // src: LE_MAP
    /* 011 */ void* EndAction;  // src: LE_MAP
    /* 012 */ void* CleanUpActionActor;  // src: LE_MAP
    /* 013 */ void* UpdateAction;  // src: LE_MAP
};
static_assert(sizeof(BGSSceneActionPackage_vtbl) == 0xA0, "BGSSceneActionPackage vtable");

struct BGSSceneActionPackage : public BGSSceneAction {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSSceneActionPackage();            // slot 000
    virtual SKD_METHOD unsigned int LoadSceneAction(TESFile* mod /* src: GUESS (medium) */) override; // slot 001  sub_1403abda0
    virtual SKD_METHOD BGSBaseAlias* InitItem(BGSScene* scene /* src: GUESS (medium) */) override; // slot 002  sub_1403abeb0
    virtual void GetType() override;                    // slot 007  retail: sub_1403abfb0
    virtual SKD_METHOD unsigned int IsPackageActive(BGSScene* apParentScene /* name src: FO4_PDB */, TESPackage* apPackage /* name src: FO4_PDB */, Actor* apActor /* name src: FO4_PDB */) override; // slot 008  sub_1403ac630
    virtual SKD_METHOD unsigned int LoadBuffer(BGSScene* apParentScene /* name src: FO4_PDB */ /* src: GUESS (low) */, BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) override; // slot 009  sub_1403ac550
    virtual SKD_METHOD void SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */) override; // slot 00A  sub_1403ac5c0
    virtual void Revert() override;                     // slot 00B  retail: sub_1403ac610
    virtual SKD_METHOD void StartAction(BGSScene* scene /* src: GUESS (high) */) override; // slot 010  sub_1403abfc0
    virtual SKD_METHOD long long EndAction() override;  // slot 011  sub_1403ac2b0
    virtual SKD_METHOD char CleanUpActionActor(BGSScene* scene /* src: GUESS (medium) */) override; // slot 012  sub_1403ac440
    virtual char UpdateAction(BGSScene* scene) override; // slot 013  retail: sub_1403ac2e0

    // flat union member was: const BGSSceneActionPackage_vtbl* vtbl;       // classhdr: vtable access

    uint32_t currentPackIndex;                // 20  std::uint32_t  // src: FO4_PDB +0x20 (old: unk20)
    unsigned char _pad_24[0x4];
    clib::BSTArray<TESPackage*> packages;     // 28  BSTArray<TESPackage*>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1403ab1f0
    SKD_METHOD void UpdateAction_1403ac2e0(BGSScene* scene /* src: GUESS (medium) */); // sub_1403ac2e0
};

static_assert(sizeof(BGSSceneActionPackage) == 0x40, "BGSSceneActionPackage layout");
static_assert(offsetof(BGSSceneActionPackage, actorID) == 0x08, "BGSSceneActionPackage layout");
static_assert(offsetof(BGSSceneActionPackage, startPhase) == 0x0C, "BGSSceneActionPackage layout");
static_assert(offsetof(BGSSceneActionPackage, endPhase) == 0x0E, "BGSSceneActionPackage layout");
static_assert(offsetof(BGSSceneActionPackage, flags) == 0x10, "BGSSceneActionPackage layout");
static_assert(offsetof(BGSSceneActionPackage, runStateFlags) == 0x14, "BGSSceneActionPackage layout");
static_assert(offsetof(BGSSceneActionPackage, unk15) == 0x15, "BGSSceneActionPackage layout");
static_assert(offsetof(BGSSceneActionPackage, unk16) == 0x16, "BGSSceneActionPackage layout");
static_assert(offsetof(BGSSceneActionPackage, index) == 0x18, "BGSSceneActionPackage layout");
static_assert(offsetof(BGSSceneActionPackage, unk1C) == 0x1C, "BGSSceneActionPackage layout");
static_assert(offsetof(BGSSceneActionPackage, currentPackIndex) == 0x20, "BGSSceneActionPackage layout");
static_assert(offsetof(BGSSceneActionPackage, packages) == 0x28, "BGSSceneActionPackage layout");
