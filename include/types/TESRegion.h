// TESRegion -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESRegion/TESRegion.cpp, src/shared/tesforms/TESRegion/TESRegion_p2.cpp;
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
struct TESRegionDataList;
struct TESRegionPointList;
struct TESWeather;
struct TESWorldSpace;
struct TESRegion;

struct Opaque_14025a2f0_target;  // classhdr: method type
struct TESRegion_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESRegion* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESRegion* self);
    /* 002 */ void (*ClearDataComponent)(TESRegion* self);
    /* 003 */ void (*CopyComponent)(TESRegion* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(TESRegion* self);
    /* 005 */ void (*ClearData)(TESRegion* self);
    /* 006 */ bool (*Load)(TESRegion* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(TESRegion* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(TESRegion* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(TESRegion* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(TESRegion* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(TESRegion* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(TESRegion* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(TESRegion* self, void* buf);
    /* 00E */ void (*SaveGame)(TESRegion* self, void* buf);
    /* 00F */ void (*LoadGame)(TESRegion* self, void* buf);
    /* 010 */ void (*InitLoadGame)(TESRegion* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(TESRegion* self, void* buf);
    /* 012 */ void (*Revert)(TESRegion* self, void* buf);
    /* 013 */ void (*InitItemImpl)(TESRegion* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(TESRegion* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(TESRegion* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(TESRegion* self);
    /* 018 */ bool (*GetRandomAnim)(TESRegion* self);
    /* 019 */ bool (*GetPlayable)(TESRegion* self);
    /* 01A */ bool (*IsHeadingMarker)(TESRegion* self);
    /* 01B */ bool (*GetDangerous)(TESRegion* self);
    /* 01C */ bool (*QHasCurrents)(TESRegion* self);
    /* 01D */ bool (*GetObstacle)(TESRegion* self);
    /* 01E */ bool (*QIsLODLandObject)(TESRegion* self);
    /* 01F */ bool (*GetOnLocalMap)(TESRegion* self);
    /* 020 */ bool (*GetMustUpdate)(TESRegion* self);
    /* 021 */ void (*SetOnLocalMap)(TESRegion* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(TESRegion* self);
    /* 023 */ void (*SetDelete)(TESRegion* self, bool set);
    /* 024 */ void (*SetAltered)(TESRegion* self, bool set);
    /* 025 */ void (*SaveObjectBound)(TESRegion* self);
    /* 026 */ void (*LoadObjectBound)(TESRegion* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(TESRegion* self);
    /* 028 */ bool (*IsObject)(TESRegion* self);
    /* 029 */ bool (*IsMagicItem)(TESRegion* self);
    /* 02A */ bool (*IsWater)(TESRegion* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(TESRegion* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(TESRegion* self);
    /* 02D */ uint32_t (*GetRefCount)(TESRegion* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(TESRegion* self, void* tag);
    /* 02F */ void (*Copy)(TESRegion* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(TESRegion* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(TESRegion* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(TESRegion* self);
    /* 033 */ bool (*SetFormEditorID)(TESRegion* self, const char* str);
    /* 034 */ bool (*IsParentForm)(TESRegion* self);
    /* 035 */ bool (*IsParentFormTree)(TESRegion* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(TESRegion* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(TESRegion* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(TESRegion* self);
    /* 03A */ bool (*QAvailableInGame)(TESRegion* self);
    /* 03B */ bool (*Validate)(TESRegion* self);
};
static_assert(sizeof(TESRegion_vtbl) == 0x1E0, "TESRegion vtable");

struct TESRegion : public TESForm {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESRegion();                        // slot 000
    virtual void ClearData() override;                  // slot 005  retail: sub_14024f5f0
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 006  sub_14024f1a0
    virtual SKD_METHOD void InitItemImpl() override;    // slot 013  sub_14024f6a0
    virtual SKD_METHOD char Validate();                 // slot 03B  sub_14024faa0

    // flat union member was: const TESRegion_vtbl* vtbl;                   // classhdr: vtable access

    TESRegionDataList* dataList;              // 20
    clib::BSSimpleList<TESRegionPointList*>* pointLists; // 28  BSSimpleList<TESRegionPointList*>*
    TESWorldSpace* worldSpace;                // 30
    TESWeather* currentWeather;               // 38
    clib::NiColor emittanceColor;             // 40  NiColor
    uint32_t pad4C;                           // 4C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long Construct();                   // sub_14024ef80
    SKD_METHOD void Destruct();                         // sub_14024f070
    SKD_METHOD __int64* ClearData_14024f5f0();          // sub_14024f5f0
    SKD_METHOD void SetCurrentWeather(TESWeather* apWeather /* name src: FO4_PDB */); // sub_14024f820
    SKD_METHOD long long SelectWeather();               // sub_14024f8a0
    SKD_METHOD TESRegion* DeletingDtor(unsigned int freeSelf /* src: GUESS (high) */);       // sub_14024fc50
    SKD_METHOD float GetRegionMinX();                   // sub_14024f920
    SKD_METHOD long long GetWeatherOfType(unsigned int auiFlagNum /* name src: FO4_PDB */);  // sub_14024f7c0
    SKD_METHOD char UsesWeather(TESWeather* apWeather /* name src: FO4_PDB */);          // sub_14024f8e0
    SKD_METHOD float GetRegionMaxX();                   // sub_14024f980
    SKD_METHOD float GetRegionMinY();                   // sub_14024f9e0
    SKD_METHOD float GetRegionMaxY();                   // sub_14024fa40
    SKD_METHOD char AddPointAndUpdateBounds(Opaque_14025a2f0_target* target /* src: GUESS (low) */, float* bounds /* src: GUESS (medium) */, float scaleA /* src: GUESS (low) */, float scaleB /* src: GUESS (low) */); // sub_14025a2f0
};

static_assert(sizeof(TESRegion) == 0x50, "TESRegion layout");
static_assert(offsetof(TESRegion, sourceFiles) == 0x08, "TESRegion layout");
static_assert(offsetof(TESRegion, formFlags) == 0x10, "TESRegion layout");
static_assert(offsetof(TESRegion, formID) == 0x14, "TESRegion layout");
static_assert(offsetof(TESRegion, inGameFormFlags) == 0x18, "TESRegion layout");
static_assert(offsetof(TESRegion, formType) == 0x1A, "TESRegion layout");
static_assert(offsetof(TESRegion, pad1B) == 0x1B, "TESRegion layout");
static_assert(offsetof(TESRegion, pad1C) == 0x1C, "TESRegion layout");
static_assert(offsetof(TESRegion, dataList) == 0x20, "TESRegion layout");
static_assert(offsetof(TESRegion, pointLists) == 0x28, "TESRegion layout");
static_assert(offsetof(TESRegion, worldSpace) == 0x30, "TESRegion layout");
static_assert(offsetof(TESRegion, currentWeather) == 0x38, "TESRegion layout");
static_assert(offsetof(TESRegion, emittanceColor) == 0x40, "TESRegion layout");
static_assert(offsetof(TESRegion, pad4C) == 0x4C, "TESRegion layout");
