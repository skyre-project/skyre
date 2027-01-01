// TESClimate -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESClimate.cpp;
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
struct WeatherType;
struct TESClimate;

struct TESWeather;  // classhdr: method type
struct TESClimate_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESClimate* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESClimate* self);
    /* 002 */ void (*ClearDataComponent)(TESClimate* self);
    /* 003 */ void (*CopyComponent)(TESClimate* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(TESClimate* self);
    /* 005 */ void (*ClearData)(TESClimate* self);
    /* 006 */ bool (*Load)(TESClimate* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(TESClimate* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(TESClimate* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(TESClimate* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(TESClimate* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(TESClimate* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(TESClimate* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(TESClimate* self, void* buf);
    /* 00E */ void (*SaveGame)(TESClimate* self, void* buf);
    /* 00F */ void (*LoadGame)(TESClimate* self, void* buf);
    /* 010 */ void (*InitLoadGame)(TESClimate* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(TESClimate* self, void* buf);
    /* 012 */ void (*Revert)(TESClimate* self, void* buf);
    /* 013 */ void (*InitItemImpl)(TESClimate* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(TESClimate* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(TESClimate* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(TESClimate* self);
    /* 018 */ bool (*GetRandomAnim)(TESClimate* self);
    /* 019 */ bool (*GetPlayable)(TESClimate* self);
    /* 01A */ bool (*IsHeadingMarker)(TESClimate* self);
    /* 01B */ bool (*GetDangerous)(TESClimate* self);
    /* 01C */ bool (*QHasCurrents)(TESClimate* self);
    /* 01D */ bool (*GetObstacle)(TESClimate* self);
    /* 01E */ bool (*QIsLODLandObject)(TESClimate* self);
    /* 01F */ bool (*GetOnLocalMap)(TESClimate* self);
    /* 020 */ bool (*GetMustUpdate)(TESClimate* self);
    /* 021 */ void (*SetOnLocalMap)(TESClimate* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(TESClimate* self);
    /* 023 */ void (*SetDelete)(TESClimate* self, bool set);
    /* 024 */ void (*SetAltered)(TESClimate* self, bool set);
    /* 025 */ void (*SaveObjectBound)(TESClimate* self);
    /* 026 */ void (*LoadObjectBound)(TESClimate* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(TESClimate* self);
    /* 028 */ bool (*IsObject)(TESClimate* self);
    /* 029 */ bool (*IsMagicItem)(TESClimate* self);
    /* 02A */ bool (*IsWater)(TESClimate* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(TESClimate* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(TESClimate* self);
    /* 02D */ uint32_t (*GetRefCount)(TESClimate* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(TESClimate* self, void* tag);
    /* 02F */ void (*Copy)(TESClimate* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(TESClimate* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(TESClimate* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(TESClimate* self);
    /* 033 */ bool (*SetFormEditorID)(TESClimate* self, const char* str);
    /* 034 */ bool (*IsParentForm)(TESClimate* self);
    /* 035 */ bool (*IsParentFormTree)(TESClimate* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(TESClimate* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(TESClimate* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(TESClimate* self);
    /* 03A */ bool (*QAvailableInGame)(TESClimate* self);
};
static_assert(sizeof(TESClimate_vtbl) == 0x1D8, "TESClimate vtable");

struct TESClimate : public TESForm {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESClimate();                       // slot 000
    virtual SKD_METHOD void InitializeData() override;  // slot 004  sub_1402a5c10
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 006  sub_1402a59f0

    // flat union member was: const TESClimate_vtbl* vtbl;                  // classhdr: vtable access

    clib::TESModel nightSky;                  // 20  TESModel
    clib::BSSimpleList<WeatherType*> weatherList; // 48  BSSimpleList<WeatherType*>
    clib::TESTexture skyObjects[2];           // 58  TESTexture [SkyObjects::kTotal]
    clib::TESClimate__Timing timing;          // 78  Timing

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) long long Construct();                   // sub_1402a5900
    SKD_METHOD void Destruct();                         // sub_1402a5980
    SKD_METHOD TESWeather* MakeDefault();               // sub_1402a5c30
    SKD_METHOD TESClimate* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1402a5e70
};

static_assert(sizeof(TESClimate) == 0x80, "TESClimate layout");
static_assert(offsetof(TESClimate, sourceFiles) == 0x08, "TESClimate layout");
static_assert(offsetof(TESClimate, formFlags) == 0x10, "TESClimate layout");
static_assert(offsetof(TESClimate, formID) == 0x14, "TESClimate layout");
static_assert(offsetof(TESClimate, inGameFormFlags) == 0x18, "TESClimate layout");
static_assert(offsetof(TESClimate, formType) == 0x1A, "TESClimate layout");
static_assert(offsetof(TESClimate, pad1B) == 0x1B, "TESClimate layout");
static_assert(offsetof(TESClimate, pad1C) == 0x1C, "TESClimate layout");
static_assert(offsetof(TESClimate, nightSky) == 0x20, "TESClimate layout");
static_assert(offsetof(TESClimate, weatherList) == 0x48, "TESClimate layout");
static_assert(offsetof(TESClimate, skyObjects) == 0x58, "TESClimate layout");
static_assert(offsetof(TESClimate, timing) == 0x78, "TESClimate layout");
