// BGSEncounterZone -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSEncounterZone/BGSEncounterZone.cpp, src/shared/tesforms/BGSEncounterZone/BGSEncounterZone_p2.cpp;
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
struct BGSEncounterZone;

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadFormBuffer;  // classhdr: method type
struct TESObjectCELL;  // classhdr: method type
struct BGSEncounterZone_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSEncounterZone* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSEncounterZone* self);
    /* 002 */ void (*ClearDataComponent)(BGSEncounterZone* self);
    /* 003 */ void (*CopyComponent)(BGSEncounterZone* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(BGSEncounterZone* self);
    /* 005 */ void (*ClearData)(BGSEncounterZone* self);
    /* 006 */ bool (*Load)(BGSEncounterZone* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(BGSEncounterZone* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(BGSEncounterZone* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(BGSEncounterZone* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(BGSEncounterZone* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(BGSEncounterZone* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(BGSEncounterZone* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(BGSEncounterZone* self, void* buf);
    /* 00E */ void (*SaveGame)(BGSEncounterZone* self, void* buf);
    /* 00F */ void (*LoadGame)(BGSEncounterZone* self, void* buf);
    /* 010 */ void (*InitLoadGame)(BGSEncounterZone* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(BGSEncounterZone* self, void* buf);
    /* 012 */ void (*Revert)(BGSEncounterZone* self, void* buf);
    /* 013 */ void (*InitItemImpl)(BGSEncounterZone* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(BGSEncounterZone* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(BGSEncounterZone* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(BGSEncounterZone* self);
    /* 018 */ bool (*GetRandomAnim)(BGSEncounterZone* self);
    /* 019 */ bool (*GetPlayable)(BGSEncounterZone* self);
    /* 01A */ bool (*IsHeadingMarker)(BGSEncounterZone* self);
    /* 01B */ bool (*GetDangerous)(BGSEncounterZone* self);
    /* 01C */ bool (*QHasCurrents)(BGSEncounterZone* self);
    /* 01D */ bool (*GetObstacle)(BGSEncounterZone* self);
    /* 01E */ bool (*QIsLODLandObject)(BGSEncounterZone* self);
    /* 01F */ bool (*GetOnLocalMap)(BGSEncounterZone* self);
    /* 020 */ bool (*GetMustUpdate)(BGSEncounterZone* self);
    /* 021 */ void (*SetOnLocalMap)(BGSEncounterZone* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(BGSEncounterZone* self);
    /* 023 */ void (*SetDelete)(BGSEncounterZone* self, bool set);
    /* 024 */ void (*SetAltered)(BGSEncounterZone* self, bool set);
    /* 025 */ void (*SaveObjectBound)(BGSEncounterZone* self);
    /* 026 */ void (*LoadObjectBound)(BGSEncounterZone* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(BGSEncounterZone* self);
    /* 028 */ bool (*IsObject)(BGSEncounterZone* self);
    /* 029 */ bool (*IsMagicItem)(BGSEncounterZone* self);
    /* 02A */ bool (*IsWater)(BGSEncounterZone* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(BGSEncounterZone* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(BGSEncounterZone* self);
    /* 02D */ uint32_t (*GetRefCount)(BGSEncounterZone* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(BGSEncounterZone* self, void* tag);
    /* 02F */ void (*Copy)(BGSEncounterZone* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(BGSEncounterZone* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(BGSEncounterZone* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(BGSEncounterZone* self);
    /* 033 */ bool (*SetFormEditorID)(BGSEncounterZone* self, const char* str);
    /* 034 */ bool (*IsParentForm)(BGSEncounterZone* self);
    /* 035 */ bool (*IsParentFormTree)(BGSEncounterZone* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(BGSEncounterZone* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(BGSEncounterZone* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(BGSEncounterZone* self);
    /* 03A */ bool (*QAvailableInGame)(BGSEncounterZone* self);
};
static_assert(sizeof(BGSEncounterZone_vtbl) == 0x1D8, "BGSEncounterZone vtable");

struct BGSEncounterZone : public TESForm {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSEncounterZone();                 // slot 000
    virtual void InitializeData() override;             // slot 004  retail: sub_14028f5e0
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 006  sub_14028f600
    virtual void SaveGame(BGSSaveFormBuffer* buf /* src: GUESS (medium) */) override; // slot 00E  retail: sub_14028fbc0
    virtual SKD_METHOD void LoadGame(BGSLoadFormBuffer* buf /* src: GUESS (medium) */) override; // slot 00F  sub_14028fc40
    virtual SKD_METHOD void Revert(BGSLoadFormBuffer* loadBuf__p /* src: GUESS (medium) */) override; // slot 012  sub_14028fcb0
    virtual void InitItemImpl() override;               // slot 013  retail: sub_14028f850

    // flat union member was: const BGSEncounterZone_vtbl* vtbl;            // classhdr: vtable access

    clib::ENCOUNTER_ZONE_DATA data;           // 20  ENCOUNTER_ZONE_DATA
    clib::ENCOUNTER_ZONE_GAME_DATA gameData;  // 38  ENCOUNTER_ZONE_GAME_DATA

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long* Construct();                  // sub_14028f570
    SKD_METHOD unsigned int InitItemImpl_14028f850();   // sub_14028f850
    SKD_METHOD long long SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */);           // sub_14028fbc0
    SKD_METHOD BGSEncounterZone* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_14028fe70
    SKD_METHOD void* RebindCellCallbacks();             // sub_140773100
    static __declspec(noinline) void CreateNoZone();              // sub_14028fcf0
    SKD_METHOD __int64 SetAttachTime(unsigned int newValue /* src: GUESS (low) */);   // sub_14028f920
    SKD_METHOD bool ShouldCellRecalc(TESObjectCELL* key /* src: GUESS (low) */); // sub_14028f980
    SKD_METHOD unsigned GetCalcedZoneLevel();           // sub_14028f9e0
    SKD_METHOD void DetermineLevel();                   // sub_14028fa70
    SKD_METHOD bool ShouldReset();                      // sub_14028fb20
};

static_assert(sizeof(BGSEncounterZone) == 0x48, "BGSEncounterZone layout");
static_assert(offsetof(BGSEncounterZone, sourceFiles) == 0x08, "BGSEncounterZone layout");
static_assert(offsetof(BGSEncounterZone, formFlags) == 0x10, "BGSEncounterZone layout");
static_assert(offsetof(BGSEncounterZone, formID) == 0x14, "BGSEncounterZone layout");
static_assert(offsetof(BGSEncounterZone, inGameFormFlags) == 0x18, "BGSEncounterZone layout");
static_assert(offsetof(BGSEncounterZone, formType) == 0x1A, "BGSEncounterZone layout");
static_assert(offsetof(BGSEncounterZone, pad1B) == 0x1B, "BGSEncounterZone layout");
static_assert(offsetof(BGSEncounterZone, pad1C) == 0x1C, "BGSEncounterZone layout");
static_assert(offsetof(BGSEncounterZone, data) == 0x20, "BGSEncounterZone layout");
static_assert(offsetof(BGSEncounterZone, gameData) == 0x38, "BGSEncounterZone layout");
