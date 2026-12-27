// BGSMovementType -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSMovementType/BGSMovementType.cpp;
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
struct BGSMovementType;

struct BGSMovementType_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSMovementType* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSMovementType* self);
    /* 002 */ void (*ClearDataComponent)(BGSMovementType* self);
    /* 003 */ void (*CopyComponent)(BGSMovementType* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(BGSMovementType* self);
    /* 005 */ void (*ClearData)(BGSMovementType* self);
    /* 006 */ bool (*Load)(BGSMovementType* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(BGSMovementType* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(BGSMovementType* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(BGSMovementType* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(BGSMovementType* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(BGSMovementType* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(BGSMovementType* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(BGSMovementType* self, void* buf);
    /* 00E */ void (*SaveGame)(BGSMovementType* self, void* buf);
    /* 00F */ void (*LoadGame)(BGSMovementType* self, void* buf);
    /* 010 */ void (*InitLoadGame)(BGSMovementType* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(BGSMovementType* self, void* buf);
    /* 012 */ void (*Revert)(BGSMovementType* self, void* buf);
    /* 013 */ void (*InitItemImpl)(BGSMovementType* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(BGSMovementType* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(BGSMovementType* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(BGSMovementType* self);
    /* 018 */ bool (*GetRandomAnim)(BGSMovementType* self);
    /* 019 */ bool (*GetPlayable)(BGSMovementType* self);
    /* 01A */ bool (*IsHeadingMarker)(BGSMovementType* self);
    /* 01B */ bool (*GetDangerous)(BGSMovementType* self);
    /* 01C */ bool (*QHasCurrents)(BGSMovementType* self);
    /* 01D */ bool (*GetObstacle)(BGSMovementType* self);
    /* 01E */ bool (*QIsLODLandObject)(BGSMovementType* self);
    /* 01F */ bool (*GetOnLocalMap)(BGSMovementType* self);
    /* 020 */ bool (*GetMustUpdate)(BGSMovementType* self);
    /* 021 */ void (*SetOnLocalMap)(BGSMovementType* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(BGSMovementType* self);
    /* 023 */ void (*SetDelete)(BGSMovementType* self, bool set);
    /* 024 */ void (*SetAltered)(BGSMovementType* self, bool set);
    /* 025 */ void (*SaveObjectBound)(BGSMovementType* self);
    /* 026 */ void (*LoadObjectBound)(BGSMovementType* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(BGSMovementType* self);
    /* 028 */ bool (*IsObject)(BGSMovementType* self);
    /* 029 */ bool (*IsMagicItem)(BGSMovementType* self);
    /* 02A */ bool (*IsWater)(BGSMovementType* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(BGSMovementType* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(BGSMovementType* self);
    /* 02D */ uint32_t (*GetRefCount)(BGSMovementType* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(BGSMovementType* self, void* tag);
    /* 02F */ void (*Copy)(BGSMovementType* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(BGSMovementType* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(BGSMovementType* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(BGSMovementType* self);
    /* 033 */ bool (*SetFormEditorID)(BGSMovementType* self, const char* str);
    /* 034 */ bool (*IsParentForm)(BGSMovementType* self);
    /* 035 */ bool (*IsParentFormTree)(BGSMovementType* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(BGSMovementType* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(BGSMovementType* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(BGSMovementType* self);
    /* 03A */ bool (*QAvailableInGame)(BGSMovementType* self);
};
static_assert(sizeof(BGSMovementType_vtbl) == 0x1D8, "BGSMovementType vtable");

struct BGSMovementType : public TESForm {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSMovementType();                  // slot 000
    virtual SKD_METHOD void InitializeData() override;  // slot 004  sub_140393410
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 006  sub_1403934a0
    virtual void InitItemImpl() override;               // slot 013  retail: sub_140393700

    // flat union member was: const BGSMovementType_vtbl* vtbl;             // classhdr: vtable access

    clib::Movement__TypeData movementTypeData; // 20  Movement::TypeData

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long* Construct();                  // sub_140393250
    SKD_METHOD void** Destruct();                       // sub_1403932c0
    SKD_METHOD unsigned InitItemImpl_140393700();       // sub_140393700
    SKD_METHOD void* DeletingDtor(unsigned int freeMemory);       // sub_140393c20
    static SKD_METHOD long long LoadMaxSpeeds(TESFile* self, unsigned* out /* src: GUESS (low) */); // sub_140393780
};

static_assert(sizeof(BGSMovementType) == 0x60, "BGSMovementType layout");
static_assert(offsetof(BGSMovementType, sourceFiles) == 0x08, "BGSMovementType layout");
static_assert(offsetof(BGSMovementType, formFlags) == 0x10, "BGSMovementType layout");
static_assert(offsetof(BGSMovementType, formID) == 0x14, "BGSMovementType layout");
static_assert(offsetof(BGSMovementType, inGameFormFlags) == 0x18, "BGSMovementType layout");
static_assert(offsetof(BGSMovementType, formType) == 0x1A, "BGSMovementType layout");
static_assert(offsetof(BGSMovementType, pad1B) == 0x1B, "BGSMovementType layout");
static_assert(offsetof(BGSMovementType, pad1C) == 0x1C, "BGSMovementType layout");
static_assert(offsetof(BGSMovementType, movementTypeData) == 0x20, "BGSMovementType layout");
