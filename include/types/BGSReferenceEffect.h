// BGSReferenceEffect -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSReferenceEffect.cpp;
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
struct BGSReferenceEffect;

struct BGSReferenceEffect_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSReferenceEffect* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSReferenceEffect* self);
    /* 002 */ void (*ClearDataComponent)(BGSReferenceEffect* self);
    /* 003 */ void (*CopyComponent)(BGSReferenceEffect* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(BGSReferenceEffect* self);
    /* 005 */ void (*ClearData)(BGSReferenceEffect* self);
    /* 006 */ bool (*Load)(BGSReferenceEffect* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(BGSReferenceEffect* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(BGSReferenceEffect* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(BGSReferenceEffect* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(BGSReferenceEffect* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(BGSReferenceEffect* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(BGSReferenceEffect* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(BGSReferenceEffect* self, void* buf);
    /* 00E */ void (*SaveGame)(BGSReferenceEffect* self, void* buf);
    /* 00F */ void (*LoadGame)(BGSReferenceEffect* self, void* buf);
    /* 010 */ void (*InitLoadGame)(BGSReferenceEffect* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(BGSReferenceEffect* self, void* buf);
    /* 012 */ void (*Revert)(BGSReferenceEffect* self, void* buf);
    /* 013 */ void (*InitItemImpl)(BGSReferenceEffect* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(BGSReferenceEffect* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(BGSReferenceEffect* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(BGSReferenceEffect* self);
    /* 018 */ bool (*GetRandomAnim)(BGSReferenceEffect* self);
    /* 019 */ bool (*GetPlayable)(BGSReferenceEffect* self);
    /* 01A */ bool (*IsHeadingMarker)(BGSReferenceEffect* self);
    /* 01B */ bool (*GetDangerous)(BGSReferenceEffect* self);
    /* 01C */ bool (*QHasCurrents)(BGSReferenceEffect* self);
    /* 01D */ bool (*GetObstacle)(BGSReferenceEffect* self);
    /* 01E */ bool (*QIsLODLandObject)(BGSReferenceEffect* self);
    /* 01F */ bool (*GetOnLocalMap)(BGSReferenceEffect* self);
    /* 020 */ bool (*GetMustUpdate)(BGSReferenceEffect* self);
    /* 021 */ void (*SetOnLocalMap)(BGSReferenceEffect* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(BGSReferenceEffect* self);
    /* 023 */ void (*SetDelete)(BGSReferenceEffect* self, bool set);
    /* 024 */ void (*SetAltered)(BGSReferenceEffect* self, bool set);
    /* 025 */ void (*SaveObjectBound)(BGSReferenceEffect* self);
    /* 026 */ void (*LoadObjectBound)(BGSReferenceEffect* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(BGSReferenceEffect* self);
    /* 028 */ bool (*IsObject)(BGSReferenceEffect* self);
    /* 029 */ bool (*IsMagicItem)(BGSReferenceEffect* self);
    /* 02A */ bool (*IsWater)(BGSReferenceEffect* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(BGSReferenceEffect* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(BGSReferenceEffect* self);
    /* 02D */ uint32_t (*GetRefCount)(BGSReferenceEffect* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(BGSReferenceEffect* self, void* tag);
    /* 02F */ void (*Copy)(BGSReferenceEffect* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(BGSReferenceEffect* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(BGSReferenceEffect* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(BGSReferenceEffect* self);
    /* 033 */ bool (*SetFormEditorID)(BGSReferenceEffect* self, const char* str);
    /* 034 */ bool (*IsParentForm)(BGSReferenceEffect* self);
    /* 035 */ bool (*IsParentFormTree)(BGSReferenceEffect* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(BGSReferenceEffect* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(BGSReferenceEffect* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(BGSReferenceEffect* self);
    /* 03A */ bool (*QAvailableInGame)(BGSReferenceEffect* self);
};
static_assert(sizeof(BGSReferenceEffect_vtbl) == 0x1D8, "BGSReferenceEffect vtable");

struct BGSReferenceEffect : public TESForm {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSReferenceEffect();               // slot 000
    virtual void InitializeData() override;             // slot 004  retail: sub_14029ec10
    virtual void ClearData() override;                  // slot 005  retail: sub_14029edc0
    virtual SKD_METHOD bool Load(TESFile* mod /* src: GUESS (high) */) override; // slot 006  sub_14029e950
    virtual void InitItemImpl() override;               // slot 013  retail: sub_14029eb40

    // flat union member was: const BGSReferenceEffect_vtbl* vtbl;          // classhdr: vtable access

    clib::BGSReferenceEffect__Data data;      // 20  Data

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long* Construct();                  // sub_14029e8f0
    SKD_METHOD unsigned int InitItemImpl_14029eb40();   // sub_14029eb40
    SKD_METHOD BGSReferenceEffect* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14029ed80
};

static_assert(sizeof(BGSReferenceEffect) == 0x38, "BGSReferenceEffect layout");
static_assert(offsetof(BGSReferenceEffect, sourceFiles) == 0x08, "BGSReferenceEffect layout");
static_assert(offsetof(BGSReferenceEffect, formFlags) == 0x10, "BGSReferenceEffect layout");
static_assert(offsetof(BGSReferenceEffect, formID) == 0x14, "BGSReferenceEffect layout");
static_assert(offsetof(BGSReferenceEffect, inGameFormFlags) == 0x18, "BGSReferenceEffect layout");
static_assert(offsetof(BGSReferenceEffect, formType) == 0x1A, "BGSReferenceEffect layout");
static_assert(offsetof(BGSReferenceEffect, pad1B) == 0x1B, "BGSReferenceEffect layout");
static_assert(offsetof(BGSReferenceEffect, pad1C) == 0x1C, "BGSReferenceEffect layout");
static_assert(offsetof(BGSReferenceEffect, data) == 0x20, "BGSReferenceEffect layout");
