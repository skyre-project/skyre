// BGSDefaultObjectManager -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSDefaultObjectManager.cpp, src/shared/tesforms/BGSDefaultObjectManager_p2.cpp;
// keep it in step with the class file.
// REAL BASES: TESForm at 00, BSTSingletonImplicit (the family header of BSTSingletonImplicit<BGSDefaultObjectManager>) at 20 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESForm=0, BSTSingletonImplicit=20
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESForm.h"
#include "types/BSTSingletonImplicit.h"

struct BaseFormComponent;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct BGSDefaultObjectManager;

struct Opaque_14031bad0_arg2;  // classhdr: method type
struct Opaque_14031bad0_arg3;  // classhdr: method type
struct Opaque_14031bad0_arg4;  // classhdr: method type
struct TESCombatStyle;  // classhdr: method type
struct BGSDefaultObjectManager_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSDefaultObjectManager* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSDefaultObjectManager* self);
    /* 002 */ void (*ClearDataComponent)(BGSDefaultObjectManager* self);
    /* 003 */ void (*CopyComponent)(BGSDefaultObjectManager* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(BGSDefaultObjectManager* self);
    /* 005 */ void (*ClearData)(BGSDefaultObjectManager* self);
    /* 006 */ bool (*Load)(BGSDefaultObjectManager* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(BGSDefaultObjectManager* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(BGSDefaultObjectManager* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(BGSDefaultObjectManager* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(BGSDefaultObjectManager* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(BGSDefaultObjectManager* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(BGSDefaultObjectManager* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(BGSDefaultObjectManager* self, void* buf);
    /* 00E */ void (*SaveGame)(BGSDefaultObjectManager* self, void* buf);
    /* 00F */ void (*LoadGame)(BGSDefaultObjectManager* self, void* buf);
    /* 010 */ void (*InitLoadGame)(BGSDefaultObjectManager* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(BGSDefaultObjectManager* self, void* buf);
    /* 012 */ void (*Revert)(BGSDefaultObjectManager* self, void* buf);
    /* 013 */ void (*InitItemImpl)(BGSDefaultObjectManager* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(BGSDefaultObjectManager* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(BGSDefaultObjectManager* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(BGSDefaultObjectManager* self);
    /* 018 */ bool (*GetRandomAnim)(BGSDefaultObjectManager* self);
    /* 019 */ bool (*GetPlayable)(BGSDefaultObjectManager* self);
    /* 01A */ bool (*IsHeadingMarker)(BGSDefaultObjectManager* self);
    /* 01B */ bool (*GetDangerous)(BGSDefaultObjectManager* self);
    /* 01C */ bool (*QHasCurrents)(BGSDefaultObjectManager* self);
    /* 01D */ bool (*GetObstacle)(BGSDefaultObjectManager* self);
    /* 01E */ bool (*QIsLODLandObject)(BGSDefaultObjectManager* self);
    /* 01F */ bool (*GetOnLocalMap)(BGSDefaultObjectManager* self);
    /* 020 */ bool (*GetMustUpdate)(BGSDefaultObjectManager* self);
    /* 021 */ void (*SetOnLocalMap)(BGSDefaultObjectManager* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(BGSDefaultObjectManager* self);
    /* 023 */ void (*SetDelete)(BGSDefaultObjectManager* self, bool set);
    /* 024 */ void (*SetAltered)(BGSDefaultObjectManager* self, bool set);
    /* 025 */ void (*SaveObjectBound)(BGSDefaultObjectManager* self);
    /* 026 */ void (*LoadObjectBound)(BGSDefaultObjectManager* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(BGSDefaultObjectManager* self);
    /* 028 */ bool (*IsObject)(BGSDefaultObjectManager* self);
    /* 029 */ bool (*IsMagicItem)(BGSDefaultObjectManager* self);
    /* 02A */ bool (*IsWater)(BGSDefaultObjectManager* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(BGSDefaultObjectManager* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(BGSDefaultObjectManager* self);
    /* 02D */ uint32_t (*GetRefCount)(BGSDefaultObjectManager* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(BGSDefaultObjectManager* self, void* tag);
    /* 02F */ void (*Copy)(BGSDefaultObjectManager* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(BGSDefaultObjectManager* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(BGSDefaultObjectManager* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(BGSDefaultObjectManager* self);
    /* 033 */ bool (*SetFormEditorID)(BGSDefaultObjectManager* self, const char* str);
    /* 034 */ bool (*IsParentForm)(BGSDefaultObjectManager* self);
    /* 035 */ bool (*IsParentFormTree)(BGSDefaultObjectManager* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(BGSDefaultObjectManager* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(BGSDefaultObjectManager* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(BGSDefaultObjectManager* self);
    /* 03A */ bool (*QAvailableInGame)(BGSDefaultObjectManager* self);
};
static_assert(sizeof(BGSDefaultObjectManager_vtbl) == 0x1D8, "BGSDefaultObjectManager vtable");

struct BGSDefaultObjectManager : public TESForm, public BSTSingletonImplicit {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSDefaultObjectManager();          // slot 000
    virtual SKD_METHOD bool Load(TESFile* apFile /* name src: FO4_PDB */) override; // slot 006  sub_14031b8b0
    virtual void InitItemImpl() override;               // slot 013  retail: sub_14031bad0

    // flat union member was: const BGSDefaultObjectManager_vtbl* vtbl;     // classhdr: vtable access

    TESForm* objects[372];                    // 20
    bool objectInit[372];                     // BC0
    uint32_t padD34;                          // D34  std::uint32_t

    // ---- class methods (classhdr.py) ----
    static SKD_METHOD BGSDefaultObjectManager* func();  // sub_1401c8530
    SKD_METHOD BGSDefaultObjectManager* Construct();           // sub_14031b830
    SKD_METHOD void InitItemImpl(Opaque_14031bad0_arg2* arg2 /* src: GUESS (low) */, Opaque_14031bad0_arg3* arg3 /* src: GUESS (low) */, Opaque_14031bad0_arg4* arg4 /* src: GUESS (low) */);           // sub_14031bad0
    SKD_METHOD BGSDefaultObjectManager* DeletingDtor(unsigned int flags /* src: GUESS (high) (deleting-dtor flag bit 0) */);       // sub_14031bd50
    static SKD_METHOD char* GetStaticTable();           // sub_14031c080
    static SKD_METHOD TESCombatStyle* GetEnabledDefaultObjectPtr(); // sub_140269db0
};

static_assert(sizeof(BGSDefaultObjectManager) == 0xD38, "BGSDefaultObjectManager layout");
static_assert(offsetof(BGSDefaultObjectManager, sourceFiles) == 0x08, "BGSDefaultObjectManager layout");
static_assert(offsetof(BGSDefaultObjectManager, formFlags) == 0x10, "BGSDefaultObjectManager layout");
static_assert(offsetof(BGSDefaultObjectManager, formID) == 0x14, "BGSDefaultObjectManager layout");
static_assert(offsetof(BGSDefaultObjectManager, inGameFormFlags) == 0x18, "BGSDefaultObjectManager layout");
static_assert(offsetof(BGSDefaultObjectManager, formType) == 0x1A, "BGSDefaultObjectManager layout");
static_assert(offsetof(BGSDefaultObjectManager, pad1B) == 0x1B, "BGSDefaultObjectManager layout");
static_assert(offsetof(BGSDefaultObjectManager, pad1C) == 0x1C, "BGSDefaultObjectManager layout");
static_assert(offsetof(BGSDefaultObjectManager, objects) == 0x20, "BGSDefaultObjectManager layout");
static_assert(offsetof(BGSDefaultObjectManager, objectInit) == 0xBC0, "BGSDefaultObjectManager layout");
static_assert(offsetof(BGSDefaultObjectManager, padD34) == 0xD34, "BGSDefaultObjectManager layout");
