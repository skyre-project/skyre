// BGSSceneActionTimer -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSSceneActionTimer.cpp;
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
struct BGSSceneActionTimer;

struct BGSScene;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSSceneActionTimer_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSSceneActionTimer* self, unsigned int flags);
    /* 001 */ bool (*LoadSceneAction)(BGSSceneActionTimer* self, TESFile* mod);
    /* 002 */ void* InitItem;  // src: LE_MAP
    /* 003 */ void* OnDelete;  // src: LE_MAP
    /* 004 */ void (*ClearFlags)(BGSSceneActionTimer* self);
    /* 005 */ bool (*Loops)(BGSSceneActionTimer* self);
    /* 006 */ bool (*FacesTarget)(BGSSceneActionTimer* self);
    /* 007 */ void* GetType;
    /* 008 */ void* IsPackageActive;  // src: LE_MAP
    /* 009 */ void (*LoadBuffer)(BGSSceneActionTimer* self, void* arg1, BGSLoadGameBuffer* buf);
    /* 00A */ void* SaveGame;  // src: LE_MAP
    /* 00B */ void* Revert;  // src: LE_MAP
    /* 00C */ void* InitLoadGame;  // src: LE_MAP
    /* 00D */ void* ResetActionData;  // src: LE_MAP
    /* 00E */ void* GetEmotionType;
    /* 00F */ uint32_t (*GetEmotionValue)(BGSSceneActionTimer* self);
    /* 010 */ void* StartAction;  // src: LE_MAP
    /* 011 */ void* EndAction;  // src: LE_MAP
    /* 012 */ void* CleanUpActionActor;  // src: LE_MAP
    /* 013 */ void* UpdateAction;  // src: LE_MAP
};
static_assert(sizeof(BGSSceneActionTimer_vtbl) == 0xA0, "BGSSceneActionTimer vtable");

struct BGSSceneActionTimer : public BGSSceneAction {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSSceneActionTimer();              // slot 000
    virtual SKD_METHOD unsigned int LoadSceneAction(TESFile* mod /* src: COMMONLIB (vtable slot 0x1 a_mod) */) override; // slot 001  sub_1403aceb0
    virtual void ClearFlags() override;                 // slot 004  retail: sub_1403acf40
    virtual void GetType() override;                    // slot 007  retail: sub_1403acf50
    virtual SKD_METHOD unsigned int LoadBuffer(BGSScene* apParentScene /* name src: FO4_PDB */, BGSLoadGameBuffer* buf) override; // slot 009  sub_1403ad190
    virtual SKD_METHOD void SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */) override; // slot 00A  sub_1403ad210
    virtual SKD_METHOD void Revert() override;          // slot 00B  sub_1403ad2a0
    virtual SKD_METHOD void ResetActionData() override; // slot 00D  sub_1403ad170
    virtual __int64 EndAction() override;               // slot 011  retail: sub_1403acf60
    virtual char UpdateAction(BGSScene* scene) override; // slot 013  retail: sub_1403ad140

    // flat union member was: const BGSSceneActionTimer_vtbl* vtbl;         // classhdr: vtable access

    float timerSeconds;                       // 20
    uint32_t timer;                           // 24  std::uint32_t  // src: FO4_PDB +0x24 (old: unk24)
    uint8_t scriptEndRun;                     // 28  std::uint8_t  // src: FO4_PDB +0x28 (old: unk28)
    uint8_t runEnd;                           // 29  std::uint8_t  // src: FO4_PDB +0x29 (old: unk29)
    unsigned char _pad_2A[0x6];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void EndAction(BGSScene* scene /* src: GUESS (medium) */);        // sub_1403acf60
    SKD_METHOD BGSSceneActionTimer* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1403ad400
    SKD_METHOD BGSSceneActionTimer* Construct_1403ace30(); // sub_1403ace30
    SKD_METHOD void UpdateAction_1403ad140();           // sub_1403ad140
    static SKD_METHOD unsigned long long ScriptCallback(unsigned key /* src: GUESS (medium) */, int targetValue /* src: GUESS (low) */); // sub_1403ad2c0
};

static_assert(sizeof(BGSSceneActionTimer) == 0x30, "BGSSceneActionTimer layout");
static_assert(offsetof(BGSSceneActionTimer, actorID) == 0x08, "BGSSceneActionTimer layout");
static_assert(offsetof(BGSSceneActionTimer, startPhase) == 0x0C, "BGSSceneActionTimer layout");
static_assert(offsetof(BGSSceneActionTimer, endPhase) == 0x0E, "BGSSceneActionTimer layout");
static_assert(offsetof(BGSSceneActionTimer, flags) == 0x10, "BGSSceneActionTimer layout");
static_assert(offsetof(BGSSceneActionTimer, runStateFlags) == 0x14, "BGSSceneActionTimer layout");
static_assert(offsetof(BGSSceneActionTimer, unk15) == 0x15, "BGSSceneActionTimer layout");
static_assert(offsetof(BGSSceneActionTimer, unk16) == 0x16, "BGSSceneActionTimer layout");
static_assert(offsetof(BGSSceneActionTimer, index) == 0x18, "BGSSceneActionTimer layout");
static_assert(offsetof(BGSSceneActionTimer, unk1C) == 0x1C, "BGSSceneActionTimer layout");
static_assert(offsetof(BGSSceneActionTimer, timerSeconds) == 0x20, "BGSSceneActionTimer layout");
static_assert(offsetof(BGSSceneActionTimer, timer) == 0x24, "BGSSceneActionTimer layout");
static_assert(offsetof(BGSSceneActionTimer, scriptEndRun) == 0x28, "BGSSceneActionTimer layout");
static_assert(offsetof(BGSSceneActionTimer, runEnd) == 0x29, "BGSSceneActionTimer layout");
