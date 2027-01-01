// BGSDebris -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSDebris/BGSDebris.cpp, src/shared/tesforms/BGSDebris/BGSDebris_p2.cpp;
// keep it in step with the class file.
// REAL BASES: TESForm at 00, BGSPreloadable at 20 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESForm=0, BGSPreloadable=20
// inherit.py: was __vftable_BGSPreloadable_ -> the vtable pointer of base BGSPreloadable at 20
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESForm.h"
#include "types/BGSPreloadable.h"

struct BGSDebrisData;
struct BaseFormComponent;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct BGSDebris;

struct Struct_14025f830;  // classhdr: method type
struct TESObjectCELL;  // classhdr: method type
struct Struct_14025ea10;  // classhdr: method type
struct BGSDebris_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSDebris* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSDebris* self);
    /* 002 */ void (*ClearDataComponent)(BGSDebris* self);
    /* 003 */ void (*CopyComponent)(BGSDebris* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(BGSDebris* self);
    /* 005 */ void (*ClearData)(BGSDebris* self);
    /* 006 */ bool (*Load)(BGSDebris* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(BGSDebris* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(BGSDebris* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(BGSDebris* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(BGSDebris* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(BGSDebris* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(BGSDebris* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(BGSDebris* self, void* buf);
    /* 00E */ void (*SaveGame)(BGSDebris* self, void* buf);
    /* 00F */ void (*LoadGame)(BGSDebris* self, void* buf);
    /* 010 */ void (*InitLoadGame)(BGSDebris* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(BGSDebris* self, void* buf);
    /* 012 */ void (*Revert)(BGSDebris* self, void* buf);
    /* 013 */ void (*InitItemImpl)(BGSDebris* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(BGSDebris* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(BGSDebris* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(BGSDebris* self);
    /* 018 */ bool (*GetRandomAnim)(BGSDebris* self);
    /* 019 */ bool (*GetPlayable)(BGSDebris* self);
    /* 01A */ bool (*IsHeadingMarker)(BGSDebris* self);
    /* 01B */ bool (*GetDangerous)(BGSDebris* self);
    /* 01C */ bool (*QHasCurrents)(BGSDebris* self);
    /* 01D */ bool (*GetObstacle)(BGSDebris* self);
    /* 01E */ bool (*QIsLODLandObject)(BGSDebris* self);
    /* 01F */ bool (*GetOnLocalMap)(BGSDebris* self);
    /* 020 */ bool (*GetMustUpdate)(BGSDebris* self);
    /* 021 */ void (*SetOnLocalMap)(BGSDebris* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(BGSDebris* self);
    /* 023 */ void (*SetDelete)(BGSDebris* self, bool set);
    /* 024 */ void (*SetAltered)(BGSDebris* self, bool set);
    /* 025 */ void (*SaveObjectBound)(BGSDebris* self);
    /* 026 */ void (*LoadObjectBound)(BGSDebris* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(BGSDebris* self);
    /* 028 */ bool (*IsObject)(BGSDebris* self);
    /* 029 */ bool (*IsMagicItem)(BGSDebris* self);
    /* 02A */ bool (*IsWater)(BGSDebris* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(BGSDebris* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(BGSDebris* self);
    /* 02D */ uint32_t (*GetRefCount)(BGSDebris* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(BGSDebris* self, void* tag);
    /* 02F */ void (*Copy)(BGSDebris* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(BGSDebris* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(BGSDebris* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(BGSDebris* self);
    /* 033 */ bool (*SetFormEditorID)(BGSDebris* self, const char* str);
    /* 034 */ bool (*IsParentForm)(BGSDebris* self);
    /* 035 */ bool (*IsParentFormTree)(BGSDebris* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(BGSDebris* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(BGSDebris* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(BGSDebris* self);
    /* 03A */ bool (*QAvailableInGame)(BGSDebris* self);
};
static_assert(sizeof(BGSDebris_vtbl) == 0x1D8, "BGSDebris vtable");

struct BGSDebris : public TESForm, public BGSPreloadable {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSDebris();                        // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  (also a name in another base)
    virtual void ClearDataComponent() override;         // slot 002  (also a name in another base)
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  (also a name in another base)
    virtual void InitializeData() override;             // slot 004  retail: sub_14025ecf0
    virtual SKD_METHOD void ClearData() override;       // slot 005  sub_14025f3f0
    virtual SKD_METHOD bool Load(TESFile* mod /* src: GUESS (high) */) override; // slot 006  sub_14025f530

    // flat union member was: const BGSDebris_vtbl* vtbl;                   // classhdr: vtable access

    clib::BSSimpleList<BGSDebrisData*> data;  // 28  BSSimpleList<BGSDebrisData*>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSDebris* Construct();                  // sub_14025eb30
    SKD_METHOD void** QueueModelsImpl(Struct_14025f830* holder /* src: GUESS (medium) */);  // sub_14025f830
    SKD_METHOD BGSDebris* DeletingDtor(unsigned int flags);       // sub_14025ff60
    SKD_METHOD void Destruct_14025eb70();               // sub_14025eb70
    SKD_METHOD void SpawnDebris(TESObjectCELL* spawnSource /* src: GUESS (low) */, int* effectData /* src: GUESS (low) */, unsigned int countBase /* src: GUESS (medium) */, float magnitude /* src: GUESS (low) */); // sub_14025ed00
    __declspec(noinline) long long Load3D();                      // sub_14025f240
    SKD_METHOD void* AddDebrisData(char flags /* src: GUESS (medium) */, const char* str /* src: GUESS (high) */, char extraFlag /* src: GUESS (medium) */); // sub_14025f9b0
    SKD_METHOD char AddDebrisData(Struct_14025ea10* node /* src: GUESS (medium) */);      // sub_14025fae0
    __declspec(noinline) void Destruct_14025fec0();               // sub_14025fec0
    SKD_METHOD void LoadDebrisModels();                 // sub_14025f180
};

static_assert(sizeof(BGSDebris) == 0x38, "BGSDebris layout");
static_assert(offsetof(BGSDebris, sourceFiles) == 0x08, "BGSDebris layout");
static_assert(offsetof(BGSDebris, formFlags) == 0x10, "BGSDebris layout");
static_assert(offsetof(BGSDebris, formID) == 0x14, "BGSDebris layout");
static_assert(offsetof(BGSDebris, inGameFormFlags) == 0x18, "BGSDebris layout");
static_assert(offsetof(BGSDebris, formType) == 0x1A, "BGSDebris layout");
static_assert(offsetof(BGSDebris, pad1B) == 0x1B, "BGSDebris layout");
static_assert(offsetof(BGSDebris, pad1C) == 0x1C, "BGSDebris layout");
// inherit.py: base BGSPreloadable at 0x20 (was offsetof(BGSDebris, __vftable_BGSPreloadable_); `inherit.py verify` checks it)
static_assert(offsetof(BGSDebris, data) == 0x28, "BGSDebris layout");
