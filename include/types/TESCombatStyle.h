// TESCombatStyle -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESCombatStyle/TESCombatStyle.cpp;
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
struct TESCombatStyle;

struct TESCombatStyle_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESCombatStyle* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESCombatStyle* self);
    /* 002 */ void (*ClearDataComponent)(TESCombatStyle* self);
    /* 003 */ void (*CopyComponent)(TESCombatStyle* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(TESCombatStyle* self);
    /* 005 */ void (*ClearData)(TESCombatStyle* self);
    /* 006 */ bool (*Load)(TESCombatStyle* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(TESCombatStyle* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(TESCombatStyle* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(TESCombatStyle* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(TESCombatStyle* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(TESCombatStyle* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(TESCombatStyle* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(TESCombatStyle* self, void* buf);
    /* 00E */ void (*SaveGame)(TESCombatStyle* self, void* buf);
    /* 00F */ void (*LoadGame)(TESCombatStyle* self, void* buf);
    /* 010 */ void (*InitLoadGame)(TESCombatStyle* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(TESCombatStyle* self, void* buf);
    /* 012 */ void (*Revert)(TESCombatStyle* self, void* buf);
    /* 013 */ void (*InitItemImpl)(TESCombatStyle* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(TESCombatStyle* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(TESCombatStyle* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(TESCombatStyle* self);
    /* 018 */ bool (*GetRandomAnim)(TESCombatStyle* self);
    /* 019 */ bool (*GetPlayable)(TESCombatStyle* self);
    /* 01A */ bool (*IsHeadingMarker)(TESCombatStyle* self);
    /* 01B */ bool (*GetDangerous)(TESCombatStyle* self);
    /* 01C */ bool (*QHasCurrents)(TESCombatStyle* self);
    /* 01D */ bool (*GetObstacle)(TESCombatStyle* self);
    /* 01E */ bool (*QIsLODLandObject)(TESCombatStyle* self);
    /* 01F */ bool (*GetOnLocalMap)(TESCombatStyle* self);
    /* 020 */ bool (*GetMustUpdate)(TESCombatStyle* self);
    /* 021 */ void (*SetOnLocalMap)(TESCombatStyle* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(TESCombatStyle* self);
    /* 023 */ void (*SetDelete)(TESCombatStyle* self, bool set);
    /* 024 */ void (*SetAltered)(TESCombatStyle* self, bool set);
    /* 025 */ void (*SaveObjectBound)(TESCombatStyle* self);
    /* 026 */ void (*LoadObjectBound)(TESCombatStyle* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(TESCombatStyle* self);
    /* 028 */ bool (*IsObject)(TESCombatStyle* self);
    /* 029 */ bool (*IsMagicItem)(TESCombatStyle* self);
    /* 02A */ bool (*IsWater)(TESCombatStyle* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(TESCombatStyle* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(TESCombatStyle* self);
    /* 02D */ uint32_t (*GetRefCount)(TESCombatStyle* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(TESCombatStyle* self, void* tag);
    /* 02F */ void (*Copy)(TESCombatStyle* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(TESCombatStyle* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(TESCombatStyle* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(TESCombatStyle* self);
    /* 033 */ bool (*SetFormEditorID)(TESCombatStyle* self, const char* str);
    /* 034 */ bool (*IsParentForm)(TESCombatStyle* self);
    /* 035 */ bool (*IsParentFormTree)(TESCombatStyle* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(TESCombatStyle* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(TESCombatStyle* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(TESCombatStyle* self);
    /* 03A */ bool (*QAvailableInGame)(TESCombatStyle* self);
};
static_assert(sizeof(TESCombatStyle_vtbl) == 0x1D8, "TESCombatStyle vtable");

struct TESCombatStyle : public TESForm {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESCombatStyle();                   // slot 000
    virtual SKD_METHOD void InitializeData() override;  // slot 004  sub_140269df0
    virtual SKD_METHOD bool Load(TESFile* mod /* src: GUESS (high) */) override; // slot 006  sub_140269e90
    virtual SKD_METHOD void InitItemImpl() override;    // slot 013  sub_14026a160

    // flat union member was: const TESCombatStyle_vtbl* vtbl;              // classhdr: vtable access

    clib::CombatStyleGeneralData generalData; // 20  CombatStyleGeneralData
    clib::CombatStyleMeleeData meleeData;     // 48  CombatStyleMeleeData
    clib::CombatStyleCloseRangeData closeRangeData; // 68  CombatStyleCloseRangeData
    clib::CombatStyleLongRangeData longRangeData; // 78  CombatStyleLongRangeData
    clib::CombatStyleFlightData flightData;   // 7C  CombatStyleFlightData
    uint32_t flags;                           // 9C  REX::TEnumSet<FLAG, std::uint32_t>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long Construct();                   // sub_140269bd0
    SKD_METHOD TESCombatStyle* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_14026a890
    SKD_METHOD void DisplayDebugText(void* apDebugText__p); // sub_14026a180
};

static_assert(sizeof(TESCombatStyle) == 0xA0, "TESCombatStyle layout");
static_assert(offsetof(TESCombatStyle, sourceFiles) == 0x08, "TESCombatStyle layout");
static_assert(offsetof(TESCombatStyle, formFlags) == 0x10, "TESCombatStyle layout");
static_assert(offsetof(TESCombatStyle, formID) == 0x14, "TESCombatStyle layout");
static_assert(offsetof(TESCombatStyle, inGameFormFlags) == 0x18, "TESCombatStyle layout");
static_assert(offsetof(TESCombatStyle, formType) == 0x1A, "TESCombatStyle layout");
static_assert(offsetof(TESCombatStyle, pad1B) == 0x1B, "TESCombatStyle layout");
static_assert(offsetof(TESCombatStyle, pad1C) == 0x1C, "TESCombatStyle layout");
static_assert(offsetof(TESCombatStyle, generalData) == 0x20, "TESCombatStyle layout");
static_assert(offsetof(TESCombatStyle, meleeData) == 0x48, "TESCombatStyle layout");
static_assert(offsetof(TESCombatStyle, closeRangeData) == 0x68, "TESCombatStyle layout");
static_assert(offsetof(TESCombatStyle, longRangeData) == 0x78, "TESCombatStyle layout");
static_assert(offsetof(TESCombatStyle, flightData) == 0x7C, "TESCombatStyle layout");
static_assert(offsetof(TESCombatStyle, flags) == 0x9C, "TESCombatStyle layout");
