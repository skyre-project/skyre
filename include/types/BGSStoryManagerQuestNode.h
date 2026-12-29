// BGSStoryManagerQuestNode -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSStoryManagerQuestNode/BGSStoryManagerQuestNode.cpp, src/shared/tesforms/BGSStoryManagerQuestNode/BGSStoryManagerQuestNode_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BGSStoryManagerNodeBase at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSStoryManagerNodeBase=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSStoryManagerNodeBase.h"

struct BGSStoryManagerBranchNode;
struct BGSStoryManagerNodeBase;
struct BaseFormComponent;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct TESQuest;
struct BGSStoryManagerQuestNode;

struct BGSStoryManagerQuestFinder;  // classhdr: method type
struct BGSSaveFormBuffer;  // classhdr: method type
struct BGSLoadFormBuffer;  // classhdr: method type
struct BGSStoryManagerQuestNode_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSStoryManagerQuestNode* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSStoryManagerQuestNode* self);
    /* 002 */ void (*ClearDataComponent)(BGSStoryManagerQuestNode* self);
    /* 003 */ void (*CopyComponent)(BGSStoryManagerQuestNode* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(BGSStoryManagerQuestNode* self);
    /* 005 */ void (*ClearData)(BGSStoryManagerQuestNode* self);
    /* 006 */ bool (*Load)(BGSStoryManagerQuestNode* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(BGSStoryManagerQuestNode* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(BGSStoryManagerQuestNode* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(BGSStoryManagerQuestNode* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(BGSStoryManagerQuestNode* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(BGSStoryManagerQuestNode* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(BGSStoryManagerQuestNode* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(BGSStoryManagerQuestNode* self, void* buf);
    /* 00E */ void (*SaveGame)(BGSStoryManagerQuestNode* self, void* buf);
    /* 00F */ void (*LoadGame)(BGSStoryManagerQuestNode* self, void* buf);
    /* 010 */ void (*InitLoadGame)(BGSStoryManagerQuestNode* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(BGSStoryManagerQuestNode* self, void* buf);
    /* 012 */ void (*Revert)(BGSStoryManagerQuestNode* self, void* buf);
    /* 013 */ void (*InitItemImpl)(BGSStoryManagerQuestNode* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(BGSStoryManagerQuestNode* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(BGSStoryManagerQuestNode* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(BGSStoryManagerQuestNode* self);
    /* 018 */ bool (*GetRandomAnim)(BGSStoryManagerQuestNode* self);
    /* 019 */ bool (*GetPlayable)(BGSStoryManagerQuestNode* self);
    /* 01A */ bool (*IsHeadingMarker)(BGSStoryManagerQuestNode* self);
    /* 01B */ bool (*GetDangerous)(BGSStoryManagerQuestNode* self);
    /* 01C */ bool (*QHasCurrents)(BGSStoryManagerQuestNode* self);
    /* 01D */ bool (*GetObstacle)(BGSStoryManagerQuestNode* self);
    /* 01E */ bool (*QIsLODLandObject)(BGSStoryManagerQuestNode* self);
    /* 01F */ bool (*GetOnLocalMap)(BGSStoryManagerQuestNode* self);
    /* 020 */ bool (*GetMustUpdate)(BGSStoryManagerQuestNode* self);
    /* 021 */ void (*SetOnLocalMap)(BGSStoryManagerQuestNode* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(BGSStoryManagerQuestNode* self);
    /* 023 */ void (*SetDelete)(BGSStoryManagerQuestNode* self, bool set);
    /* 024 */ void (*SetAltered)(BGSStoryManagerQuestNode* self, bool set);
    /* 025 */ void (*SaveObjectBound)(BGSStoryManagerQuestNode* self);
    /* 026 */ void (*LoadObjectBound)(BGSStoryManagerQuestNode* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(BGSStoryManagerQuestNode* self);
    /* 028 */ bool (*IsObject)(BGSStoryManagerQuestNode* self);
    /* 029 */ bool (*IsMagicItem)(BGSStoryManagerQuestNode* self);
    /* 02A */ bool (*IsWater)(BGSStoryManagerQuestNode* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(BGSStoryManagerQuestNode* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(BGSStoryManagerQuestNode* self);
    /* 02D */ uint32_t (*GetRefCount)(BGSStoryManagerQuestNode* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(BGSStoryManagerQuestNode* self, void* tag);
    /* 02F */ void (*Copy)(BGSStoryManagerQuestNode* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(BGSStoryManagerQuestNode* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(BGSStoryManagerQuestNode* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(BGSStoryManagerQuestNode* self);
    /* 033 */ bool (*SetFormEditorID)(BGSStoryManagerQuestNode* self, const char* str);
    /* 034 */ bool (*IsParentForm)(BGSStoryManagerQuestNode* self);
    /* 035 */ bool (*IsParentFormTree)(BGSStoryManagerQuestNode* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(BGSStoryManagerQuestNode* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(BGSStoryManagerQuestNode* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(BGSStoryManagerQuestNode* self);
    /* 03A */ bool (*QAvailableInGame)(BGSStoryManagerQuestNode* self);
    /* 03B */ uint32_t (*QChildCount)(BGSStoryManagerQuestNode* self);
    /* 03C */ void* (*GetChild)(BGSStoryManagerQuestNode* self, uint32_t idx);
    /* 03D */ void* (*QConditions)(BGSStoryManagerQuestNode* self);
    /* 03E */ void* AcceptVisitor;
};
static_assert(sizeof(BGSStoryManagerQuestNode_vtbl) == 0x1F8, "BGSStoryManagerQuestNode vtable");

struct BGSStoryManagerQuestNode : public BGSStoryManagerNodeBase {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSStoryManagerQuestNode();         // slot 000
    virtual SKD_METHOD void ClearData() override;       // slot 005  sub_1405383b0
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 006  sub_1405384a0
    virtual SKD_METHOD void SaveGame(BGSSaveFormBuffer* buf__p /* src: GUESS (medium) */) override; // slot 00E  sub_140539050
    virtual SKD_METHOD void LoadGame(BGSLoadFormBuffer* buf /* src: GUESS (medium) */) override; // slot 00F  sub_1405390f0
    virtual void Revert(BGSLoadFormBuffer* buf) override; // slot 012  retail: sub_140539020
    virtual void InitItemImpl() override;               // slot 013  retail: sub_140538710
    virtual SKD_METHOD unsigned int QChildCount() override; // slot 03B  sub_140537f10
    virtual void* GetChild(uint32_t idx) override;      // slot 03C  retail: sub_140538390
    virtual SKD_METHOD long long AcceptVisitor(BGSStoryManagerQuestFinder* a2) override; // slot 03E  sub_140538c20

    // flat union member was: const BGSStoryManagerQuestNode_vtbl* vtbl;    // classhdr: vtable access

    clib::BSTArray<TESQuest*> quests;         // 48  BSTArray<TESQuest*>
    clib::BSTScatterTable perQuestFlags;      // 60  BSTHashMap<TESQuest*, std::uint32_t>
    clib::BSTScatterTable perQuestHoursUntilReset; // 90  BSTHashMap<TESQuest*, float>
    uint32_t numQuestsToStart;                // C0  std::uint32_t
    uint32_t padC4;                           // C4  std::uint32_t
    clib::BSTArray<float> childrenLastRun;    // C8  BSTArray<float>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD float GetPerQuestHoursUntilReset(TESQuest* key /* src: GUESS (medium) */); // sub_1405382a0
    SKD_METHOD unsigned InitItemImpl_140538710();       // sub_140538710
    SKD_METHOD BGSStoryManagerQuestNode* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_140539190
    SKD_METHOD unsigned GetQuestsStarted();             // sub_140538c40
    SKD_METHOD unsigned int ResetRunStateForAllChildren(int resetStamp /* src: GUESS (medium) */); // sub_140538d70
    SKD_METHOD bool ShouldRunQuest(int matchId /* src: GUESS (medium) */, unsigned int slot /* src: GUESS (medium) */); // sub_140538e50
    SKD_METHOD char GetQuestHoursUntilReset(unsigned long long* key /* src: GUESS (medium) */); // sub_1405376d0
    SKD_METHOD void Revert_140539020();                 // sub_140539020
    SKD_METHOD __int64 SetHashedFlagBit(unsigned long long key /* src: GUESS (high) */, unsigned bit /* src: GUESS (medium) */, bool set /* src: GUESS (medium) */); // sub_140538150
};

static_assert(sizeof(BGSStoryManagerQuestNode) == 0xE0, "BGSStoryManagerQuestNode layout");
static_assert(offsetof(BGSStoryManagerQuestNode, sourceFiles) == 0x08, "BGSStoryManagerQuestNode layout");
static_assert(offsetof(BGSStoryManagerQuestNode, formFlags) == 0x10, "BGSStoryManagerQuestNode layout");
static_assert(offsetof(BGSStoryManagerQuestNode, formID) == 0x14, "BGSStoryManagerQuestNode layout");
static_assert(offsetof(BGSStoryManagerQuestNode, inGameFormFlags) == 0x18, "BGSStoryManagerQuestNode layout");
static_assert(offsetof(BGSStoryManagerQuestNode, formType) == 0x1A, "BGSStoryManagerQuestNode layout");
static_assert(offsetof(BGSStoryManagerQuestNode, pad1B) == 0x1B, "BGSStoryManagerQuestNode layout");
static_assert(offsetof(BGSStoryManagerQuestNode, pad1C) == 0x1C, "BGSStoryManagerQuestNode layout");
static_assert(offsetof(BGSStoryManagerQuestNode, lastVisitorID) == 0x20, "BGSStoryManagerQuestNode layout");
static_assert(offsetof(BGSStoryManagerQuestNode, pad24) == 0x24, "BGSStoryManagerQuestNode layout");
static_assert(offsetof(BGSStoryManagerQuestNode, parent) == 0x28, "BGSStoryManagerQuestNode layout");
static_assert(offsetof(BGSStoryManagerQuestNode, previousSibling) == 0x30, "BGSStoryManagerQuestNode layout");
static_assert(offsetof(BGSStoryManagerQuestNode, maxQuests) == 0x38, "BGSStoryManagerQuestNode layout");
static_assert(offsetof(BGSStoryManagerQuestNode, flags) == 0x3C, "BGSStoryManagerQuestNode layout");
static_assert(offsetof(BGSStoryManagerQuestNode, conditions) == 0x40, "BGSStoryManagerQuestNode layout");
static_assert(offsetof(BGSStoryManagerQuestNode, quests) == 0x48, "BGSStoryManagerQuestNode layout");
static_assert(offsetof(BGSStoryManagerQuestNode, perQuestFlags) == 0x60, "BGSStoryManagerQuestNode layout");
static_assert(offsetof(BGSStoryManagerQuestNode, perQuestHoursUntilReset) == 0x90, "BGSStoryManagerQuestNode layout");
static_assert(offsetof(BGSStoryManagerQuestNode, numQuestsToStart) == 0xC0, "BGSStoryManagerQuestNode layout");
static_assert(offsetof(BGSStoryManagerQuestNode, padC4) == 0xC4, "BGSStoryManagerQuestNode layout");
static_assert(offsetof(BGSStoryManagerQuestNode, childrenLastRun) == 0xC8, "BGSStoryManagerQuestNode layout");
