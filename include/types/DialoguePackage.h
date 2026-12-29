// DialoguePackage -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/ai/DialoguePackage.cpp;
// keep it in step with the class file.
// REAL BASES: TESPackage at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESPackage=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESPackage.h"

struct Actor;
struct BGSIdleCollection;
struct BaseFormComponent;
struct PackageLocation;
struct PackageTarget;
struct TESBoundObject;
struct TESCombatStyle;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct TESPackageData;
struct TESQuest;
struct DialoguePackage;

struct BGSSaveFormBuffer;  // classhdr: method type
struct BGSLoadFormBuffer;  // classhdr: method type
struct DialoguePackage_vtbl {
    /* 000 */ void* (*__vecDelDtor)(DialoguePackage* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(DialoguePackage* self);
    /* 002 */ void (*ClearDataComponent)(DialoguePackage* self);
    /* 003 */ void (*CopyComponent)(DialoguePackage* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(DialoguePackage* self);
    /* 005 */ void (*ClearData)(DialoguePackage* self);
    /* 006 */ bool (*Load)(DialoguePackage* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(DialoguePackage* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(DialoguePackage* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(DialoguePackage* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(DialoguePackage* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(DialoguePackage* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(DialoguePackage* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(DialoguePackage* self, void* buf);
    /* 00E */ void (*SaveGame)(DialoguePackage* self, void* buf);
    /* 00F */ void (*LoadGame)(DialoguePackage* self, void* buf);
    /* 010 */ void (*InitLoadGame)(DialoguePackage* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(DialoguePackage* self, void* buf);
    /* 012 */ void (*Revert)(DialoguePackage* self, void* buf);
    /* 013 */ void (*InitItemImpl)(DialoguePackage* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(DialoguePackage* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(DialoguePackage* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(DialoguePackage* self);
    /* 018 */ bool (*GetRandomAnim)(DialoguePackage* self);
    /* 019 */ bool (*GetPlayable)(DialoguePackage* self);
    /* 01A */ bool (*IsHeadingMarker)(DialoguePackage* self);
    /* 01B */ bool (*GetDangerous)(DialoguePackage* self);
    /* 01C */ bool (*QHasCurrents)(DialoguePackage* self);
    /* 01D */ bool (*GetObstacle)(DialoguePackage* self);
    /* 01E */ bool (*QIsLODLandObject)(DialoguePackage* self);
    /* 01F */ bool (*GetOnLocalMap)(DialoguePackage* self);
    /* 020 */ bool (*GetMustUpdate)(DialoguePackage* self);
    /* 021 */ void (*SetOnLocalMap)(DialoguePackage* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(DialoguePackage* self);
    /* 023 */ void (*SetDelete)(DialoguePackage* self, bool set);
    /* 024 */ void (*SetAltered)(DialoguePackage* self, bool set);
    /* 025 */ void (*SaveObjectBound)(DialoguePackage* self);
    /* 026 */ void (*LoadObjectBound)(DialoguePackage* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(DialoguePackage* self);
    /* 028 */ bool (*IsObject)(DialoguePackage* self);
    /* 029 */ bool (*IsMagicItem)(DialoguePackage* self);
    /* 02A */ bool (*IsWater)(DialoguePackage* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(DialoguePackage* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(DialoguePackage* self);
    /* 02D */ uint32_t (*GetRefCount)(DialoguePackage* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(DialoguePackage* self, void* tag);
    /* 02F */ void (*Copy)(DialoguePackage* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(DialoguePackage* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(DialoguePackage* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(DialoguePackage* self);
    /* 033 */ bool (*SetFormEditorID)(DialoguePackage* self, const char* str);
    /* 034 */ bool (*IsParentForm)(DialoguePackage* self);
    /* 035 */ bool (*IsParentFormTree)(DialoguePackage* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(DialoguePackage* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(DialoguePackage* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(DialoguePackage* self);
    /* 03A */ bool (*QAvailableInGame)(DialoguePackage* self);
    /* 03B */ bool (*IsActorAtLocation)(DialoguePackage* self, Actor* actor, bool arg2, float arg3, bool arg4);
    /* 03C */ bool (*IsActorAtSecondLocation)(DialoguePackage* self, Actor* arg1, Actor* arg2, bool arg3, float arg4, bool arg5);
    /* 03D */ bool (*IsActorAtRefTarget)(DialoguePackage* self, Actor* actor, int32_t arg2);
    /* 03E */ bool (*IsTargetAtLocation)(DialoguePackage* self, Actor* actor, int32_t arg2);
    /* 03F */ bool (*IsPackageOwner)(DialoguePackage* self, Actor* actor);
};
static_assert(sizeof(DialoguePackage_vtbl) == 0x200, "DialoguePackage vtable");

struct DialoguePackage : public TESPackage {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~DialoguePackage();                  // slot 000
    virtual SKD_METHOD void SaveGame(BGSSaveFormBuffer* apSaveGameBuffer /* name src: FO4_PDB */) override; // slot 00E  sub_1407b8f70
    virtual SKD_METHOD void LoadGame(BGSLoadFormBuffer* apLoadGameBuffer /* name src: FO4_PDB */) override; // slot 00F  sub_1407b9070
    virtual void InitLoadGame(BGSLoadFormBuffer* buf) override; // slot 010  retail: sub_1407b9150
    virtual void Copy(TESForm* srcForm) override;       // slot 02F  retail: sub_1407b8f60
    virtual bool IsPackageOwner(Actor* actor) override; // slot 03F  retail: sub_1407b9160

    // flat union member was: const DialoguePackage_vtbl* vtbl;             // classhdr: vtable access

    uint32_t talkingActorHandle;              // E0  std::uint32_t  // src: FO4_PDB +0xE0 (old: unk0E0)
    uint32_t genericSecondLocHandle;          // E4  ObjectRefHandle  // src: FO4_PDB +0xE4 (old: unk0E4)
    uint32_t actorHandle;                     // E8  ActorHandle  // src: FO4_PDB (confidence: high) DialoguePackage::hActor (old: refHandle)
    uint32_t targetActorHandle;               // EC  ActorHandle  // src: FO4_PDB +0xEC (old: unk0EC)
    uint8_t actorHeadTrack;                   // F0  std::uint8_t  // src: FO4_PDB +0xF0 (old: unkF0)
    uint8_t createdPack;                      // F1  std::uint8_t  // src: FO4_PDB +0xF1 (old: unkF1)
    unsigned char _pad_F2[0x2];
    uint32_t eventWaitTimer;                  // F4  std::uint32_t  // src: FO4_PDB (confidence: high) DialoguePackage::fEventWaitTimer
    unsigned char _pad_F8[0x4];
    uint8_t sceneGenerated;                   // FC  std::uint8_t  // src: FO4_PDB (confidence: medium) DialoguePackage::bSceneGenerated (old: unkFC)
    unsigned char _pad_FD[0x3];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD DialoguePackage* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_14049e850
    SKD_METHOD DialoguePackage* Construct(unsigned* speaker /* src: GUESS (medium) */, unsigned* target /* src: GUESS (medium) */, bool flag /* src: GUESS (medium) */);           // sub_1407b8d70
    SKD_METHOD unsigned int IsPackageOwner_1407b9160(Actor* actor /* src: GUESS (high) */); // sub_1407b9160
    SKD_METHOD void SetSceneGenerated(char flag /* src: GUESS (medium) */);      // sub_1407b9340
    SKD_METHOD bool Update();                           // sub_1407b91d0
    SKD_METHOD void** Destruct_1407b8f10();             // sub_1407b8f10
    SKD_METHOD char* GetActorStartedConversation(char* b); // sub_1407b9430
    SKD_METHOD char* GetTargetOfConversation(char* b);  // sub_1407b9450
};

static_assert(sizeof(DialoguePackage) == 0x100, "DialoguePackage layout");
static_assert(offsetof(DialoguePackage, sourceFiles) == 0x08, "DialoguePackage layout");
static_assert(offsetof(DialoguePackage, formFlags) == 0x10, "DialoguePackage layout");
static_assert(offsetof(DialoguePackage, formID) == 0x14, "DialoguePackage layout");
static_assert(offsetof(DialoguePackage, inGameFormFlags) == 0x18, "DialoguePackage layout");
static_assert(offsetof(DialoguePackage, formType) == 0x1A, "DialoguePackage layout");
static_assert(offsetof(DialoguePackage, pad1B) == 0x1B, "DialoguePackage layout");
static_assert(offsetof(DialoguePackage, pad1C) == 0x1C, "DialoguePackage layout");
static_assert(offsetof(DialoguePackage, packData) == 0x20, "DialoguePackage layout");
static_assert(offsetof(DialoguePackage, pad2C) == 0x2C, "DialoguePackage layout");
static_assert(offsetof(DialoguePackage, data) == 0x30, "DialoguePackage layout");
static_assert(offsetof(DialoguePackage, packLoc) == 0x38, "DialoguePackage layout");
static_assert(offsetof(DialoguePackage, packTarg) == 0x40, "DialoguePackage layout");
static_assert(offsetof(DialoguePackage, idleCollection) == 0x48, "DialoguePackage layout");
static_assert(offsetof(DialoguePackage, packSched) == 0x50, "DialoguePackage layout");
static_assert(offsetof(DialoguePackage, pad5C) == 0x5C, "DialoguePackage layout");
static_assert(offsetof(DialoguePackage, packConditions) == 0x60, "DialoguePackage layout");
static_assert(offsetof(DialoguePackage, combatStyle) == 0x68, "DialoguePackage layout");
static_assert(offsetof(DialoguePackage, ownerQuest) == 0x70, "DialoguePackage layout");
static_assert(offsetof(DialoguePackage, onBegin) == 0x78, "DialoguePackage layout");
static_assert(offsetof(DialoguePackage, onEnd) == 0x98, "DialoguePackage layout");
static_assert(offsetof(DialoguePackage, onChange) == 0xB8, "DialoguePackage layout");
static_assert(offsetof(DialoguePackage, procedureType) == 0xD8, "DialoguePackage layout");
static_assert(offsetof(DialoguePackage, refCount) == 0xDC, "DialoguePackage layout");
static_assert(offsetof(DialoguePackage, talkingActorHandle) == 0xE0, "DialoguePackage layout");
static_assert(offsetof(DialoguePackage, genericSecondLocHandle) == 0xE4, "DialoguePackage layout");
static_assert(offsetof(DialoguePackage, actorHandle) == 0xE8, "DialoguePackage layout");
static_assert(offsetof(DialoguePackage, targetActorHandle) == 0xEC, "DialoguePackage layout");
static_assert(offsetof(DialoguePackage, actorHeadTrack) == 0xF0, "DialoguePackage layout");
static_assert(offsetof(DialoguePackage, createdPack) == 0xF1, "DialoguePackage layout");
static_assert(offsetof(DialoguePackage, eventWaitTimer) == 0xF4, "DialoguePackage layout");
static_assert(offsetof(DialoguePackage, sceneGenerated) == 0xFC, "DialoguePackage layout");
