// BGSVolumetricLighting -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSVolumetricLighting.cpp;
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
struct BGSVolumetricLighting;

struct BGSVolumetricLighting_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSVolumetricLighting* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSVolumetricLighting* self);
    /* 002 */ void (*ClearDataComponent)(BGSVolumetricLighting* self);
    /* 003 */ void (*CopyComponent)(BGSVolumetricLighting* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(BGSVolumetricLighting* self);
    /* 005 */ void (*ClearData)(BGSVolumetricLighting* self);
    /* 006 */ bool (*Load)(BGSVolumetricLighting* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(BGSVolumetricLighting* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(BGSVolumetricLighting* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(BGSVolumetricLighting* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(BGSVolumetricLighting* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(BGSVolumetricLighting* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(BGSVolumetricLighting* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(BGSVolumetricLighting* self, void* buf);
    /* 00E */ void (*SaveGame)(BGSVolumetricLighting* self, void* buf);
    /* 00F */ void (*LoadGame)(BGSVolumetricLighting* self, void* buf);
    /* 010 */ void (*InitLoadGame)(BGSVolumetricLighting* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(BGSVolumetricLighting* self, void* buf);
    /* 012 */ void (*Revert)(BGSVolumetricLighting* self, void* buf);
    /* 013 */ void (*InitItemImpl)(BGSVolumetricLighting* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(BGSVolumetricLighting* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(BGSVolumetricLighting* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(BGSVolumetricLighting* self);
    /* 018 */ bool (*GetRandomAnim)(BGSVolumetricLighting* self);
    /* 019 */ bool (*GetPlayable)(BGSVolumetricLighting* self);
    /* 01A */ bool (*IsHeadingMarker)(BGSVolumetricLighting* self);
    /* 01B */ bool (*GetDangerous)(BGSVolumetricLighting* self);
    /* 01C */ bool (*QHasCurrents)(BGSVolumetricLighting* self);
    /* 01D */ bool (*GetObstacle)(BGSVolumetricLighting* self);
    /* 01E */ bool (*QIsLODLandObject)(BGSVolumetricLighting* self);
    /* 01F */ bool (*GetOnLocalMap)(BGSVolumetricLighting* self);
    /* 020 */ bool (*GetMustUpdate)(BGSVolumetricLighting* self);
    /* 021 */ void (*SetOnLocalMap)(BGSVolumetricLighting* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(BGSVolumetricLighting* self);
    /* 023 */ void (*SetDelete)(BGSVolumetricLighting* self, bool set);
    /* 024 */ void (*SetAltered)(BGSVolumetricLighting* self, bool set);
    /* 025 */ void (*SaveObjectBound)(BGSVolumetricLighting* self);
    /* 026 */ void (*LoadObjectBound)(BGSVolumetricLighting* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(BGSVolumetricLighting* self);
    /* 028 */ bool (*IsObject)(BGSVolumetricLighting* self);
    /* 029 */ bool (*IsMagicItem)(BGSVolumetricLighting* self);
    /* 02A */ bool (*IsWater)(BGSVolumetricLighting* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(BGSVolumetricLighting* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(BGSVolumetricLighting* self);
    /* 02D */ uint32_t (*GetRefCount)(BGSVolumetricLighting* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(BGSVolumetricLighting* self, void* tag);
    /* 02F */ void (*Copy)(BGSVolumetricLighting* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(BGSVolumetricLighting* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(BGSVolumetricLighting* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(BGSVolumetricLighting* self);
    /* 033 */ bool (*SetFormEditorID)(BGSVolumetricLighting* self, const char* str);
    /* 034 */ bool (*IsParentForm)(BGSVolumetricLighting* self);
    /* 035 */ bool (*IsParentFormTree)(BGSVolumetricLighting* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(BGSVolumetricLighting* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(BGSVolumetricLighting* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(BGSVolumetricLighting* self);
    /* 03A */ bool (*QAvailableInGame)(BGSVolumetricLighting* self);
};
static_assert(sizeof(BGSVolumetricLighting_vtbl) == 0x1D8, "BGSVolumetricLighting vtable");

struct BGSVolumetricLighting : public TESForm {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSVolumetricLighting();            // slot 000
    virtual void ClearData() override;                  // slot 005  retail: sub_140263cf0
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 006  sub_1402638c0
    virtual void InitItemImpl() override;               // slot 013  retail: sub_140263c80

    // flat union member was: const BGSVolumetricLighting_vtbl* vtbl;       // classhdr: vtable access

    float intensity;                          // 20
    uint32_t customColor;                     // 24  CustomColor
    float red;                                // 28
    float green;                              // 2C
    float blue;                               // 30
    unsigned char density[0x10];                       // 34  Density
    unsigned char phaseFunction[0x8];                 // 44  PhaseFunction
    uint32_t samplingRepartition;             // 4C  SamplingRepartition

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long* TESFormBase();                // sub_140263850
    SKD_METHOD unsigned int InitItemImpl_140263c80();   // sub_140263c80
    SKD_METHOD BGSVolumetricLighting* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_140263d40
};

static_assert(sizeof(BGSVolumetricLighting) == 0x50, "BGSVolumetricLighting layout");
static_assert(offsetof(BGSVolumetricLighting, sourceFiles) == 0x08, "BGSVolumetricLighting layout");
static_assert(offsetof(BGSVolumetricLighting, formFlags) == 0x10, "BGSVolumetricLighting layout");
static_assert(offsetof(BGSVolumetricLighting, formID) == 0x14, "BGSVolumetricLighting layout");
static_assert(offsetof(BGSVolumetricLighting, inGameFormFlags) == 0x18, "BGSVolumetricLighting layout");
static_assert(offsetof(BGSVolumetricLighting, formType) == 0x1A, "BGSVolumetricLighting layout");
static_assert(offsetof(BGSVolumetricLighting, pad1B) == 0x1B, "BGSVolumetricLighting layout");
static_assert(offsetof(BGSVolumetricLighting, pad1C) == 0x1C, "BGSVolumetricLighting layout");
static_assert(offsetof(BGSVolumetricLighting, intensity) == 0x20, "BGSVolumetricLighting layout");
static_assert(offsetof(BGSVolumetricLighting, customColor) == 0x24, "BGSVolumetricLighting layout");
static_assert(offsetof(BGSVolumetricLighting, red) == 0x28, "BGSVolumetricLighting layout");
static_assert(offsetof(BGSVolumetricLighting, green) == 0x2C, "BGSVolumetricLighting layout");
static_assert(offsetof(BGSVolumetricLighting, blue) == 0x30, "BGSVolumetricLighting layout");
static_assert(offsetof(BGSVolumetricLighting, density) == 0x34, "BGSVolumetricLighting layout");
static_assert(offsetof(BGSVolumetricLighting, phaseFunction) == 0x44, "BGSVolumetricLighting layout");
static_assert(offsetof(BGSVolumetricLighting, samplingRepartition) == 0x4C, "BGSVolumetricLighting layout");
