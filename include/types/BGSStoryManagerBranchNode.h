// BGSStoryManagerBranchNode -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSStoryManagerBranchNode.cpp;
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

struct BGSStoryManagerNodeBase;
struct BaseFormComponent;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct BGSStoryManagerBranchNode;

struct BGSStoryManagerQuestFinder;  // classhdr: method type
struct BGSStoryManagerBranchNode_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSStoryManagerBranchNode* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSStoryManagerBranchNode* self);
    /* 002 */ void (*ClearDataComponent)(BGSStoryManagerBranchNode* self);
    /* 003 */ void (*CopyComponent)(BGSStoryManagerBranchNode* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(BGSStoryManagerBranchNode* self);
    /* 005 */ void (*ClearData)(BGSStoryManagerBranchNode* self);
    /* 006 */ bool (*Load)(BGSStoryManagerBranchNode* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(BGSStoryManagerBranchNode* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(BGSStoryManagerBranchNode* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(BGSStoryManagerBranchNode* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(BGSStoryManagerBranchNode* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(BGSStoryManagerBranchNode* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(BGSStoryManagerBranchNode* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(BGSStoryManagerBranchNode* self, void* buf);
    /* 00E */ void (*SaveGame)(BGSStoryManagerBranchNode* self, void* buf);
    /* 00F */ void (*LoadGame)(BGSStoryManagerBranchNode* self, void* buf);
    /* 010 */ void (*InitLoadGame)(BGSStoryManagerBranchNode* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(BGSStoryManagerBranchNode* self, void* buf);
    /* 012 */ void (*Revert)(BGSStoryManagerBranchNode* self, void* buf);
    /* 013 */ void (*InitItemImpl)(BGSStoryManagerBranchNode* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(BGSStoryManagerBranchNode* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(BGSStoryManagerBranchNode* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(BGSStoryManagerBranchNode* self);
    /* 018 */ bool (*GetRandomAnim)(BGSStoryManagerBranchNode* self);
    /* 019 */ bool (*GetPlayable)(BGSStoryManagerBranchNode* self);
    /* 01A */ bool (*IsHeadingMarker)(BGSStoryManagerBranchNode* self);
    /* 01B */ bool (*GetDangerous)(BGSStoryManagerBranchNode* self);
    /* 01C */ bool (*QHasCurrents)(BGSStoryManagerBranchNode* self);
    /* 01D */ bool (*GetObstacle)(BGSStoryManagerBranchNode* self);
    /* 01E */ bool (*QIsLODLandObject)(BGSStoryManagerBranchNode* self);
    /* 01F */ bool (*GetOnLocalMap)(BGSStoryManagerBranchNode* self);
    /* 020 */ bool (*GetMustUpdate)(BGSStoryManagerBranchNode* self);
    /* 021 */ void (*SetOnLocalMap)(BGSStoryManagerBranchNode* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(BGSStoryManagerBranchNode* self);
    /* 023 */ void (*SetDelete)(BGSStoryManagerBranchNode* self, bool set);
    /* 024 */ void (*SetAltered)(BGSStoryManagerBranchNode* self, bool set);
    /* 025 */ void (*SaveObjectBound)(BGSStoryManagerBranchNode* self);
    /* 026 */ void (*LoadObjectBound)(BGSStoryManagerBranchNode* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(BGSStoryManagerBranchNode* self);
    /* 028 */ bool (*IsObject)(BGSStoryManagerBranchNode* self);
    /* 029 */ bool (*IsMagicItem)(BGSStoryManagerBranchNode* self);
    /* 02A */ bool (*IsWater)(BGSStoryManagerBranchNode* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(BGSStoryManagerBranchNode* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(BGSStoryManagerBranchNode* self);
    /* 02D */ uint32_t (*GetRefCount)(BGSStoryManagerBranchNode* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(BGSStoryManagerBranchNode* self, void* tag);
    /* 02F */ void (*Copy)(BGSStoryManagerBranchNode* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(BGSStoryManagerBranchNode* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(BGSStoryManagerBranchNode* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(BGSStoryManagerBranchNode* self);
    /* 033 */ bool (*SetFormEditorID)(BGSStoryManagerBranchNode* self, const char* str);
    /* 034 */ bool (*IsParentForm)(BGSStoryManagerBranchNode* self);
    /* 035 */ bool (*IsParentFormTree)(BGSStoryManagerBranchNode* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(BGSStoryManagerBranchNode* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(BGSStoryManagerBranchNode* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(BGSStoryManagerBranchNode* self);
    /* 03A */ bool (*QAvailableInGame)(BGSStoryManagerBranchNode* self);
    /* 03B */ uint32_t (*QChildCount)(BGSStoryManagerBranchNode* self);
    /* 03C */ void* (*GetChild)(BGSStoryManagerBranchNode* self, uint32_t idx);
    /* 03D */ void* (*QConditions)(BGSStoryManagerBranchNode* self);
    /* 03E */ void* AcceptVisitor;
};
static_assert(sizeof(BGSStoryManagerBranchNode_vtbl) == 0x1F8, "BGSStoryManagerBranchNode vtable");

struct BGSStoryManagerBranchNode : public BGSStoryManagerNodeBase {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSStoryManagerBranchNode();        // slot 000
    virtual void ClearData() override;                  // slot 005  retail: sub_1405358c0
    virtual SKD_METHOD void InitItemImpl() override;    // slot 013  sub_1405358d0
    virtual SKD_METHOD unsigned int QChildCount() override; // slot 03B  sub_1401c8500
    virtual void* GetChild(uint32_t idx) override;      // slot 03C  retail: sub_1401c7cd0
    virtual SKD_METHOD long long AcceptVisitor(BGSStoryManagerQuestFinder* other) override; // slot 03E  sub_140535900

    // flat union member was: const BGSStoryManagerBranchNode_vtbl* vtbl;   // classhdr: vtable access

    clib::BSTArray<BGSStoryManagerNodeBase*> children; // 48  BSTArray<BGSStoryManagerNodeBase*>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSStoryManagerBranchNode* DeletingDtor(unsigned int flags);       // sub_1401c71a0
    SKD_METHOD __int64 AddChild(BGSStoryManagerNodeBase* child /* src: GUESS (high) */, unsigned index /* src: GUESS (medium) */, char linkSiblings /* src: GUESS (medium) */); // sub_140535660
    SKD_METHOD bool RemoveChild(void* elem__p, bool updateLink); // sub_1405357a0
    SKD_METHOD void Destruct_140536020();               // sub_140536020
};

static_assert(sizeof(BGSStoryManagerBranchNode) == 0x60, "BGSStoryManagerBranchNode layout");
static_assert(offsetof(BGSStoryManagerBranchNode, sourceFiles) == 0x08, "BGSStoryManagerBranchNode layout");
static_assert(offsetof(BGSStoryManagerBranchNode, formFlags) == 0x10, "BGSStoryManagerBranchNode layout");
static_assert(offsetof(BGSStoryManagerBranchNode, formID) == 0x14, "BGSStoryManagerBranchNode layout");
static_assert(offsetof(BGSStoryManagerBranchNode, inGameFormFlags) == 0x18, "BGSStoryManagerBranchNode layout");
static_assert(offsetof(BGSStoryManagerBranchNode, formType) == 0x1A, "BGSStoryManagerBranchNode layout");
static_assert(offsetof(BGSStoryManagerBranchNode, pad1B) == 0x1B, "BGSStoryManagerBranchNode layout");
static_assert(offsetof(BGSStoryManagerBranchNode, pad1C) == 0x1C, "BGSStoryManagerBranchNode layout");
static_assert(offsetof(BGSStoryManagerBranchNode, lastVisitorID) == 0x20, "BGSStoryManagerBranchNode layout");
static_assert(offsetof(BGSStoryManagerBranchNode, pad24) == 0x24, "BGSStoryManagerBranchNode layout");
static_assert(offsetof(BGSStoryManagerBranchNode, parent) == 0x28, "BGSStoryManagerBranchNode layout");
static_assert(offsetof(BGSStoryManagerBranchNode, previousSibling) == 0x30, "BGSStoryManagerBranchNode layout");
static_assert(offsetof(BGSStoryManagerBranchNode, maxQuests) == 0x38, "BGSStoryManagerBranchNode layout");
static_assert(offsetof(BGSStoryManagerBranchNode, flags) == 0x3C, "BGSStoryManagerBranchNode layout");
static_assert(offsetof(BGSStoryManagerBranchNode, conditions) == 0x40, "BGSStoryManagerBranchNode layout");
static_assert(offsetof(BGSStoryManagerBranchNode, children) == 0x48, "BGSStoryManagerBranchNode layout");
