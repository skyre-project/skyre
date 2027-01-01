// BGSStoryManagerEventNode -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSStoryManagerEventNode.cpp;
// keep it in step with the class file.
// REAL BASES: BGSStoryManagerBranchNode at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSStoryManagerBranchNode=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSStoryManagerBranchNode.h"

struct BGSRegisteredStoryEvent;
struct BGSStoryManagerBranchNode;
struct BGSStoryManagerNodeBase;
struct BaseFormComponent;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct BGSStoryManagerEventNode;

struct BGSStoryManagerEventNode_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSStoryManagerEventNode* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSStoryManagerEventNode* self);
    /* 002 */ void (*ClearDataComponent)(BGSStoryManagerEventNode* self);
    /* 003 */ void (*CopyComponent)(BGSStoryManagerEventNode* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(BGSStoryManagerEventNode* self);
    /* 005 */ void (*ClearData)(BGSStoryManagerEventNode* self);
    /* 006 */ bool (*Load)(BGSStoryManagerEventNode* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(BGSStoryManagerEventNode* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(BGSStoryManagerEventNode* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(BGSStoryManagerEventNode* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(BGSStoryManagerEventNode* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(BGSStoryManagerEventNode* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(BGSStoryManagerEventNode* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(BGSStoryManagerEventNode* self, void* buf);
    /* 00E */ void (*SaveGame)(BGSStoryManagerEventNode* self, void* buf);
    /* 00F */ void (*LoadGame)(BGSStoryManagerEventNode* self, void* buf);
    /* 010 */ void (*InitLoadGame)(BGSStoryManagerEventNode* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(BGSStoryManagerEventNode* self, void* buf);
    /* 012 */ void (*Revert)(BGSStoryManagerEventNode* self, void* buf);
    /* 013 */ void (*InitItemImpl)(BGSStoryManagerEventNode* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(BGSStoryManagerEventNode* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(BGSStoryManagerEventNode* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(BGSStoryManagerEventNode* self);
    /* 018 */ bool (*GetRandomAnim)(BGSStoryManagerEventNode* self);
    /* 019 */ bool (*GetPlayable)(BGSStoryManagerEventNode* self);
    /* 01A */ bool (*IsHeadingMarker)(BGSStoryManagerEventNode* self);
    /* 01B */ bool (*GetDangerous)(BGSStoryManagerEventNode* self);
    /* 01C */ bool (*QHasCurrents)(BGSStoryManagerEventNode* self);
    /* 01D */ bool (*GetObstacle)(BGSStoryManagerEventNode* self);
    /* 01E */ bool (*QIsLODLandObject)(BGSStoryManagerEventNode* self);
    /* 01F */ bool (*GetOnLocalMap)(BGSStoryManagerEventNode* self);
    /* 020 */ bool (*GetMustUpdate)(BGSStoryManagerEventNode* self);
    /* 021 */ void (*SetOnLocalMap)(BGSStoryManagerEventNode* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(BGSStoryManagerEventNode* self);
    /* 023 */ void (*SetDelete)(BGSStoryManagerEventNode* self, bool set);
    /* 024 */ void (*SetAltered)(BGSStoryManagerEventNode* self, bool set);
    /* 025 */ void (*SaveObjectBound)(BGSStoryManagerEventNode* self);
    /* 026 */ void (*LoadObjectBound)(BGSStoryManagerEventNode* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(BGSStoryManagerEventNode* self);
    /* 028 */ bool (*IsObject)(BGSStoryManagerEventNode* self);
    /* 029 */ bool (*IsMagicItem)(BGSStoryManagerEventNode* self);
    /* 02A */ bool (*IsWater)(BGSStoryManagerEventNode* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(BGSStoryManagerEventNode* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(BGSStoryManagerEventNode* self);
    /* 02D */ uint32_t (*GetRefCount)(BGSStoryManagerEventNode* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(BGSStoryManagerEventNode* self, void* tag);
    /* 02F */ void (*Copy)(BGSStoryManagerEventNode* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(BGSStoryManagerEventNode* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(BGSStoryManagerEventNode* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(BGSStoryManagerEventNode* self);
    /* 033 */ bool (*SetFormEditorID)(BGSStoryManagerEventNode* self, const char* str);
    /* 034 */ bool (*IsParentForm)(BGSStoryManagerEventNode* self);
    /* 035 */ bool (*IsParentFormTree)(BGSStoryManagerEventNode* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(BGSStoryManagerEventNode* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(BGSStoryManagerEventNode* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(BGSStoryManagerEventNode* self);
    /* 03A */ bool (*QAvailableInGame)(BGSStoryManagerEventNode* self);
    /* 03B */ uint32_t (*QChildCount)(BGSStoryManagerEventNode* self);
    /* 03C */ void* (*GetChild)(BGSStoryManagerEventNode* self, uint32_t idx);
    /* 03D */ void* (*QConditions)(BGSStoryManagerEventNode* self);
    /* 03E */ void* AcceptVisitor;
};
static_assert(sizeof(BGSStoryManagerEventNode_vtbl) == 0x1F8, "BGSStoryManagerEventNode vtable");

struct BGSStoryManagerEventNode : public BGSStoryManagerBranchNode {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSStoryManagerEventNode();         // slot 000
    virtual SKD_METHOD void InitializeData() override;  // slot 004  sub_140535c10
    virtual void ClearData() override;                  // slot 005  retail: sub_140535c40
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 006  sub_140535c50
    virtual void InitItemImpl() override;               // slot 013  retail: sub_140535ce0
    virtual SKD_METHOD const char* GetFormEditorID() override; // slot 032  sub_140535d60

    // flat union member was: const BGSStoryManagerEventNode_vtbl* vtbl;    // classhdr: vtable access

    BGSRegisteredStoryEvent* event;           // 60

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int InitItemImpl_140535ce0();   // sub_140535ce0
    SKD_METHOD BGSStoryManagerEventNode* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140535d90
    __declspec(noinline) void** Destruct();                       // sub_1405360c0
};

static_assert(sizeof(BGSStoryManagerEventNode) == 0x68, "BGSStoryManagerEventNode layout");
static_assert(offsetof(BGSStoryManagerEventNode, sourceFiles) == 0x08, "BGSStoryManagerEventNode layout");
static_assert(offsetof(BGSStoryManagerEventNode, formFlags) == 0x10, "BGSStoryManagerEventNode layout");
static_assert(offsetof(BGSStoryManagerEventNode, formID) == 0x14, "BGSStoryManagerEventNode layout");
static_assert(offsetof(BGSStoryManagerEventNode, inGameFormFlags) == 0x18, "BGSStoryManagerEventNode layout");
static_assert(offsetof(BGSStoryManagerEventNode, formType) == 0x1A, "BGSStoryManagerEventNode layout");
static_assert(offsetof(BGSStoryManagerEventNode, pad1B) == 0x1B, "BGSStoryManagerEventNode layout");
static_assert(offsetof(BGSStoryManagerEventNode, pad1C) == 0x1C, "BGSStoryManagerEventNode layout");
static_assert(offsetof(BGSStoryManagerEventNode, lastVisitorID) == 0x20, "BGSStoryManagerEventNode layout");
static_assert(offsetof(BGSStoryManagerEventNode, pad24) == 0x24, "BGSStoryManagerEventNode layout");
static_assert(offsetof(BGSStoryManagerEventNode, parent) == 0x28, "BGSStoryManagerEventNode layout");
static_assert(offsetof(BGSStoryManagerEventNode, previousSibling) == 0x30, "BGSStoryManagerEventNode layout");
static_assert(offsetof(BGSStoryManagerEventNode, maxQuests) == 0x38, "BGSStoryManagerEventNode layout");
static_assert(offsetof(BGSStoryManagerEventNode, flags) == 0x3C, "BGSStoryManagerEventNode layout");
static_assert(offsetof(BGSStoryManagerEventNode, conditions) == 0x40, "BGSStoryManagerEventNode layout");
static_assert(offsetof(BGSStoryManagerEventNode, children) == 0x48, "BGSStoryManagerEventNode layout");
static_assert(offsetof(BGSStoryManagerEventNode, event) == 0x60, "BGSStoryManagerEventNode layout");
