// BGSStoryManagerNodeBase -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSStoryManagerNodeBase.cpp;
// keep it in step with the class file.
// REAL BASES: BGSStoryManagerTreeForm at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSStoryManagerTreeForm=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSStoryManagerTreeForm.h"

struct BGSStoryManagerBranchNode;
struct BaseFormComponent;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct BGSStoryManagerNodeBase;

struct BGSStoryManagerNodeBase_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSStoryManagerNodeBase* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSStoryManagerNodeBase* self);
    /* 002 */ void (*ClearDataComponent)(BGSStoryManagerNodeBase* self);
    /* 003 */ void (*CopyComponent)(BGSStoryManagerNodeBase* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(BGSStoryManagerNodeBase* self);
    /* 005 */ void (*ClearData)(BGSStoryManagerNodeBase* self);
    /* 006 */ bool (*Load)(BGSStoryManagerNodeBase* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(BGSStoryManagerNodeBase* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(BGSStoryManagerNodeBase* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(BGSStoryManagerNodeBase* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(BGSStoryManagerNodeBase* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(BGSStoryManagerNodeBase* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(BGSStoryManagerNodeBase* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(BGSStoryManagerNodeBase* self, void* buf);
    /* 00E */ void (*SaveGame)(BGSStoryManagerNodeBase* self, void* buf);
    /* 00F */ void (*LoadGame)(BGSStoryManagerNodeBase* self, void* buf);
    /* 010 */ void (*InitLoadGame)(BGSStoryManagerNodeBase* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(BGSStoryManagerNodeBase* self, void* buf);
    /* 012 */ void (*Revert)(BGSStoryManagerNodeBase* self, void* buf);
    /* 013 */ void (*InitItemImpl)(BGSStoryManagerNodeBase* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(BGSStoryManagerNodeBase* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(BGSStoryManagerNodeBase* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(BGSStoryManagerNodeBase* self);
    /* 018 */ bool (*GetRandomAnim)(BGSStoryManagerNodeBase* self);
    /* 019 */ bool (*GetPlayable)(BGSStoryManagerNodeBase* self);
    /* 01A */ bool (*IsHeadingMarker)(BGSStoryManagerNodeBase* self);
    /* 01B */ bool (*GetDangerous)(BGSStoryManagerNodeBase* self);
    /* 01C */ bool (*QHasCurrents)(BGSStoryManagerNodeBase* self);
    /* 01D */ bool (*GetObstacle)(BGSStoryManagerNodeBase* self);
    /* 01E */ bool (*QIsLODLandObject)(BGSStoryManagerNodeBase* self);
    /* 01F */ bool (*GetOnLocalMap)(BGSStoryManagerNodeBase* self);
    /* 020 */ bool (*GetMustUpdate)(BGSStoryManagerNodeBase* self);
    /* 021 */ void (*SetOnLocalMap)(BGSStoryManagerNodeBase* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(BGSStoryManagerNodeBase* self);
    /* 023 */ void (*SetDelete)(BGSStoryManagerNodeBase* self, bool set);
    /* 024 */ void (*SetAltered)(BGSStoryManagerNodeBase* self, bool set);
    /* 025 */ void (*SaveObjectBound)(BGSStoryManagerNodeBase* self);
    /* 026 */ void (*LoadObjectBound)(BGSStoryManagerNodeBase* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(BGSStoryManagerNodeBase* self);
    /* 028 */ bool (*IsObject)(BGSStoryManagerNodeBase* self);
    /* 029 */ bool (*IsMagicItem)(BGSStoryManagerNodeBase* self);
    /* 02A */ bool (*IsWater)(BGSStoryManagerNodeBase* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(BGSStoryManagerNodeBase* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(BGSStoryManagerNodeBase* self);
    /* 02D */ uint32_t (*GetRefCount)(BGSStoryManagerNodeBase* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(BGSStoryManagerNodeBase* self, void* tag);
    /* 02F */ void (*Copy)(BGSStoryManagerNodeBase* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(BGSStoryManagerNodeBase* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(BGSStoryManagerNodeBase* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(BGSStoryManagerNodeBase* self);
    /* 033 */ bool (*SetFormEditorID)(BGSStoryManagerNodeBase* self, const char* str);
    /* 034 */ bool (*IsParentForm)(BGSStoryManagerNodeBase* self);
    /* 035 */ bool (*IsParentFormTree)(BGSStoryManagerNodeBase* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(BGSStoryManagerNodeBase* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(BGSStoryManagerNodeBase* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(BGSStoryManagerNodeBase* self);
    /* 03A */ bool (*QAvailableInGame)(BGSStoryManagerNodeBase* self);
    /* 03B */ uint32_t (*QChildCount)(BGSStoryManagerNodeBase* self);
    /* 03C */ void* (*GetChild)(BGSStoryManagerNodeBase* self, uint32_t idx);
    /* 03D */ void* (*QConditions)(BGSStoryManagerNodeBase* self);
    /* 03E */ void* AcceptVisitor;
};
static_assert(sizeof(BGSStoryManagerNodeBase_vtbl) == 0x1F8, "BGSStoryManagerNodeBase vtable");

struct BGSStoryManagerNodeBase : public BGSStoryManagerTreeForm {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSStoryManagerNodeBase();          // slot 000
    virtual SKD_METHOD void InitializeData() override;  // slot 004  sub_1405360f0
    virtual void ClearData() override;                  // slot 005  retail: sub_140536120
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 006  sub_140536180
    virtual void InitItemImpl() override;               // slot 013  retail: sub_1405363e0
    virtual void* QConditions() override;               // slot 03D  retail: sub_1401c8520

    // flat union member was: const BGSStoryManagerNodeBase_vtbl* vtbl;     // classhdr: vtable access

    BGSStoryManagerBranchNode* parent;        // 28
    BGSStoryManagerNodeBase* previousSibling; // 30
    uint32_t maxQuests;                       // 38  std::uint32_t
    clib::BGSStoryManagerNodeBase__Flags flags; // 3C  Flags
    clib::TESCondition conditions;            // 40  TESCondition

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Destruct();                         // sub_1401c69a0
    __declspec(noinline) BGSStoryManagerNodeBase* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1401c7260
    SKD_METHOD char ClearData_140536120();              // sub_140536120
    SKD_METHOD char InitItemImpl_1405363e0();           // sub_1405363e0
};

static_assert(sizeof(BGSStoryManagerNodeBase) == 0x48, "BGSStoryManagerNodeBase layout");
static_assert(offsetof(BGSStoryManagerNodeBase, sourceFiles) == 0x08, "BGSStoryManagerNodeBase layout");
static_assert(offsetof(BGSStoryManagerNodeBase, formFlags) == 0x10, "BGSStoryManagerNodeBase layout");
static_assert(offsetof(BGSStoryManagerNodeBase, formID) == 0x14, "BGSStoryManagerNodeBase layout");
static_assert(offsetof(BGSStoryManagerNodeBase, inGameFormFlags) == 0x18, "BGSStoryManagerNodeBase layout");
static_assert(offsetof(BGSStoryManagerNodeBase, formType) == 0x1A, "BGSStoryManagerNodeBase layout");
static_assert(offsetof(BGSStoryManagerNodeBase, pad1B) == 0x1B, "BGSStoryManagerNodeBase layout");
static_assert(offsetof(BGSStoryManagerNodeBase, pad1C) == 0x1C, "BGSStoryManagerNodeBase layout");
static_assert(offsetof(BGSStoryManagerNodeBase, lastVisitorID) == 0x20, "BGSStoryManagerNodeBase layout");
static_assert(offsetof(BGSStoryManagerNodeBase, pad24) == 0x24, "BGSStoryManagerNodeBase layout");
static_assert(offsetof(BGSStoryManagerNodeBase, parent) == 0x28, "BGSStoryManagerNodeBase layout");
static_assert(offsetof(BGSStoryManagerNodeBase, previousSibling) == 0x30, "BGSStoryManagerNodeBase layout");
static_assert(offsetof(BGSStoryManagerNodeBase, maxQuests) == 0x38, "BGSStoryManagerNodeBase layout");
static_assert(offsetof(BGSStoryManagerNodeBase, flags) == 0x3C, "BGSStoryManagerNodeBase layout");
static_assert(offsetof(BGSStoryManagerNodeBase, conditions) == 0x40, "BGSStoryManagerNodeBase layout");
