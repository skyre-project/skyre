// BGSSoundOutput -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSSoundOutput/BGSSoundOutput.cpp, src/shared/tesforms/BGSSoundOutput/BGSSoundOutput_p2.cpp;
// keep it in step with the class file.
// REAL BASES: TESForm at 00, BSISoundOutputModel at 20 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESForm=0, BSISoundOutputModel=20
// inherit.py: was __vftable_BSISoundOutputModel_ -> the vtable pointer of base BSISoundOutputModel at 20
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESForm.h"
#include "types/BSISoundOutputModel.h"

struct BGSSoundOutput__DynamicAttenuationCharacteristics;
struct BaseFormComponent;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct BGSSoundOutput;

struct BGSSoundOutput_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSSoundOutput* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSSoundOutput* self);
    /* 002 */ void (*ClearDataComponent)(BGSSoundOutput* self);
    /* 003 */ void (*CopyComponent)(BGSSoundOutput* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(BGSSoundOutput* self);
    /* 005 */ void (*ClearData)(BGSSoundOutput* self);
    /* 006 */ bool (*Load)(BGSSoundOutput* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(BGSSoundOutput* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(BGSSoundOutput* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(BGSSoundOutput* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(BGSSoundOutput* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(BGSSoundOutput* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(BGSSoundOutput* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(BGSSoundOutput* self, void* buf);
    /* 00E */ void (*SaveGame)(BGSSoundOutput* self, void* buf);
    /* 00F */ void (*LoadGame)(BGSSoundOutput* self, void* buf);
    /* 010 */ void (*InitLoadGame)(BGSSoundOutput* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(BGSSoundOutput* self, void* buf);
    /* 012 */ void (*Revert)(BGSSoundOutput* self, void* buf);
    /* 013 */ void (*InitItemImpl)(BGSSoundOutput* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(BGSSoundOutput* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(BGSSoundOutput* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(BGSSoundOutput* self);
    /* 018 */ bool (*GetRandomAnim)(BGSSoundOutput* self);
    /* 019 */ bool (*GetPlayable)(BGSSoundOutput* self);
    /* 01A */ bool (*IsHeadingMarker)(BGSSoundOutput* self);
    /* 01B */ bool (*GetDangerous)(BGSSoundOutput* self);
    /* 01C */ bool (*QHasCurrents)(BGSSoundOutput* self);
    /* 01D */ bool (*GetObstacle)(BGSSoundOutput* self);
    /* 01E */ bool (*QIsLODLandObject)(BGSSoundOutput* self);
    /* 01F */ bool (*GetOnLocalMap)(BGSSoundOutput* self);
    /* 020 */ bool (*GetMustUpdate)(BGSSoundOutput* self);
    /* 021 */ void (*SetOnLocalMap)(BGSSoundOutput* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(BGSSoundOutput* self);
    /* 023 */ void (*SetDelete)(BGSSoundOutput* self, bool set);
    /* 024 */ void (*SetAltered)(BGSSoundOutput* self, bool set);
    /* 025 */ void (*SaveObjectBound)(BGSSoundOutput* self);
    /* 026 */ void (*LoadObjectBound)(BGSSoundOutput* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(BGSSoundOutput* self);
    /* 028 */ bool (*IsObject)(BGSSoundOutput* self);
    /* 029 */ bool (*IsMagicItem)(BGSSoundOutput* self);
    /* 02A */ bool (*IsWater)(BGSSoundOutput* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(BGSSoundOutput* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(BGSSoundOutput* self);
    /* 02D */ uint32_t (*GetRefCount)(BGSSoundOutput* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(BGSSoundOutput* self, void* tag);
    /* 02F */ void (*Copy)(BGSSoundOutput* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(BGSSoundOutput* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(BGSSoundOutput* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(BGSSoundOutput* self);
    /* 033 */ bool (*SetFormEditorID)(BGSSoundOutput* self, const char* str);
    /* 034 */ bool (*IsParentForm)(BGSSoundOutput* self);
    /* 035 */ bool (*IsParentFormTree)(BGSSoundOutput* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(BGSSoundOutput* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(BGSSoundOutput* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(BGSSoundOutput* self);
    /* 03A */ bool (*QAvailableInGame)(BGSSoundOutput* self);
};
static_assert(sizeof(BGSSoundOutput_vtbl) == 0x1D8, "BGSSoundOutput vtable");

struct BGSSoundOutput : public TESForm, public BSISoundOutputModel {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSSoundOutput();                   // slot 000
    virtual SKD_METHOD void ClearData() override;       // slot 005  sub_14032b530
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 006  sub_14032afa0
    virtual SKD_METHOD void InitItemImpl() override;    // slot 013  sub_14032b510

    // flat union member was: const BGSSoundOutput_vtbl* vtbl;              // classhdr: vtable access

    clib::BGSSoundOutput__Data data;          // 28  Data
    uint32_t type;                            // 2C  REX::TEnumSet<Type, std::uint32_t>
    BGSSoundOutput__DynamicAttenuationCharacteristics* attenuation; // 30  DynamicAttenuationCharacteristics*  (run time: BGSSoundOutput::DynamicAttenuationCharacteristics)
    void* speakerOutputs;                     // 38  SpeakerArrays*

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long* Construct_14032aee0();                  // sub_14032aee0
    SKD_METHOD char DoGetSpeakerBias_14032b640(unsigned int speakerType /* src: GUESS (low) */, int channel /* src: GUESS (low) */, unsigned int count /* src: GUESS (medium) */, float* outBias /* src: GUESS (medium) */);           // sub_14032b640
    SKD_METHOD bool DoGetAudibility_14032b860(float distance /* src: GUESS (medium) */); // sub_14032b860
    SKD_METHOD bool DoGetSupportsMonitor_14032b8d0(unsigned int a_arg1 /* src: GUESS (medium) */);           // sub_14032b8d0
    SKD_METHOD BGSSoundOutput* DeletingDtor_14032b9e0(unsigned int freeFlags /* src: GUESS (medium) */);       // sub_14032b9e0
    SKD_METHOD void Destruct();                         // sub_14032af30
};

static_assert(sizeof(BGSSoundOutput) == 0x40, "BGSSoundOutput layout");
static_assert(offsetof(BGSSoundOutput, sourceFiles) == 0x08, "BGSSoundOutput layout");
static_assert(offsetof(BGSSoundOutput, formFlags) == 0x10, "BGSSoundOutput layout");
static_assert(offsetof(BGSSoundOutput, formID) == 0x14, "BGSSoundOutput layout");
static_assert(offsetof(BGSSoundOutput, inGameFormFlags) == 0x18, "BGSSoundOutput layout");
static_assert(offsetof(BGSSoundOutput, formType) == 0x1A, "BGSSoundOutput layout");
static_assert(offsetof(BGSSoundOutput, pad1B) == 0x1B, "BGSSoundOutput layout");
static_assert(offsetof(BGSSoundOutput, pad1C) == 0x1C, "BGSSoundOutput layout");
// inherit.py: base BSISoundOutputModel at 0x20 (was offsetof(BGSSoundOutput, __vftable_BSISoundOutputModel_); `inherit.py verify` checks it)
static_assert(offsetof(BGSSoundOutput, data) == 0x28, "BGSSoundOutput layout");
static_assert(offsetof(BGSSoundOutput, type) == 0x2C, "BGSSoundOutput layout");
static_assert(offsetof(BGSSoundOutput, attenuation) == 0x30, "BGSSoundOutput layout");
static_assert(offsetof(BGSSoundOutput, speakerOutputs) == 0x38, "BGSSoundOutput layout");
