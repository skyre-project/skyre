// BGSScene -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSScene/BGSScene.cpp, src/shared/tesforms/BGSScene/BGSScene_p2.cpp;
// keep it in step with the class file.
// REAL BASES: TESForm at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESForm=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESForm.h"

struct BGSSceneAction;
struct BGSScenePhase;
struct BaseFormComponent;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct TESQuest;
struct BGSScene;

struct Actor;  // classhdr: method type
struct TESPackage;  // classhdr: method type
struct BGSSaveFormBuffer;  // classhdr: method type
struct BGSLoadFormBuffer;  // classhdr: method type
struct Opaque_1403a6810_elem;  // classhdr: method type
struct BGSScene_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSScene* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSScene* self);
    /* 002 */ void (*ClearDataComponent)(BGSScene* self);
    /* 003 */ void (*CopyComponent)(BGSScene* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(BGSScene* self);
    /* 005 */ void* ClearData;
    /* 006 */ bool (*Load)(BGSScene* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(BGSScene* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(BGSScene* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(BGSScene* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(BGSScene* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(BGSScene* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(BGSScene* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(BGSScene* self, void* buf);
    /* 00E */ void (*SaveGame)(BGSScene* self, void* buf);
    /* 00F */ void (*LoadGame)(BGSScene* self, void* buf);
    /* 010 */ void (*InitLoadGame)(BGSScene* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(BGSScene* self, void* buf);
    /* 012 */ void (*Revert)(BGSScene* self, void* buf);
    /* 013 */ void (*InitItemImpl)(BGSScene* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(BGSScene* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(BGSScene* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(BGSScene* self);
    /* 018 */ bool (*GetRandomAnim)(BGSScene* self);
    /* 019 */ bool (*GetPlayable)(BGSScene* self);
    /* 01A */ bool (*IsHeadingMarker)(BGSScene* self);
    /* 01B */ bool (*GetDangerous)(BGSScene* self);
    /* 01C */ bool (*QHasCurrents)(BGSScene* self);
    /* 01D */ bool (*GetObstacle)(BGSScene* self);
    /* 01E */ bool (*QIsLODLandObject)(BGSScene* self);
    /* 01F */ bool (*GetOnLocalMap)(BGSScene* self);
    /* 020 */ bool (*GetMustUpdate)(BGSScene* self);
    /* 021 */ void (*SetOnLocalMap)(BGSScene* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(BGSScene* self);
    /* 023 */ void (*SetDelete)(BGSScene* self, bool set);
    /* 024 */ void (*SetAltered)(BGSScene* self, bool set);
    /* 025 */ void (*SaveObjectBound)(BGSScene* self);
    /* 026 */ void (*LoadObjectBound)(BGSScene* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(BGSScene* self);
    /* 028 */ bool (*IsObject)(BGSScene* self);
    /* 029 */ bool (*IsMagicItem)(BGSScene* self);
    /* 02A */ bool (*IsWater)(BGSScene* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(BGSScene* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(BGSScene* self);
    /* 02D */ uint32_t (*GetRefCount)(BGSScene* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(BGSScene* self, void* tag);
    /* 02F */ void (*Copy)(BGSScene* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(BGSScene* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(BGSScene* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(BGSScene* self);
    /* 033 */ bool (*SetFormEditorID)(BGSScene* self, const char* str);
    /* 034 */ bool (*IsParentForm)(BGSScene* self);
    /* 035 */ bool (*IsParentFormTree)(BGSScene* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(BGSScene* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(BGSScene* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(BGSScene* self);
    /* 03A */ bool (*QAvailableInGame)(BGSScene* self);
};
static_assert(sizeof(BGSScene_vtbl) == 0x1D8, "BGSScene vtable");

struct BGSScene : public TESForm {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSScene();                         // slot 000
    virtual SKD_METHOD void InitializeData() override;  // slot 004  sub_1403a7190
    virtual void ClearData() override;                  // slot 005  retail: sub_1403a7190
    virtual bool Load(TESFile* mod) override;           // slot 006  retail: sub_1403a68d0
    virtual SKD_METHOD void SaveGame(BGSSaveFormBuffer* buf /* src: GUESS (high) save stream/context */) override; // slot 00E  sub_1403a8c60
    virtual SKD_METHOD void LoadGame(BGSLoadFormBuffer* stream /* src: GUESS (medium) */) override; // slot 00F  sub_1403a8eb0
    virtual SKD_METHOD void InitLoadGame(BGSLoadFormBuffer* apLoadGameBuffer /* name src: FO4_PDB */) override; // slot 010  sub_1403a9250
    virtual SKD_METHOD void Revert(BGSLoadFormBuffer* buf /* src: COMMONLIB (Revert arg a_buf) */) override; // slot 012  sub_1403a9170
    virtual __declspec(noinline) void InitItemImpl() override;    // slot 013  sub_1403a6e30

    // flat union member was: const BGSScene_vtbl* vtbl;                    // classhdr: vtable access

    clib::BSTArray<BGSScenePhase*> phases;    // 20  BSTArray<BGSScenePhase*>
    clib::BSTArray<uint32_t> actors;          // 38  BSTArray<std::uint32_t>
    clib::BSTArray<uint32_t> actorFlags;      // 50  BSTArray<REX::TEnumSet<SCENE_ACTOR_FLAG, std::uint32_t>>
    clib::BSTArray<uint32_t> actorProgressionFlags; // 68  BSTArray<REX::TEnumSet<BehaviourFlag, std::uint32_t>>
    clib::BSTArray<BGSSceneAction*> actions;  // 80  BSTArray<BGSSceneAction*>
    TESQuest* parentQuest;                    // 98
    uint32_t flags;                           // A0  REX::TEnumSet<Flag, std::uint32_t>
    uint32_t padA4;                           // A4  std::uint32_t
    clib::TESCondition conditions;            // A8  TESCondition
    bool isPlaying;                           // B0
    uint8_t arePhaseActionsComplete;          // B1  std::uint8_t  // src: GUESS (confidence: medium) (set when every action passes the complete check, handed to EndPhase, then cleared)
    uint8_t isPaused;                         // B2  std::uint8_t  // src: GUESS (confidence: medium) (set when the scene starts or an actor action interrupts; RunScene returns while set)
    uint8_t isScriptCallbackReceived;         // B3  std::uint8_t  // src: GUESS (confidence: medium) (set by ScriptCallback, the reply to the start or end script event)
    uint8_t isStopPending;                    // B4  std::uint8_t  // src: GUESS (confidence: medium) (set after the end script event is sent; Update stops the scene once the reply arrives)
    uint8_t isRandomScene;                    // B5  std::uint8_t  // src: GUESS (confidence: high) (set for AIDA story event scenes; gates the random scene timer and UpdateRandomScene)
    uint8_t isPausedForCombat;                // B6  std::uint8_t  // src: GUESS (confidence: medium) (set by outside actor action 1, sent when the actor is in combat)
    uint8_t isPausedForPlayerDialogue;        // B7  std::uint8_t  // src: GUESS (confidence: medium) (set by outside actor action 2 talking to player, cleared when the menu closes)
    uint8_t isPausedForOutsideAction;         // B8  std::uint8_t  // src: GUESS (confidence: low) (third outside actor pause flag, keeps the scene paused like its neighbours)
    unsigned char _pad_B9[0x3];
    uint32_t startPhase;                      // BC  std::uint32_t  // src: FO4_PDB +0xBC (old: unkBC)
    float aiWalkAwayTimerForConversation;     // C0  // src: EXE +0xC0 (old: unkC0)
    uint32_t padC4;                           // C4  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char* Construct();                       // sub_1403a5fd0
    __declspec(noinline) void Destruct();                         // sub_1403a6100
    SKD_METHOD unsigned int Load_1403a68d0(TESFile* mod /* src: COMMONLIB (vtable Load a_mod) */); // sub_1403a68d0
    SKD_METHOD bool sub_1403a7630(TESObjectREFR* unused /* src: GUESS (medium) -- unread parameter */, unsigned bit /* src: GUESS (medium) -- bit index into mask word */); // sub_1403a7630
    SKD_METHOD void Update();                           // sub_1403a76b0
    SKD_METHOD void RunScene();                         // sub_1403a7970
    SKD_METHOD char CanActorsRunScene();                // sub_1403a7b50
    SKD_METHOD void SetSceneActive(char enable /* src: GUESS (high) */, BGSScene* otherScene /* src: GUESS (low) */, TESQuest* quest /* src: GUESS (low) */); // sub_1403a8060
    SKD_METHOD long long ForceSceneStart();             // sub_1403a8320
    SKD_METHOD void UpdateRandomScene();                // sub_1403a8540
    SKD_METHOD unsigned char GetSceneActionComplete(unsigned int key /* src: GUESS (medium) */); // sub_1403a89b0
    SKD_METHOD unsigned ExecuteActionsForRef(Actor* target /* src: GUESS (medium) */, int* outFlag /* src: GUESS (medium) */); // sub_1403a8aa0
    SKD_METHOD unsigned char IsScenePackageActionActive(TESPackage* visitorData /* src: GUESS (low) */, Actor* visitorExtra /* src: GUESS (low) */); // sub_1403a8bb0
    SKD_METHOD void ForEachAction(unsigned char flag /* src: GUESS (medium) */); // sub_1403a93c0
    SKD_METHOD long long DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);         // sub_1403aa560
    SKD_METHOD int RestartActiveActionForAlias(unsigned key); // sub_1403a8830
    SKD_METHOD void SetCurrentActionComplete(Actor* eventActor /* src: GUESS (medium) */, unsigned int eventKind /* src: GUESS (medium) */); // sub_1403a8980
    SKD_METHOD long long RefreshAliasRefCache(unsigned* request /* src: GUESS (low) */); // sub_1403a9c70
    SKD_METHOD int UpdateActionCompletion(clib::BSTArray<void>* ref /* src: GUESS (low) */); // sub_1403a9d90
    SKD_METHOD bool LoadFromFile(void* file__p);        // sub_1403a9e40
    __declspec(noinline) void AddAction(BGSSceneAction* action /* src: GUESS (medium) */); // sub_1403a6760
    SKD_METHOD void RemoveAction(Opaque_1403a6810_elem* elem /* src: GUESS (medium) */); // sub_1403a6810
    SKD_METHOD unsigned int ProcessActions();           // sub_1403a92b0
    SKD_METHOD void ProcessActions_1403a9330();         // sub_1403a9330
    SKD_METHOD void ProcessActions_1403a9420();         // sub_1403a9420
    SKD_METHOD unsigned GetReferencesSceneID(TESObjectREFR* key /* src: GUESS (medium) */); // sub_1403a9f60
    SKD_METHOD void ClearLists();                       // sub_1403adb90
    SKD_METHOD void EvaluateOutsideActorAction(Actor* item /* src: GUESS (low) */, int slot /* src: GUESS (medium) */, bool flag /* src: GUESS (low) */); // sub_1403a7de0
    SKD_METHOD void RemoveActorAlias(int value /* src: GUESS (medium) */); // sub_1403a6420
    SKD_METHOD void RemovePhase(unsigned long long item /* src: GUESS (medium) (pointer searched for in the array) */); // sub_1403a66c0
    SKD_METHOD void SetSceneProgressionType(int key /* src: GUESS (medium) */, char bitSlot /* src: GUESS (low) */, int mode /* src: GUESS (medium) */); // sub_1403a7280
    SKD_METHOD unsigned char AllowFaceTarget(char* match /* src: GUESS (low) */); // sub_1403a7c30
    static SKD_METHOD TESForm* ScriptCallback(unsigned key /* src: GUESS (high) */); // sub_1403a8a70
    SKD_METHOD unsigned int StopAllActions(void* action__p); // sub_1403a94b0
    SKD_METHOD int AddorRemoveSceneOnActors(int formId /* src: GUESS (high) */); // sub_1403a9630
    SKD_METHOD long long FindMatchingAliasEntry(Actor* ctx /* src: GUESS (medium) */); // sub_1403a7d20
};

static_assert(sizeof(BGSScene) == 0xC8, "BGSScene layout");
static_assert(offsetof(BGSScene, sourceFiles) == 0x08, "BGSScene layout");
static_assert(offsetof(BGSScene, formFlags) == 0x10, "BGSScene layout");
static_assert(offsetof(BGSScene, formID) == 0x14, "BGSScene layout");
static_assert(offsetof(BGSScene, inGameFormFlags) == 0x18, "BGSScene layout");
static_assert(offsetof(BGSScene, formType) == 0x1A, "BGSScene layout");
static_assert(offsetof(BGSScene, pad1B) == 0x1B, "BGSScene layout");
static_assert(offsetof(BGSScene, pad1C) == 0x1C, "BGSScene layout");
static_assert(offsetof(BGSScene, phases) == 0x20, "BGSScene layout");
static_assert(offsetof(BGSScene, actors) == 0x38, "BGSScene layout");
static_assert(offsetof(BGSScene, actorFlags) == 0x50, "BGSScene layout");
static_assert(offsetof(BGSScene, actorProgressionFlags) == 0x68, "BGSScene layout");
static_assert(offsetof(BGSScene, actions) == 0x80, "BGSScene layout");
static_assert(offsetof(BGSScene, parentQuest) == 0x98, "BGSScene layout");
static_assert(offsetof(BGSScene, flags) == 0xA0, "BGSScene layout");
static_assert(offsetof(BGSScene, padA4) == 0xA4, "BGSScene layout");
static_assert(offsetof(BGSScene, conditions) == 0xA8, "BGSScene layout");
static_assert(offsetof(BGSScene, isPlaying) == 0xB0, "BGSScene layout");
static_assert(offsetof(BGSScene, arePhaseActionsComplete) == 0xB1, "BGSScene layout");
static_assert(offsetof(BGSScene, isPaused) == 0xB2, "BGSScene layout");
static_assert(offsetof(BGSScene, isScriptCallbackReceived) == 0xB3, "BGSScene layout");
static_assert(offsetof(BGSScene, isStopPending) == 0xB4, "BGSScene layout");
static_assert(offsetof(BGSScene, isRandomScene) == 0xB5, "BGSScene layout");
static_assert(offsetof(BGSScene, isPausedForCombat) == 0xB6, "BGSScene layout");
static_assert(offsetof(BGSScene, isPausedForPlayerDialogue) == 0xB7, "BGSScene layout");
static_assert(offsetof(BGSScene, isPausedForOutsideAction) == 0xB8, "BGSScene layout");
static_assert(offsetof(BGSScene, startPhase) == 0xBC, "BGSScene layout");
static_assert(offsetof(BGSScene, aiWalkAwayTimerForConversation) == 0xC0, "BGSScene layout");
static_assert(offsetof(BGSScene, padC4) == 0xC4, "BGSScene layout");
