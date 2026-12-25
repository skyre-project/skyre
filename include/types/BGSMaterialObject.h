// BGSMaterialObject -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSMaterialObject/BGSMaterialObject.cpp, src/shared/tesforms/BGSMaterialObject/BGSMaterialObject_p2.cpp;
// keep it in step with the class file.
// REAL BASES: TESForm at 00, TESModel at 20, BSMaterialObject at 48 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESForm=0, TESModel=20, BSMaterialObject=48
// inherit.py: was __vftable_BSMaterialObject_ -> the vtable pointer of base BSMaterialObject at 48
// inherit.py: was __vftable_TESModel_ -> the vtable pointer of base TESModel at 20
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESForm.h"
#include "types/TESModel.h"
#include "types/BSMaterialObject.h"

struct BaseFormComponent;
struct NiProperty;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct BGSMaterialObject;

struct BGSMaterialObject_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSMaterialObject* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSMaterialObject* self);
    /* 002 */ void (*ClearDataComponent)(BGSMaterialObject* self);
    /* 003 */ void (*CopyComponent)(BGSMaterialObject* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(BGSMaterialObject* self);
    /* 005 */ void (*ClearData)(BGSMaterialObject* self);
    /* 006 */ bool (*Load)(BGSMaterialObject* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(BGSMaterialObject* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(BGSMaterialObject* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(BGSMaterialObject* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(BGSMaterialObject* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(BGSMaterialObject* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(BGSMaterialObject* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(BGSMaterialObject* self, void* buf);
    /* 00E */ void (*SaveGame)(BGSMaterialObject* self, void* buf);
    /* 00F */ void (*LoadGame)(BGSMaterialObject* self, void* buf);
    /* 010 */ void (*InitLoadGame)(BGSMaterialObject* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(BGSMaterialObject* self, void* buf);
    /* 012 */ void (*Revert)(BGSMaterialObject* self, void* buf);
    /* 013 */ void (*InitItemImpl)(BGSMaterialObject* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(BGSMaterialObject* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(BGSMaterialObject* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(BGSMaterialObject* self);
    /* 018 */ bool (*GetRandomAnim)(BGSMaterialObject* self);
    /* 019 */ bool (*GetPlayable)(BGSMaterialObject* self);
    /* 01A */ bool (*IsHeadingMarker)(BGSMaterialObject* self);
    /* 01B */ bool (*GetDangerous)(BGSMaterialObject* self);
    /* 01C */ bool (*QHasCurrents)(BGSMaterialObject* self);
    /* 01D */ bool (*GetObstacle)(BGSMaterialObject* self);
    /* 01E */ bool (*QIsLODLandObject)(BGSMaterialObject* self);
    /* 01F */ bool (*GetOnLocalMap)(BGSMaterialObject* self);
    /* 020 */ bool (*GetMustUpdate)(BGSMaterialObject* self);
    /* 021 */ void (*SetOnLocalMap)(BGSMaterialObject* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(BGSMaterialObject* self);
    /* 023 */ void (*SetDelete)(BGSMaterialObject* self, bool set);
    /* 024 */ void (*SetAltered)(BGSMaterialObject* self, bool set);
    /* 025 */ void (*SaveObjectBound)(BGSMaterialObject* self);
    /* 026 */ void (*LoadObjectBound)(BGSMaterialObject* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(BGSMaterialObject* self);
    /* 028 */ bool (*IsObject)(BGSMaterialObject* self);
    /* 029 */ bool (*IsMagicItem)(BGSMaterialObject* self);
    /* 02A */ bool (*IsWater)(BGSMaterialObject* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(BGSMaterialObject* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(BGSMaterialObject* self);
    /* 02D */ uint32_t (*GetRefCount)(BGSMaterialObject* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(BGSMaterialObject* self, void* tag);
    /* 02F */ void (*Copy)(BGSMaterialObject* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(BGSMaterialObject* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(BGSMaterialObject* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(BGSMaterialObject* self);
    /* 033 */ bool (*SetFormEditorID)(BGSMaterialObject* self, const char* str);
    /* 034 */ bool (*IsParentForm)(BGSMaterialObject* self);
    /* 035 */ bool (*IsParentFormTree)(BGSMaterialObject* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(BGSMaterialObject* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(BGSMaterialObject* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(BGSMaterialObject* self);
    /* 03A */ bool (*QAvailableInGame)(BGSMaterialObject* self);
};
static_assert(sizeof(BGSMaterialObject_vtbl) == 0x1D8, "BGSMaterialObject vtable");

struct BGSMaterialObject : public TESForm, public TESModel, public BSMaterialObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSMaterialObject();                // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  (also a name in another base)
    virtual void ClearDataComponent() override;         // slot 002  (also a name in another base)
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  (also a name in another base)
    virtual SKD_METHOD void ClearData() override;       // slot 005  sub_140321200
    virtual SKD_METHOD bool Load(TESFile* mod /* src: GUESS (high) */) override; // slot 006  sub_1403212d0

    // flat union member was: const BGSMaterialObject_vtbl* vtbl;           // classhdr: vtable access

    clib::BSTArray<void> fileData;            // A0  BSTArray<FILE_DATA>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Destruct();                         // sub_1403210b0
    SKD_METHOD BGSMaterialObject* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140321c40
    static SKD_METHOD void ReleaseAllProperties();         // sub_140321950
    SKD_METHOD long long LoadPropertiesFromFileData();  // sub_140321760
    SKD_METHOD void UpdatePropertiesFromModel();        // sub_140321560
};

static_assert(sizeof(BGSMaterialObject) == 0xB8, "BGSMaterialObject layout");
static_assert(offsetof(BGSMaterialObject, sourceFiles) == 0x08, "BGSMaterialObject layout");
static_assert(offsetof(BGSMaterialObject, formFlags) == 0x10, "BGSMaterialObject layout");
static_assert(offsetof(BGSMaterialObject, formID) == 0x14, "BGSMaterialObject layout");
static_assert(offsetof(BGSMaterialObject, inGameFormFlags) == 0x18, "BGSMaterialObject layout");
static_assert(offsetof(BGSMaterialObject, formType) == 0x1A, "BGSMaterialObject layout");
static_assert(offsetof(BGSMaterialObject, pad1B) == 0x1B, "BGSMaterialObject layout");
static_assert(offsetof(BGSMaterialObject, pad1C) == 0x1C, "BGSMaterialObject layout");
// inherit.py: base TESModel at 0x20 (was offsetof(BGSMaterialObject, __vftable_TESModel_); `inherit.py verify` checks it)
static_assert(offsetof(BGSMaterialObject, model) == 0x28, "BGSMaterialObject layout");
static_assert(offsetof(BGSMaterialObject, textures) == 0x30, "BGSMaterialObject layout");
static_assert(offsetof(BGSMaterialObject, addons) == 0x38, "BGSMaterialObject layout");
static_assert(offsetof(BGSMaterialObject, numTextures) == 0x40, "BGSMaterialObject layout");
static_assert(offsetof(BGSMaterialObject, numAddons) == 0x42, "BGSMaterialObject layout");
static_assert(offsetof(BGSMaterialObject, pad24) == 0x44, "BGSMaterialObject layout");
// inherit.py: base BSMaterialObject at 0x48 (was offsetof(BGSMaterialObject, __vftable_BSMaterialObject_); `inherit.py verify` checks it)
static_assert(offsetof(BGSMaterialObject, directionalData) == 0x50, "BGSMaterialObject layout");
static_assert(offsetof(BGSMaterialObject, properties) == 0x88, "BGSMaterialObject layout");
static_assert(offsetof(BGSMaterialObject, fileData) == 0xA0, "BGSMaterialObject layout");
