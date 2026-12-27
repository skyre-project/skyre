// BGSSoundDescriptorForm -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSSoundDescriptorForm/BGSSoundDescriptorForm.cpp, src/shared/tesforms/BGSSoundDescriptorForm/BGSSoundDescriptorForm_p2.cpp;
// keep it in step with the class file.
// REAL BASES: TESForm at 00, BSISoundDescriptor at 20 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESForm=0, BSISoundDescriptor=20
// inherit.py: was __vftable_BSISoundDescriptor_ -> the vtable pointer of base BSISoundDescriptor at 20
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESForm.h"
#include "types/BSISoundDescriptor.h"

struct BGSSoundDescriptor;
struct BaseFormComponent;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct BGSSoundDescriptorForm;

struct Struct_14032a830;  // classhdr: method type
struct Struct_14032a3e0;  // classhdr: method type
struct BGSSoundDescriptorForm_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSSoundDescriptorForm* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSSoundDescriptorForm* self);
    /* 002 */ void (*ClearDataComponent)(BGSSoundDescriptorForm* self);
    /* 003 */ void (*CopyComponent)(BGSSoundDescriptorForm* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(BGSSoundDescriptorForm* self);
    /* 005 */ void (*ClearData)(BGSSoundDescriptorForm* self);
    /* 006 */ bool (*Load)(BGSSoundDescriptorForm* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(BGSSoundDescriptorForm* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(BGSSoundDescriptorForm* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(BGSSoundDescriptorForm* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(BGSSoundDescriptorForm* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(BGSSoundDescriptorForm* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(BGSSoundDescriptorForm* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(BGSSoundDescriptorForm* self, void* buf);
    /* 00E */ void (*SaveGame)(BGSSoundDescriptorForm* self, void* buf);
    /* 00F */ void (*LoadGame)(BGSSoundDescriptorForm* self, void* buf);
    /* 010 */ void (*InitLoadGame)(BGSSoundDescriptorForm* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(BGSSoundDescriptorForm* self, void* buf);
    /* 012 */ void (*Revert)(BGSSoundDescriptorForm* self, void* buf);
    /* 013 */ void (*InitItemImpl)(BGSSoundDescriptorForm* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(BGSSoundDescriptorForm* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(BGSSoundDescriptorForm* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(BGSSoundDescriptorForm* self);
    /* 018 */ bool (*GetRandomAnim)(BGSSoundDescriptorForm* self);
    /* 019 */ bool (*GetPlayable)(BGSSoundDescriptorForm* self);
    /* 01A */ bool (*IsHeadingMarker)(BGSSoundDescriptorForm* self);
    /* 01B */ bool (*GetDangerous)(BGSSoundDescriptorForm* self);
    /* 01C */ bool (*QHasCurrents)(BGSSoundDescriptorForm* self);
    /* 01D */ bool (*GetObstacle)(BGSSoundDescriptorForm* self);
    /* 01E */ bool (*QIsLODLandObject)(BGSSoundDescriptorForm* self);
    /* 01F */ bool (*GetOnLocalMap)(BGSSoundDescriptorForm* self);
    /* 020 */ bool (*GetMustUpdate)(BGSSoundDescriptorForm* self);
    /* 021 */ void (*SetOnLocalMap)(BGSSoundDescriptorForm* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(BGSSoundDescriptorForm* self);
    /* 023 */ void (*SetDelete)(BGSSoundDescriptorForm* self, bool set);
    /* 024 */ void (*SetAltered)(BGSSoundDescriptorForm* self, bool set);
    /* 025 */ void (*SaveObjectBound)(BGSSoundDescriptorForm* self);
    /* 026 */ void (*LoadObjectBound)(BGSSoundDescriptorForm* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(BGSSoundDescriptorForm* self);
    /* 028 */ bool (*IsObject)(BGSSoundDescriptorForm* self);
    /* 029 */ bool (*IsMagicItem)(BGSSoundDescriptorForm* self);
    /* 02A */ bool (*IsWater)(BGSSoundDescriptorForm* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(BGSSoundDescriptorForm* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(BGSSoundDescriptorForm* self);
    /* 02D */ uint32_t (*GetRefCount)(BGSSoundDescriptorForm* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(BGSSoundDescriptorForm* self, void* tag);
    /* 02F */ void (*Copy)(BGSSoundDescriptorForm* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(BGSSoundDescriptorForm* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(BGSSoundDescriptorForm* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(BGSSoundDescriptorForm* self);
    /* 033 */ bool (*SetFormEditorID)(BGSSoundDescriptorForm* self, const char* str);
    /* 034 */ bool (*IsParentForm)(BGSSoundDescriptorForm* self);
    /* 035 */ bool (*IsParentFormTree)(BGSSoundDescriptorForm* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(BGSSoundDescriptorForm* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(BGSSoundDescriptorForm* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(BGSSoundDescriptorForm* self);
    /* 03A */ bool (*QAvailableInGame)(BGSSoundDescriptorForm* self);
    /* 03B */ uint32_t (*GetDescriptorType)(BGSSoundDescriptorForm* self);
};
static_assert(sizeof(BGSSoundDescriptorForm_vtbl) == 0x1E0, "BGSSoundDescriptorForm vtable");

struct BGSSoundDescriptorForm : public TESForm, public BSISoundDescriptor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSSoundDescriptorForm();           // slot 000
    virtual SKD_METHOD void ClearData() override;       // slot 005  sub_14032a3e0
    virtual bool Load(TESFile* mod) override;           // slot 006  retail: sub_14032a4a0
    virtual void InitItemImpl() override;               // slot 013  retail: sub_14032a2a0
    virtual SKD_METHOD bool SetFormEditorID(const char* apEditorID /* name src: FO4_PDB */) override; // slot 033  sub_14032a7c0
    virtual uint32_t GetDescriptorType();               // slot 03B

    // flat union member was: const BGSSoundDescriptorForm_vtbl* vtbl;      // classhdr: vtable access

    BGSSoundDescriptor* soundDescriptor;      // 28

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSSoundDescriptorForm* Construct();           // sub_14032a180
    SKD_METHOD unsigned int InitItemImpl_14032a2a0();   // sub_14032a2a0
    SKD_METHOD unsigned int Load_14032a4a0(TESFile* mod); // sub_14032a4a0
    SKD_METHOD float GetMaxAudibleDistance();           // sub_14032a7a0
    SKD_METHOD bool DoAudibilityTest_14032a800(float distance); // sub_14032a800
    SKD_METHOD char DoResolve(Struct_14032a830* resolution /* src: GUESS (medium) */);           // sub_14032a830
    SKD_METHOD BGSSoundDescriptorForm* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14032ab60
    static SKD_METHOD Struct_14032a3e0* GetStaticTable(); // sub_14032ac90
    SKD_METHOD void Destruct();                         // sub_14032a1c0
    SKD_METHOD void GetDescriptorType_14032a7e0();      // sub_14032a7e0
};

static_assert(sizeof(BGSSoundDescriptorForm) == 0x30, "BGSSoundDescriptorForm layout");
static_assert(offsetof(BGSSoundDescriptorForm, sourceFiles) == 0x08, "BGSSoundDescriptorForm layout");
static_assert(offsetof(BGSSoundDescriptorForm, formFlags) == 0x10, "BGSSoundDescriptorForm layout");
static_assert(offsetof(BGSSoundDescriptorForm, formID) == 0x14, "BGSSoundDescriptorForm layout");
static_assert(offsetof(BGSSoundDescriptorForm, inGameFormFlags) == 0x18, "BGSSoundDescriptorForm layout");
static_assert(offsetof(BGSSoundDescriptorForm, formType) == 0x1A, "BGSSoundDescriptorForm layout");
static_assert(offsetof(BGSSoundDescriptorForm, pad1B) == 0x1B, "BGSSoundDescriptorForm layout");
static_assert(offsetof(BGSSoundDescriptorForm, pad1C) == 0x1C, "BGSSoundDescriptorForm layout");
// inherit.py: base BSISoundDescriptor at 0x20 (was offsetof(BGSSoundDescriptorForm, __vftable_BSISoundDescriptor_); `inherit.py verify` checks it)
static_assert(offsetof(BGSSoundDescriptorForm, soundDescriptor) == 0x28, "BGSSoundDescriptorForm layout");
