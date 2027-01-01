// BGSImpactDataSet -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSImpactDataSet/BGSImpactDataSet.cpp, src/shared/tesforms/BGSImpactDataSet/BGSImpactDataSet_p2.cpp;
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

struct BaseFormComponent;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct BGSImpactDataSet;

struct Struct_14031e890;  // classhdr: method type
struct Opaque_14031e890_a4;  // classhdr: method type
struct BGSImpactData;  // classhdr: method type
struct BGSMaterialType;  // classhdr: method type
struct BGSImpactDataSet_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSImpactDataSet* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSImpactDataSet* self);
    /* 002 */ void (*ClearDataComponent)(BGSImpactDataSet* self);
    /* 003 */ void (*CopyComponent)(BGSImpactDataSet* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(BGSImpactDataSet* self);
    /* 005 */ void (*ClearData)(BGSImpactDataSet* self);
    /* 006 */ bool (*Load)(BGSImpactDataSet* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(BGSImpactDataSet* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(BGSImpactDataSet* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(BGSImpactDataSet* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(BGSImpactDataSet* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(BGSImpactDataSet* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(BGSImpactDataSet* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(BGSImpactDataSet* self, void* buf);
    /* 00E */ void (*SaveGame)(BGSImpactDataSet* self, void* buf);
    /* 00F */ void (*LoadGame)(BGSImpactDataSet* self, void* buf);
    /* 010 */ void (*InitLoadGame)(BGSImpactDataSet* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(BGSImpactDataSet* self, void* buf);
    /* 012 */ void (*Revert)(BGSImpactDataSet* self, void* buf);
    /* 013 */ void (*InitItemImpl)(BGSImpactDataSet* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(BGSImpactDataSet* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(BGSImpactDataSet* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(BGSImpactDataSet* self);
    /* 018 */ bool (*GetRandomAnim)(BGSImpactDataSet* self);
    /* 019 */ bool (*GetPlayable)(BGSImpactDataSet* self);
    /* 01A */ bool (*IsHeadingMarker)(BGSImpactDataSet* self);
    /* 01B */ bool (*GetDangerous)(BGSImpactDataSet* self);
    /* 01C */ bool (*QHasCurrents)(BGSImpactDataSet* self);
    /* 01D */ bool (*GetObstacle)(BGSImpactDataSet* self);
    /* 01E */ bool (*QIsLODLandObject)(BGSImpactDataSet* self);
    /* 01F */ bool (*GetOnLocalMap)(BGSImpactDataSet* self);
    /* 020 */ bool (*GetMustUpdate)(BGSImpactDataSet* self);
    /* 021 */ void (*SetOnLocalMap)(BGSImpactDataSet* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(BGSImpactDataSet* self);
    /* 023 */ void (*SetDelete)(BGSImpactDataSet* self, bool set);
    /* 024 */ void (*SetAltered)(BGSImpactDataSet* self, bool set);
    /* 025 */ void (*SaveObjectBound)(BGSImpactDataSet* self);
    /* 026 */ void (*LoadObjectBound)(BGSImpactDataSet* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(BGSImpactDataSet* self);
    /* 028 */ bool (*IsObject)(BGSImpactDataSet* self);
    /* 029 */ bool (*IsMagicItem)(BGSImpactDataSet* self);
    /* 02A */ bool (*IsWater)(BGSImpactDataSet* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(BGSImpactDataSet* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(BGSImpactDataSet* self);
    /* 02D */ uint32_t (*GetRefCount)(BGSImpactDataSet* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(BGSImpactDataSet* self, void* tag);
    /* 02F */ void (*Copy)(BGSImpactDataSet* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(BGSImpactDataSet* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(BGSImpactDataSet* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(BGSImpactDataSet* self);
    /* 033 */ bool (*SetFormEditorID)(BGSImpactDataSet* self, const char* str);
    /* 034 */ bool (*IsParentForm)(BGSImpactDataSet* self);
    /* 035 */ bool (*IsParentFormTree)(BGSImpactDataSet* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(BGSImpactDataSet* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(BGSImpactDataSet* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(BGSImpactDataSet* self);
    /* 03A */ bool (*QAvailableInGame)(BGSImpactDataSet* self);
};
static_assert(sizeof(BGSImpactDataSet_vtbl) == 0x1D8, "BGSImpactDataSet vtable");

struct BGSImpactDataSet : public TESForm, public BGSPreloadable {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSImpactDataSet();                 // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  (also a name in another base)
    virtual void ClearDataComponent() override;         // slot 002  (also a name in another base)
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  (also a name in another base)
    virtual SKD_METHOD void ClearData() override;       // slot 005  sub_14031e300
    virtual SKD_METHOD bool Load(TESFile* file) override; // slot 006  sub_14031e3c0
    virtual void InitItemImpl() override;               // slot 013  retail: sub_14031e5f0

    // flat union member was: const BGSImpactDataSet_vtbl* vtbl;            // classhdr: vtable access

    clib::BSTScatterTable impactMap;          // 28  BSTHashMap<const BGSMaterialType*, BGSImpactData*>

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) BGSImpactDataSet* Construct();           // sub_14031e120
    SKD_METHOD unsigned int InitItemImpl_14031e5f0();   // sub_14031e5f0
    SKD_METHOD long long GetImpactData(unsigned materialId /* src: GUESS (medium) */);      // sub_14031e710
    SKD_METHOD void QueueModelsImpl(Struct_14031e890* queuedModels /* src: GUESS (medium) */, unsigned int a3, Opaque_14031e890_a4* queueContext /* src: GUESS (medium) */);  // sub_14031e890
    SKD_METHOD BGSImpactDataSet* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_14031f620
    static __declspec(noinline) char CreateDefaultImpactDataSet(); // sub_14031e1e0
    SKD_METHOD long long TestHavokLayer();              // sub_14031e7a0
    SKD_METHOD void Destruct_14031e190();               // sub_14031e190
    SKD_METHOD BGSImpactData* GetImpactData(BGSMaterialType* key /* src: GUESS (medium) */); // sub_14031e680
};

static_assert(sizeof(BGSImpactDataSet) == 0x58, "BGSImpactDataSet layout");
static_assert(offsetof(BGSImpactDataSet, sourceFiles) == 0x08, "BGSImpactDataSet layout");
static_assert(offsetof(BGSImpactDataSet, formFlags) == 0x10, "BGSImpactDataSet layout");
static_assert(offsetof(BGSImpactDataSet, formID) == 0x14, "BGSImpactDataSet layout");
static_assert(offsetof(BGSImpactDataSet, inGameFormFlags) == 0x18, "BGSImpactDataSet layout");
static_assert(offsetof(BGSImpactDataSet, formType) == 0x1A, "BGSImpactDataSet layout");
static_assert(offsetof(BGSImpactDataSet, pad1B) == 0x1B, "BGSImpactDataSet layout");
static_assert(offsetof(BGSImpactDataSet, pad1C) == 0x1C, "BGSImpactDataSet layout");
// inherit.py: base BGSPreloadable at 0x20 (was offsetof(BGSImpactDataSet, __vftable_BGSPreloadable_); `inherit.py verify` checks it)
static_assert(offsetof(BGSImpactDataSet, impactMap) == 0x28, "BGSImpactDataSet layout");
