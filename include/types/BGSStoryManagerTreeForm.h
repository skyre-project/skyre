// BGSStoryManagerTreeForm -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSStoryManagerTreeForm.cpp;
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

struct BaseFormComponent;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct BGSStoryManagerTreeForm;

struct BGSStoryManagerQuestFinder;  // classhdr: method type
struct BGSStoryManagerTreeForm_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSStoryManagerTreeForm* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSStoryManagerTreeForm* self);
    /* 002 */ void (*ClearDataComponent)(BGSStoryManagerTreeForm* self);
    /* 003 */ void (*CopyComponent)(BGSStoryManagerTreeForm* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(BGSStoryManagerTreeForm* self);
    /* 005 */ void (*ClearData)(BGSStoryManagerTreeForm* self);
    /* 006 */ bool (*Load)(BGSStoryManagerTreeForm* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(BGSStoryManagerTreeForm* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(BGSStoryManagerTreeForm* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(BGSStoryManagerTreeForm* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(BGSStoryManagerTreeForm* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(BGSStoryManagerTreeForm* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(BGSStoryManagerTreeForm* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(BGSStoryManagerTreeForm* self, void* buf);
    /* 00E */ void (*SaveGame)(BGSStoryManagerTreeForm* self, void* buf);
    /* 00F */ void (*LoadGame)(BGSStoryManagerTreeForm* self, void* buf);
    /* 010 */ void (*InitLoadGame)(BGSStoryManagerTreeForm* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(BGSStoryManagerTreeForm* self, void* buf);
    /* 012 */ void (*Revert)(BGSStoryManagerTreeForm* self, void* buf);
    /* 013 */ void (*InitItemImpl)(BGSStoryManagerTreeForm* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(BGSStoryManagerTreeForm* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(BGSStoryManagerTreeForm* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(BGSStoryManagerTreeForm* self);
    /* 018 */ bool (*GetRandomAnim)(BGSStoryManagerTreeForm* self);
    /* 019 */ bool (*GetPlayable)(BGSStoryManagerTreeForm* self);
    /* 01A */ bool (*IsHeadingMarker)(BGSStoryManagerTreeForm* self);
    /* 01B */ bool (*GetDangerous)(BGSStoryManagerTreeForm* self);
    /* 01C */ bool (*QHasCurrents)(BGSStoryManagerTreeForm* self);
    /* 01D */ bool (*GetObstacle)(BGSStoryManagerTreeForm* self);
    /* 01E */ bool (*QIsLODLandObject)(BGSStoryManagerTreeForm* self);
    /* 01F */ bool (*GetOnLocalMap)(BGSStoryManagerTreeForm* self);
    /* 020 */ bool (*GetMustUpdate)(BGSStoryManagerTreeForm* self);
    /* 021 */ void (*SetOnLocalMap)(BGSStoryManagerTreeForm* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(BGSStoryManagerTreeForm* self);
    /* 023 */ void (*SetDelete)(BGSStoryManagerTreeForm* self, bool set);
    /* 024 */ void (*SetAltered)(BGSStoryManagerTreeForm* self, bool set);
    /* 025 */ void (*SaveObjectBound)(BGSStoryManagerTreeForm* self);
    /* 026 */ void (*LoadObjectBound)(BGSStoryManagerTreeForm* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(BGSStoryManagerTreeForm* self);
    /* 028 */ bool (*IsObject)(BGSStoryManagerTreeForm* self);
    /* 029 */ bool (*IsMagicItem)(BGSStoryManagerTreeForm* self);
    /* 02A */ bool (*IsWater)(BGSStoryManagerTreeForm* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(BGSStoryManagerTreeForm* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(BGSStoryManagerTreeForm* self);
    /* 02D */ uint32_t (*GetRefCount)(BGSStoryManagerTreeForm* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(BGSStoryManagerTreeForm* self, void* tag);
    /* 02F */ void (*Copy)(BGSStoryManagerTreeForm* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(BGSStoryManagerTreeForm* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(BGSStoryManagerTreeForm* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(BGSStoryManagerTreeForm* self);
    /* 033 */ bool (*SetFormEditorID)(BGSStoryManagerTreeForm* self, const char* str);
    /* 034 */ bool (*IsParentForm)(BGSStoryManagerTreeForm* self);
    /* 035 */ bool (*IsParentFormTree)(BGSStoryManagerTreeForm* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(BGSStoryManagerTreeForm* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(BGSStoryManagerTreeForm* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(BGSStoryManagerTreeForm* self);
    /* 03A */ bool (*QAvailableInGame)(BGSStoryManagerTreeForm* self);
    /* 03B */ uint32_t (*QChildCount)(BGSStoryManagerTreeForm* self);
    /* 03C */ void* (*GetChild)(BGSStoryManagerTreeForm* self, uint32_t idx);
    /* 03D */ void* (*QConditions)(BGSStoryManagerTreeForm* self);
    /* 03E */ void* AcceptVisitor;
};
static_assert(sizeof(BGSStoryManagerTreeForm_vtbl) == 0x1F8, "BGSStoryManagerTreeForm vtable");

struct BGSStoryManagerTreeForm : public TESForm {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSStoryManagerTreeForm();          // slot 000
    virtual uint32_t QChildCount();                     // slot 03B
    virtual void* GetChild(uint32_t idx);               // slot 03C
    virtual void* QConditions();                        // slot 03D
    virtual long long AcceptVisitor(BGSStoryManagerQuestFinder* other); // slot 03E  signature: slot_sigs.csv (sigunify)

    // flat union member was: const BGSStoryManagerTreeForm_vtbl* vtbl;     // classhdr: vtable access

    uint32_t lastVisitorID;                   // 20  std::uint32_t
    uint32_t pad24;                           // 24  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSStoryManagerTreeForm* DeletingDtor(unsigned int freeSelf /* src: GUESS (medium) */);       // sub_1401c72c0
};

static_assert(sizeof(BGSStoryManagerTreeForm) == 0x28, "BGSStoryManagerTreeForm layout");
static_assert(offsetof(BGSStoryManagerTreeForm, sourceFiles) == 0x08, "BGSStoryManagerTreeForm layout");
static_assert(offsetof(BGSStoryManagerTreeForm, formFlags) == 0x10, "BGSStoryManagerTreeForm layout");
static_assert(offsetof(BGSStoryManagerTreeForm, formID) == 0x14, "BGSStoryManagerTreeForm layout");
static_assert(offsetof(BGSStoryManagerTreeForm, inGameFormFlags) == 0x18, "BGSStoryManagerTreeForm layout");
static_assert(offsetof(BGSStoryManagerTreeForm, formType) == 0x1A, "BGSStoryManagerTreeForm layout");
static_assert(offsetof(BGSStoryManagerTreeForm, pad1B) == 0x1B, "BGSStoryManagerTreeForm layout");
static_assert(offsetof(BGSStoryManagerTreeForm, pad1C) == 0x1C, "BGSStoryManagerTreeForm layout");
static_assert(offsetof(BGSStoryManagerTreeForm, lastVisitorID) == 0x20, "BGSStoryManagerTreeForm layout");
static_assert(offsetof(BGSStoryManagerTreeForm, pad24) == 0x24, "BGSStoryManagerTreeForm layout");
