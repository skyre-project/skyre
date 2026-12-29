// BGSFootstep -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSFootstep.cpp;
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

struct BGSImpactDataSet;
struct BaseFormComponent;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct BGSFootstep;

struct BGSFootstep_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSFootstep* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSFootstep* self);
    /* 002 */ void (*ClearDataComponent)(BGSFootstep* self);
    /* 003 */ void (*CopyComponent)(BGSFootstep* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(BGSFootstep* self);
    /* 005 */ void (*ClearData)(BGSFootstep* self);
    /* 006 */ bool (*Load)(BGSFootstep* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(BGSFootstep* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(BGSFootstep* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(BGSFootstep* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(BGSFootstep* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(BGSFootstep* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(BGSFootstep* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(BGSFootstep* self, void* buf);
    /* 00E */ void (*SaveGame)(BGSFootstep* self, void* buf);
    /* 00F */ void (*LoadGame)(BGSFootstep* self, void* buf);
    /* 010 */ void (*InitLoadGame)(BGSFootstep* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(BGSFootstep* self, void* buf);
    /* 012 */ void (*Revert)(BGSFootstep* self, void* buf);
    /* 013 */ void (*InitItemImpl)(BGSFootstep* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(BGSFootstep* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(BGSFootstep* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(BGSFootstep* self);
    /* 018 */ bool (*GetRandomAnim)(BGSFootstep* self);
    /* 019 */ bool (*GetPlayable)(BGSFootstep* self);
    /* 01A */ bool (*IsHeadingMarker)(BGSFootstep* self);
    /* 01B */ bool (*GetDangerous)(BGSFootstep* self);
    /* 01C */ bool (*QHasCurrents)(BGSFootstep* self);
    /* 01D */ bool (*GetObstacle)(BGSFootstep* self);
    /* 01E */ bool (*QIsLODLandObject)(BGSFootstep* self);
    /* 01F */ bool (*GetOnLocalMap)(BGSFootstep* self);
    /* 020 */ bool (*GetMustUpdate)(BGSFootstep* self);
    /* 021 */ void (*SetOnLocalMap)(BGSFootstep* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(BGSFootstep* self);
    /* 023 */ void (*SetDelete)(BGSFootstep* self, bool set);
    /* 024 */ void (*SetAltered)(BGSFootstep* self, bool set);
    /* 025 */ void (*SaveObjectBound)(BGSFootstep* self);
    /* 026 */ void (*LoadObjectBound)(BGSFootstep* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(BGSFootstep* self);
    /* 028 */ bool (*IsObject)(BGSFootstep* self);
    /* 029 */ bool (*IsMagicItem)(BGSFootstep* self);
    /* 02A */ bool (*IsWater)(BGSFootstep* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(BGSFootstep* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(BGSFootstep* self);
    /* 02D */ uint32_t (*GetRefCount)(BGSFootstep* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(BGSFootstep* self, void* tag);
    /* 02F */ void (*Copy)(BGSFootstep* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(BGSFootstep* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(BGSFootstep* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(BGSFootstep* self);
    /* 033 */ bool (*SetFormEditorID)(BGSFootstep* self, const char* str);
    /* 034 */ bool (*IsParentForm)(BGSFootstep* self);
    /* 035 */ bool (*IsParentFormTree)(BGSFootstep* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(BGSFootstep* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(BGSFootstep* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(BGSFootstep* self);
    /* 03A */ bool (*QAvailableInGame)(BGSFootstep* self);
};
static_assert(sizeof(BGSFootstep_vtbl) == 0x1D8, "BGSFootstep vtable");

struct BGSFootstep : public TESForm {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSFootstep();                      // slot 000
    virtual SKD_METHOD void InitializeData() override;  // slot 004  sub_14031c770
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 006  sub_14031c7c0
    virtual void InitItemImpl() override;               // slot 013  retail: sub_14031ca20

    // flat union member was: const BGSFootstep_vtbl* vtbl;                 // classhdr: vtable access

    clib::BSFixedString tag;                  // 20  BSFixedString
    BGSImpactDataSet* impactSet;              // 28

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long* Construct();                  // sub_14031c730
    SKD_METHOD long long InitItemImpl_14031ca20();      // sub_14031ca20
    SKD_METHOD BGSFootstep* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_14031cac0
};

static_assert(sizeof(BGSFootstep) == 0x30, "BGSFootstep layout");
static_assert(offsetof(BGSFootstep, sourceFiles) == 0x08, "BGSFootstep layout");
static_assert(offsetof(BGSFootstep, formFlags) == 0x10, "BGSFootstep layout");
static_assert(offsetof(BGSFootstep, formID) == 0x14, "BGSFootstep layout");
static_assert(offsetof(BGSFootstep, inGameFormFlags) == 0x18, "BGSFootstep layout");
static_assert(offsetof(BGSFootstep, formType) == 0x1A, "BGSFootstep layout");
static_assert(offsetof(BGSFootstep, pad1B) == 0x1B, "BGSFootstep layout");
static_assert(offsetof(BGSFootstep, pad1C) == 0x1C, "BGSFootstep layout");
static_assert(offsetof(BGSFootstep, tag) == 0x20, "BGSFootstep layout");
static_assert(offsetof(BGSFootstep, impactSet) == 0x28, "BGSFootstep layout");
