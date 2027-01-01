// BGSShaderParticleGeometryData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSShaderParticleGeometryData/BGSShaderParticleGeometryData.cpp, src/shared/tesforms/BGSShaderParticleGeometryData/BGSShaderParticleGeometryData_p2.cpp;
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
struct BGSShaderParticleGeometryData;

struct BGSShaderParticleGeometryData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSShaderParticleGeometryData* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSShaderParticleGeometryData* self);
    /* 002 */ void (*ClearDataComponent)(BGSShaderParticleGeometryData* self);
    /* 003 */ void (*CopyComponent)(BGSShaderParticleGeometryData* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(BGSShaderParticleGeometryData* self);
    /* 005 */ void (*ClearData)(BGSShaderParticleGeometryData* self);
    /* 006 */ bool (*Load)(BGSShaderParticleGeometryData* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(BGSShaderParticleGeometryData* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(BGSShaderParticleGeometryData* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(BGSShaderParticleGeometryData* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(BGSShaderParticleGeometryData* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(BGSShaderParticleGeometryData* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(BGSShaderParticleGeometryData* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(BGSShaderParticleGeometryData* self, void* buf);
    /* 00E */ void (*SaveGame)(BGSShaderParticleGeometryData* self, void* buf);
    /* 00F */ void (*LoadGame)(BGSShaderParticleGeometryData* self, void* buf);
    /* 010 */ void (*InitLoadGame)(BGSShaderParticleGeometryData* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(BGSShaderParticleGeometryData* self, void* buf);
    /* 012 */ void (*Revert)(BGSShaderParticleGeometryData* self, void* buf);
    /* 013 */ void (*InitItemImpl)(BGSShaderParticleGeometryData* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(BGSShaderParticleGeometryData* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(BGSShaderParticleGeometryData* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(BGSShaderParticleGeometryData* self);
    /* 018 */ bool (*GetRandomAnim)(BGSShaderParticleGeometryData* self);
    /* 019 */ bool (*GetPlayable)(BGSShaderParticleGeometryData* self);
    /* 01A */ bool (*IsHeadingMarker)(BGSShaderParticleGeometryData* self);
    /* 01B */ bool (*GetDangerous)(BGSShaderParticleGeometryData* self);
    /* 01C */ bool (*QHasCurrents)(BGSShaderParticleGeometryData* self);
    /* 01D */ bool (*GetObstacle)(BGSShaderParticleGeometryData* self);
    /* 01E */ bool (*QIsLODLandObject)(BGSShaderParticleGeometryData* self);
    /* 01F */ bool (*GetOnLocalMap)(BGSShaderParticleGeometryData* self);
    /* 020 */ bool (*GetMustUpdate)(BGSShaderParticleGeometryData* self);
    /* 021 */ void (*SetOnLocalMap)(BGSShaderParticleGeometryData* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(BGSShaderParticleGeometryData* self);
    /* 023 */ void (*SetDelete)(BGSShaderParticleGeometryData* self, bool set);
    /* 024 */ void (*SetAltered)(BGSShaderParticleGeometryData* self, bool set);
    /* 025 */ void (*SaveObjectBound)(BGSShaderParticleGeometryData* self);
    /* 026 */ void (*LoadObjectBound)(BGSShaderParticleGeometryData* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(BGSShaderParticleGeometryData* self);
    /* 028 */ bool (*IsObject)(BGSShaderParticleGeometryData* self);
    /* 029 */ bool (*IsMagicItem)(BGSShaderParticleGeometryData* self);
    /* 02A */ bool (*IsWater)(BGSShaderParticleGeometryData* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(BGSShaderParticleGeometryData* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(BGSShaderParticleGeometryData* self);
    /* 02D */ uint32_t (*GetRefCount)(BGSShaderParticleGeometryData* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(BGSShaderParticleGeometryData* self, void* tag);
    /* 02F */ void (*Copy)(BGSShaderParticleGeometryData* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(BGSShaderParticleGeometryData* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(BGSShaderParticleGeometryData* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(BGSShaderParticleGeometryData* self);
    /* 033 */ bool (*SetFormEditorID)(BGSShaderParticleGeometryData* self, const char* str);
    /* 034 */ bool (*IsParentForm)(BGSShaderParticleGeometryData* self);
    /* 035 */ bool (*IsParentFormTree)(BGSShaderParticleGeometryData* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(BGSShaderParticleGeometryData* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(BGSShaderParticleGeometryData* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(BGSShaderParticleGeometryData* self);
    /* 03A */ bool (*QAvailableInGame)(BGSShaderParticleGeometryData* self);
};
static_assert(sizeof(BGSShaderParticleGeometryData_vtbl) == 0x1D8, "BGSShaderParticleGeometryData vtable");

struct BSGeometry;  // classhdr: method type
struct NiCamera;  // classhdr: method type
struct BGSShaderParticleGeometryData : public TESForm {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSShaderParticleGeometryData();    // slot 000
    virtual SKD_METHOD void InitializeData() override;  // slot 004  sub_14029f370
    virtual SKD_METHOD void ClearData() override;       // slot 005  sub_14029f4b0
    virtual bool Load(TESFile* mod) override;           // slot 006  retail: sub_14029f130
    virtual void InitItemImpl() override;               // slot 013  retail: sub_1402a0c60

    // flat union member was: const BGSShaderParticleGeometryData_vtbl* vtbl; // classhdr: vtable access

    clib::BSTArray<void> data;                // 20  BSTArray<SETTING_VALUE>
    clib::TESTexture particleTexture;         // 38  TESTexture

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long Construct();                   // sub_14029ef40
    __declspec(noinline) void** Destruct_14029f0b0();             // sub_14029f0b0
    SKD_METHOD unsigned int Load_14029f130(TESFile* mod); // sub_14029f130
    SKD_METHOD void CreateShaderGeometry(float scale /* src: GUESS (low) */, float rotAngle /* src: GUESS (low) */, void** outShape /* src: GUESS (medium) */); // sub_14029f4e0
    SKD_METHOD BGSShaderParticleGeometryData* DeletingDtor(unsigned int freeSelf /* src: GUESS (medium) */);       // sub_1402a0ac0
    __declspec(noinline) void Destruct_1402a0a20();               // sub_1402a0a20
    static SKD_METHOD void UpdateShaderGeometry(BSGeometry* self, NiCamera* sourceData /* src: GUESS (medium) */, float dt /* src: GUESS (medium) */, float period /* src: GUESS (low) */, float frameTime /* src: GUESS (low) */, float strength /* src: GUESS (low) */, float angle /* src: GUESS (low) */); // sub_1402a0440
    static SKD_METHOD void GetWindVector(float s /* src: GUESS (medium) */, float x /* src: GUESS (medium) */, float* o /* src: GUESS (medium) */); // sub_1402a07b0
};

static_assert(sizeof(BGSShaderParticleGeometryData) == 0x48, "BGSShaderParticleGeometryData layout");
static_assert(offsetof(BGSShaderParticleGeometryData, sourceFiles) == 0x08, "BGSShaderParticleGeometryData layout");
static_assert(offsetof(BGSShaderParticleGeometryData, formFlags) == 0x10, "BGSShaderParticleGeometryData layout");
static_assert(offsetof(BGSShaderParticleGeometryData, formID) == 0x14, "BGSShaderParticleGeometryData layout");
static_assert(offsetof(BGSShaderParticleGeometryData, inGameFormFlags) == 0x18, "BGSShaderParticleGeometryData layout");
static_assert(offsetof(BGSShaderParticleGeometryData, formType) == 0x1A, "BGSShaderParticleGeometryData layout");
static_assert(offsetof(BGSShaderParticleGeometryData, pad1B) == 0x1B, "BGSShaderParticleGeometryData layout");
static_assert(offsetof(BGSShaderParticleGeometryData, pad1C) == 0x1C, "BGSShaderParticleGeometryData layout");
static_assert(offsetof(BGSShaderParticleGeometryData, data) == 0x20, "BGSShaderParticleGeometryData layout");
static_assert(offsetof(BGSShaderParticleGeometryData, particleTexture) == 0x38, "BGSShaderParticleGeometryData layout");
