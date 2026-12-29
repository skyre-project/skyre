// BGSSceneActionDialogue -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSSceneActionDialogue/BGSSceneActionDialogue.cpp;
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
struct TESTopic;
struct BGSSceneActionDialogue;

struct BGSBaseAlias;  // classhdr: method type
struct BGSScene;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSSceneActionDialogue_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSSceneActionDialogue* self, unsigned int flags);
    /* 001 */ bool (*LoadSceneAction)(BGSSceneActionDialogue* self, TESFile* mod);
    /* 002 */ void* InitItem;  // src: LE_MAP
    /* 003 */ void* OnDelete;  // src: LE_MAP
    /* 004 */ void (*ClearFlags)(BGSSceneActionDialogue* self);
    /* 005 */ bool (*Loops)(BGSSceneActionDialogue* self);
    /* 006 */ bool (*FacesTarget)(BGSSceneActionDialogue* self);
    /* 007 */ void* GetType;
    /* 008 */ void* IsPackageActive;  // src: LE_MAP
    /* 009 */ void (*LoadBuffer)(BGSSceneActionDialogue* self, void* arg1, BGSLoadGameBuffer* buf);
    /* 00A */ void* SaveGame;  // src: LE_MAP
    /* 00B */ void* Revert;  // src: LE_MAP
    /* 00C */ void* InitLoadGame;  // src: LE_MAP
    /* 00D */ void* ResetActionData;  // src: LE_MAP
    /* 00E */ void* GetEmotionType;
    /* 00F */ uint32_t (*GetEmotionValue)(BGSSceneActionDialogue* self);
    /* 010 */ void* StartAction;  // src: LE_MAP
    /* 011 */ void* EndAction;  // src: LE_MAP
    /* 012 */ void* CleanUpActionActor;  // src: LE_MAP
    /* 013 */ void* UpdateAction;  // src: LE_MAP
};
static_assert(sizeof(BGSSceneActionDialogue_vtbl) == 0xA0, "BGSSceneActionDialogue vtable");

struct BGSSceneActionDialogue : public BGSSceneAction {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSSceneActionDialogue();           // slot 000
    virtual SKD_METHOD unsigned int LoadSceneAction(TESFile* mod) override; // slot 001  sub_1403ab2b0
    virtual SKD_METHOD BGSBaseAlias* InitItem(BGSScene* scene /* src: GUESS (medium) */) override; // slot 002  sub_1403ab470
    virtual SKD_METHOD void OnDelete() override;        // slot 003  sub_1403ab500
    virtual bool Loops() override;                      // slot 005  retail: sub_1403ab530
    virtual bool FacesTarget() override;                // slot 006  retail: sub_1403ab2a0
    virtual void GetType() override;                    // slot 007  retail: sub_1403ab520
    virtual SKD_METHOD unsigned int LoadBuffer(BGSScene* arg1, BGSLoadGameBuffer* buf) override; // slot 009  sub_1403abc50
    virtual SKD_METHOD void SaveGame(BGSSaveGameBuffer* dst /* src: GUESS (medium) */) override; // slot 00A  sub_1403abca0
    virtual void Revert() override;                     // slot 00B  retail: sub_1403abcf0
    virtual SKD_METHOD char InitLoadGame(BGSScene* scene /* src: GUESS (medium) */) override; // slot 00C  sub_1403abd10
    virtual void GetEmotionType() override;             // slot 00E  retail: sub_1403ab280
    virtual SKD_METHOD unsigned int GetEmotionValue() override; // slot 00F  sub_1403ab290
    virtual SKD_METHOD void StartAction(BGSScene* apParentScene /* name src: FO4_PDB */) override; // slot 010  sub_1403ab540
    virtual __int64 EndAction() override;               // slot 011  retail: sub_1403ab8b0
    virtual SKD_METHOD char UpdateAction(BGSScene* apParentScene /* name src: FO4_PDB */) override; // slot 013  sub_1403ab990

    // flat union member was: const BGSSceneActionDialogue_vtbl* vtbl;      // classhdr: vtable access

    TESTopic* topic;                          // 20
    int32_t headtrackActorID;                 // 28  std::int32_t
    float loopingMax;                         // 2C
    float loopingMin;                         // 30
    float currentLoopTimer;                   // 34  // src: FO4_PDB (confidence: high) BGSSceneActionDialogue::fCurrentLoopTimer (counted down by frame time while looping in StartAction, and saved first)
    uint32_t emotionType;                     // 38  EmotionType
    uint32_t emotionValue;                    // 3C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSSceneActionDialogue* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_1403ab1c0
    SKD_METHOD char EndAction(BGSScene* scene /* src: GUESS (medium) */);        // sub_1403ab8b0
    SKD_METHOD unsigned int GetEmotionType_1403ab280(); // sub_1403ab280
    SKD_METHOD bool QFaceHeadTrackTarget();             // sub_1403ab2a0
    SKD_METHOD bool QIsLooping();                       // sub_1403ab530
};

static_assert(sizeof(BGSSceneActionDialogue) == 0x40, "BGSSceneActionDialogue layout");
static_assert(offsetof(BGSSceneActionDialogue, actorID) == 0x08, "BGSSceneActionDialogue layout");
static_assert(offsetof(BGSSceneActionDialogue, startPhase) == 0x0C, "BGSSceneActionDialogue layout");
static_assert(offsetof(BGSSceneActionDialogue, endPhase) == 0x0E, "BGSSceneActionDialogue layout");
static_assert(offsetof(BGSSceneActionDialogue, flags) == 0x10, "BGSSceneActionDialogue layout");
static_assert(offsetof(BGSSceneActionDialogue, runStateFlags) == 0x14, "BGSSceneActionDialogue layout");
static_assert(offsetof(BGSSceneActionDialogue, unk15) == 0x15, "BGSSceneActionDialogue layout");
static_assert(offsetof(BGSSceneActionDialogue, unk16) == 0x16, "BGSSceneActionDialogue layout");
static_assert(offsetof(BGSSceneActionDialogue, index) == 0x18, "BGSSceneActionDialogue layout");
static_assert(offsetof(BGSSceneActionDialogue, unk1C) == 0x1C, "BGSSceneActionDialogue layout");
static_assert(offsetof(BGSSceneActionDialogue, topic) == 0x20, "BGSSceneActionDialogue layout");
static_assert(offsetof(BGSSceneActionDialogue, headtrackActorID) == 0x28, "BGSSceneActionDialogue layout");
static_assert(offsetof(BGSSceneActionDialogue, loopingMax) == 0x2C, "BGSSceneActionDialogue layout");
static_assert(offsetof(BGSSceneActionDialogue, loopingMin) == 0x30, "BGSSceneActionDialogue layout");
static_assert(offsetof(BGSSceneActionDialogue, currentLoopTimer) == 0x34, "BGSSceneActionDialogue layout");
static_assert(offsetof(BGSSceneActionDialogue, emotionType) == 0x38, "BGSSceneActionDialogue layout");
static_assert(offsetof(BGSSceneActionDialogue, emotionValue) == 0x3C, "BGSSceneActionDialogue layout");
