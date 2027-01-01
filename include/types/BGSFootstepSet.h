// BGSFootstepSet -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSFootstepSet/BGSFootstepSet.cpp;
// keep it in step with the class file.
// REAL BASES: TESForm at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESForm=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "skd_ints.h"
#include "types/TESForm.h"

struct BGSFootstep;
struct BaseFormComponent;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct BGSFootstepSet;

struct BGSFootstepSet_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSFootstepSet* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSFootstepSet* self);
    /* 002 */ void (*ClearDataComponent)(BGSFootstepSet* self);
    /* 003 */ void (*CopyComponent)(BGSFootstepSet* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(BGSFootstepSet* self);
    /* 005 */ void (*ClearData)(BGSFootstepSet* self);
    /* 006 */ bool (*Load)(BGSFootstepSet* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(BGSFootstepSet* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(BGSFootstepSet* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(BGSFootstepSet* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(BGSFootstepSet* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(BGSFootstepSet* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(BGSFootstepSet* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(BGSFootstepSet* self, void* buf);
    /* 00E */ void (*SaveGame)(BGSFootstepSet* self, void* buf);
    /* 00F */ void (*LoadGame)(BGSFootstepSet* self, void* buf);
    /* 010 */ void (*InitLoadGame)(BGSFootstepSet* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(BGSFootstepSet* self, void* buf);
    /* 012 */ void (*Revert)(BGSFootstepSet* self, void* buf);
    /* 013 */ void (*InitItemImpl)(BGSFootstepSet* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(BGSFootstepSet* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(BGSFootstepSet* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(BGSFootstepSet* self);
    /* 018 */ bool (*GetRandomAnim)(BGSFootstepSet* self);
    /* 019 */ bool (*GetPlayable)(BGSFootstepSet* self);
    /* 01A */ bool (*IsHeadingMarker)(BGSFootstepSet* self);
    /* 01B */ bool (*GetDangerous)(BGSFootstepSet* self);
    /* 01C */ bool (*QHasCurrents)(BGSFootstepSet* self);
    /* 01D */ bool (*GetObstacle)(BGSFootstepSet* self);
    /* 01E */ bool (*QIsLODLandObject)(BGSFootstepSet* self);
    /* 01F */ bool (*GetOnLocalMap)(BGSFootstepSet* self);
    /* 020 */ bool (*GetMustUpdate)(BGSFootstepSet* self);
    /* 021 */ void (*SetOnLocalMap)(BGSFootstepSet* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(BGSFootstepSet* self);
    /* 023 */ void (*SetDelete)(BGSFootstepSet* self, bool set);
    /* 024 */ void (*SetAltered)(BGSFootstepSet* self, bool set);
    /* 025 */ void (*SaveObjectBound)(BGSFootstepSet* self);
    /* 026 */ void (*LoadObjectBound)(BGSFootstepSet* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(BGSFootstepSet* self);
    /* 028 */ bool (*IsObject)(BGSFootstepSet* self);
    /* 029 */ bool (*IsMagicItem)(BGSFootstepSet* self);
    /* 02A */ bool (*IsWater)(BGSFootstepSet* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(BGSFootstepSet* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(BGSFootstepSet* self);
    /* 02D */ uint32_t (*GetRefCount)(BGSFootstepSet* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(BGSFootstepSet* self, void* tag);
    /* 02F */ void (*Copy)(BGSFootstepSet* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(BGSFootstepSet* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(BGSFootstepSet* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(BGSFootstepSet* self);
    /* 033 */ bool (*SetFormEditorID)(BGSFootstepSet* self, const char* str);
    /* 034 */ bool (*IsParentForm)(BGSFootstepSet* self);
    /* 035 */ bool (*IsParentFormTree)(BGSFootstepSet* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(BGSFootstepSet* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(BGSFootstepSet* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(BGSFootstepSet* self);
    /* 03A */ bool (*QAvailableInGame)(BGSFootstepSet* self);
};
static_assert(sizeof(BGSFootstepSet_vtbl) == 0x1D8, "BGSFootstepSet vtable");

struct BGSFootstepSet : public TESForm {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSFootstepSet();                   // slot 000
    virtual SKD_METHOD void InitializeData() override;  // slot 004  sub_14031cd90
    virtual SKD_METHOD bool Load(TESFile* mod /* src: COMMONLIB (Load a_mod) */) override; // slot 006  sub_14031ce20
    virtual void InitItemImpl() override;               // slot 013  retail: sub_14031d180

    // flat union member was: const BGSFootstepSet_vtbl* vtbl;              // classhdr: vtable access

    clib::BSTArray<BGSFootstep*> entries[5];  // 20  BSTArray<BGSFootstep*> [ACTOR_MOVEMENT_TYPES::kTotal]

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) long long Construct();                   // sub_14031cc70
    SKD_METHOD long long InitItemImpl_14031d180();      // sub_14031d180
    __declspec(noinline) BGSFootstepSet* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14031d370
    SKD_METHOD BGSFootstep* FindFootstep(unsigned bucketIndex /* src: GUESS (medium) */, long long* key /* src: GUESS (medium) */); // sub_14031ccd0
    __declspec(noinline) void Destruct_14031d290();               // sub_14031d290
};

static_assert(sizeof(BGSFootstepSet) == 0x98, "BGSFootstepSet layout");
static_assert(offsetof(BGSFootstepSet, sourceFiles) == 0x08, "BGSFootstepSet layout");
static_assert(offsetof(BGSFootstepSet, formFlags) == 0x10, "BGSFootstepSet layout");
static_assert(offsetof(BGSFootstepSet, formID) == 0x14, "BGSFootstepSet layout");
static_assert(offsetof(BGSFootstepSet, inGameFormFlags) == 0x18, "BGSFootstepSet layout");
static_assert(offsetof(BGSFootstepSet, formType) == 0x1A, "BGSFootstepSet layout");
static_assert(offsetof(BGSFootstepSet, pad1B) == 0x1B, "BGSFootstepSet layout");
static_assert(offsetof(BGSFootstepSet, pad1C) == 0x1C, "BGSFootstepSet layout");
static_assert(offsetof(BGSFootstepSet, entries) == 0x20, "BGSFootstepSet layout");
