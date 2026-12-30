// BGSLightingTemplate -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSLightingTemplate.cpp;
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
struct BGSLightingTemplate;

struct BGSLightingTemplate_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSLightingTemplate* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSLightingTemplate* self);
    /* 002 */ void (*ClearDataComponent)(BGSLightingTemplate* self);
    /* 003 */ void (*CopyComponent)(BGSLightingTemplate* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(BGSLightingTemplate* self);
    /* 005 */ void (*ClearData)(BGSLightingTemplate* self);
    /* 006 */ bool (*Load)(BGSLightingTemplate* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(BGSLightingTemplate* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(BGSLightingTemplate* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(BGSLightingTemplate* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(BGSLightingTemplate* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(BGSLightingTemplate* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(BGSLightingTemplate* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(BGSLightingTemplate* self, void* buf);
    /* 00E */ void (*SaveGame)(BGSLightingTemplate* self, void* buf);
    /* 00F */ void (*LoadGame)(BGSLightingTemplate* self, void* buf);
    /* 010 */ void (*InitLoadGame)(BGSLightingTemplate* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(BGSLightingTemplate* self, void* buf);
    /* 012 */ void (*Revert)(BGSLightingTemplate* self, void* buf);
    /* 013 */ void (*InitItemImpl)(BGSLightingTemplate* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(BGSLightingTemplate* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(BGSLightingTemplate* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(BGSLightingTemplate* self);
    /* 018 */ bool (*GetRandomAnim)(BGSLightingTemplate* self);
    /* 019 */ bool (*GetPlayable)(BGSLightingTemplate* self);
    /* 01A */ bool (*IsHeadingMarker)(BGSLightingTemplate* self);
    /* 01B */ bool (*GetDangerous)(BGSLightingTemplate* self);
    /* 01C */ bool (*QHasCurrents)(BGSLightingTemplate* self);
    /* 01D */ bool (*GetObstacle)(BGSLightingTemplate* self);
    /* 01E */ bool (*QIsLODLandObject)(BGSLightingTemplate* self);
    /* 01F */ bool (*GetOnLocalMap)(BGSLightingTemplate* self);
    /* 020 */ bool (*GetMustUpdate)(BGSLightingTemplate* self);
    /* 021 */ void (*SetOnLocalMap)(BGSLightingTemplate* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(BGSLightingTemplate* self);
    /* 023 */ void (*SetDelete)(BGSLightingTemplate* self, bool set);
    /* 024 */ void (*SetAltered)(BGSLightingTemplate* self, bool set);
    /* 025 */ void (*SaveObjectBound)(BGSLightingTemplate* self);
    /* 026 */ void (*LoadObjectBound)(BGSLightingTemplate* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(BGSLightingTemplate* self);
    /* 028 */ bool (*IsObject)(BGSLightingTemplate* self);
    /* 029 */ bool (*IsMagicItem)(BGSLightingTemplate* self);
    /* 02A */ bool (*IsWater)(BGSLightingTemplate* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(BGSLightingTemplate* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(BGSLightingTemplate* self);
    /* 02D */ uint32_t (*GetRefCount)(BGSLightingTemplate* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(BGSLightingTemplate* self, void* tag);
    /* 02F */ void (*Copy)(BGSLightingTemplate* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(BGSLightingTemplate* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(BGSLightingTemplate* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(BGSLightingTemplate* self);
    /* 033 */ bool (*SetFormEditorID)(BGSLightingTemplate* self, const char* str);
    /* 034 */ bool (*IsParentForm)(BGSLightingTemplate* self);
    /* 035 */ bool (*IsParentFormTree)(BGSLightingTemplate* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(BGSLightingTemplate* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(BGSLightingTemplate* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(BGSLightingTemplate* self);
    /* 03A */ bool (*QAvailableInGame)(BGSLightingTemplate* self);
};
static_assert(sizeof(BGSLightingTemplate_vtbl) == 0x1D8, "BGSLightingTemplate vtable");

struct BGSLightingTemplate : public TESForm {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSLightingTemplate();              // slot 000
    virtual SKD_METHOD void InitializeData() override;  // slot 004  sub_1402955d0
    virtual __declspec(noinline) bool Load(TESFile* mod) throw(...) override; // slot 006  sub_140295990
    virtual SKD_METHOD void InitItemImpl() override;    // slot 013  sub_140295b60

    // flat union member was: const BGSLightingTemplate_vtbl* vtbl;         // classhdr: vtable access

    clib::INTERIOR_DATA data;                 // 20  INTERIOR_DATA
    clib::BGSDirectionalAmbientLightingColors directionalAmbientLightingColors; // 80  BGSDirectionalAmbientLightingColors

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSLightingTemplate* Construct();           // sub_140295500
    SKD_METHOD BGSLightingTemplate* DeletingDtor(unsigned int freeSelf /* src: GUESS (high) */);       // sub_140295bf0
    SKD_METHOD float GetDataAmbientFresnel();           // sub_140295980
    SKD_METHOD unsigned int GetDirectionalXY();         // sub_140295700
    SKD_METHOD unsigned int GetDirectionalZ();          // sub_140295730
    SKD_METHOD float GetFogNear();                      // sub_140295880
    SKD_METHOD float GetFogFar();                       // sub_1402958a0
    SKD_METHOD float GetFogPower();                     // sub_1402958c0
    SKD_METHOD float GetFogClamp();                     // sub_1402958e0
    SKD_METHOD float GetLightFadeStart();               // sub_140295920
    SKD_METHOD float GetLightFadeEnd();                 // sub_140295940
    SKD_METHOD void GetDataAmbientColor(float* out);    // sub_140295610
    SKD_METHOD void GetDataDirectionalColor(float* out); // sub_140295690
    SKD_METHOD void BGSLightingTemplate_UnpackPackedColorRGB(float* out);   // sub_1402957a0
    SKD_METHOD void BGSLightingTemplate_UnpackPackedRGBToFloat3(float* out); // sub_140295800
};

static_assert(sizeof(BGSLightingTemplate) == 0xA0, "BGSLightingTemplate layout");
static_assert(offsetof(BGSLightingTemplate, sourceFiles) == 0x08, "BGSLightingTemplate layout");
static_assert(offsetof(BGSLightingTemplate, formFlags) == 0x10, "BGSLightingTemplate layout");
static_assert(offsetof(BGSLightingTemplate, formID) == 0x14, "BGSLightingTemplate layout");
static_assert(offsetof(BGSLightingTemplate, inGameFormFlags) == 0x18, "BGSLightingTemplate layout");
static_assert(offsetof(BGSLightingTemplate, formType) == 0x1A, "BGSLightingTemplate layout");
static_assert(offsetof(BGSLightingTemplate, pad1B) == 0x1B, "BGSLightingTemplate layout");
static_assert(offsetof(BGSLightingTemplate, pad1C) == 0x1C, "BGSLightingTemplate layout");
static_assert(offsetof(BGSLightingTemplate, data) == 0x20, "BGSLightingTemplate layout");
static_assert(offsetof(BGSLightingTemplate, directionalAmbientLightingColors) == 0x80, "BGSLightingTemplate layout");
