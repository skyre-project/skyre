// BGSImpactData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSImpactData.cpp;
// keep it in step with the class file.
// REAL BASES: TESForm at 00, TESModel at 20 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESForm=0, TESModel=20
// inherit.py: was __vftable_TESModel_ -> the vtable pointer of base TESModel at 20
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESForm.h"
#include "types/TESModel.h"

struct BGSHazard;
struct BGSSoundDescriptorForm;
struct BGSTextureSet;
struct BaseFormComponent;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct BGSImpactData;

struct BGSImpactData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSImpactData* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSImpactData* self);
    /* 002 */ void (*ClearDataComponent)(BGSImpactData* self);
    /* 003 */ void (*CopyComponent)(BGSImpactData* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(BGSImpactData* self);
    /* 005 */ void (*ClearData)(BGSImpactData* self);
    /* 006 */ bool (*Load)(BGSImpactData* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(BGSImpactData* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(BGSImpactData* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(BGSImpactData* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(BGSImpactData* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(BGSImpactData* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(BGSImpactData* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(BGSImpactData* self, void* buf);
    /* 00E */ void (*SaveGame)(BGSImpactData* self, void* buf);
    /* 00F */ void (*LoadGame)(BGSImpactData* self, void* buf);
    /* 010 */ void (*InitLoadGame)(BGSImpactData* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(BGSImpactData* self, void* buf);
    /* 012 */ void (*Revert)(BGSImpactData* self, void* buf);
    /* 013 */ void (*InitItemImpl)(BGSImpactData* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(BGSImpactData* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(BGSImpactData* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(BGSImpactData* self);
    /* 018 */ bool (*GetRandomAnim)(BGSImpactData* self);
    /* 019 */ bool (*GetPlayable)(BGSImpactData* self);
    /* 01A */ bool (*IsHeadingMarker)(BGSImpactData* self);
    /* 01B */ bool (*GetDangerous)(BGSImpactData* self);
    /* 01C */ bool (*QHasCurrents)(BGSImpactData* self);
    /* 01D */ bool (*GetObstacle)(BGSImpactData* self);
    /* 01E */ bool (*QIsLODLandObject)(BGSImpactData* self);
    /* 01F */ bool (*GetOnLocalMap)(BGSImpactData* self);
    /* 020 */ bool (*GetMustUpdate)(BGSImpactData* self);
    /* 021 */ void (*SetOnLocalMap)(BGSImpactData* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(BGSImpactData* self);
    /* 023 */ void (*SetDelete)(BGSImpactData* self, bool set);
    /* 024 */ void (*SetAltered)(BGSImpactData* self, bool set);
    /* 025 */ void (*SaveObjectBound)(BGSImpactData* self);
    /* 026 */ void (*LoadObjectBound)(BGSImpactData* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(BGSImpactData* self);
    /* 028 */ bool (*IsObject)(BGSImpactData* self);
    /* 029 */ bool (*IsMagicItem)(BGSImpactData* self);
    /* 02A */ bool (*IsWater)(BGSImpactData* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(BGSImpactData* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(BGSImpactData* self);
    /* 02D */ uint32_t (*GetRefCount)(BGSImpactData* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(BGSImpactData* self, void* tag);
    /* 02F */ void (*Copy)(BGSImpactData* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(BGSImpactData* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(BGSImpactData* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(BGSImpactData* self);
    /* 033 */ bool (*SetFormEditorID)(BGSImpactData* self, const char* str);
    /* 034 */ bool (*IsParentForm)(BGSImpactData* self);
    /* 035 */ bool (*IsParentFormTree)(BGSImpactData* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(BGSImpactData* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(BGSImpactData* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(BGSImpactData* self);
    /* 03A */ bool (*QAvailableInGame)(BGSImpactData* self);
};
static_assert(sizeof(BGSImpactData_vtbl) == 0x1D8, "BGSImpactData vtable");

struct BGSImpactData : public TESForm, public TESModel {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSImpactData();                    // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  (also a name in another base)
    virtual void ClearDataComponent() override;         // slot 002  (also a name in another base)
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  (also a name in another base)
    virtual void InitializeData() override;             // slot 004  retail: sub_14031d7b0
    virtual SKD_METHOD bool Load(TESFile* mod /* src: GUESS (high) */) override; // slot 006  sub_14031d800
    virtual void InitItemImpl() override;               // slot 013  retail: sub_14031dcf0

    // flat union member was: const BGSImpactData_vtbl* vtbl;               // classhdr: vtable access

    clib::BGSImpactData__IMPACT_DATA_DATA data; // 48  IMPACT_DATA_DATA
    BGSTextureSet* decalTextureSet;           // 60
    BGSTextureSet* decalTextureSet2;          // 68
    BGSSoundDescriptorForm* sound1;           // 70
    BGSSoundDescriptorForm* sound2;           // 78
    BGSHazard* hazard;                        // 80
    clib::DecalData dData;                    // 88  DecalData
    uint32_t padAC;                           // AC  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSImpactData* Construct();              // sub_14031d6b0
    SKD_METHOD void Destruct();                         // sub_14031d760
    SKD_METHOD unsigned int InitItemImpl_14031dcf0();   // sub_14031dcf0
    SKD_METHOD BGSImpactData* DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */);       // sub_14031df40
    SKD_METHOD void GetSoundLevelValue();               // sub_14031def0
};

static_assert(sizeof(BGSImpactData) == 0xB0, "BGSImpactData layout");
static_assert(offsetof(BGSImpactData, sourceFiles) == 0x08, "BGSImpactData layout");
static_assert(offsetof(BGSImpactData, formFlags) == 0x10, "BGSImpactData layout");
static_assert(offsetof(BGSImpactData, formID) == 0x14, "BGSImpactData layout");
static_assert(offsetof(BGSImpactData, inGameFormFlags) == 0x18, "BGSImpactData layout");
static_assert(offsetof(BGSImpactData, formType) == 0x1A, "BGSImpactData layout");
static_assert(offsetof(BGSImpactData, pad1B) == 0x1B, "BGSImpactData layout");
static_assert(offsetof(BGSImpactData, pad1C) == 0x1C, "BGSImpactData layout");
// inherit.py: base TESModel at 0x20 (was offsetof(BGSImpactData, __vftable_TESModel_); `inherit.py verify` checks it)
static_assert(offsetof(BGSImpactData, model) == 0x28, "BGSImpactData layout");
static_assert(offsetof(BGSImpactData, textures) == 0x30, "BGSImpactData layout");
static_assert(offsetof(BGSImpactData, addons) == 0x38, "BGSImpactData layout");
static_assert(offsetof(BGSImpactData, numTextures) == 0x40, "BGSImpactData layout");
static_assert(offsetof(BGSImpactData, numAddons) == 0x42, "BGSImpactData layout");
static_assert(offsetof(BGSImpactData, pad24) == 0x44, "BGSImpactData layout");
static_assert(offsetof(BGSImpactData, data) == 0x48, "BGSImpactData layout");
static_assert(offsetof(BGSImpactData, decalTextureSet) == 0x60, "BGSImpactData layout");
static_assert(offsetof(BGSImpactData, decalTextureSet2) == 0x68, "BGSImpactData layout");
static_assert(offsetof(BGSImpactData, sound1) == 0x70, "BGSImpactData layout");
static_assert(offsetof(BGSImpactData, sound2) == 0x78, "BGSImpactData layout");
static_assert(offsetof(BGSImpactData, hazard) == 0x80, "BGSImpactData layout");
static_assert(offsetof(BGSImpactData, dData) == 0x88, "BGSImpactData layout");
static_assert(offsetof(BGSImpactData, padAC) == 0xAC, "BGSImpactData layout");
