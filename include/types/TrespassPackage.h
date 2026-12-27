// TrespassPackage -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/TrespassPackage/TrespassPackage.cpp;
// keep it in step with the class file.
// REAL BASES: TESPackage at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESPackage=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESPackage.h"

struct Actor;
struct BGSIdleCollection;
struct BaseFormComponent;
struct PackageLocation;
struct PackageTarget;
struct TESBoundObject;
struct TESCombatStyle;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct TESPackageData;
struct TESQuest;
struct TrespassPackage;

struct BGSSaveFormBuffer;  // classhdr: method type
struct BGSLoadFormBuffer;  // classhdr: method type
struct TrespassPackage_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TrespassPackage* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TrespassPackage* self);
    /* 002 */ void (*ClearDataComponent)(TrespassPackage* self);
    /* 003 */ void (*CopyComponent)(TrespassPackage* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(TrespassPackage* self);
    /* 005 */ void (*ClearData)(TrespassPackage* self);
    /* 006 */ bool (*Load)(TrespassPackage* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(TrespassPackage* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(TrespassPackage* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(TrespassPackage* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(TrespassPackage* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(TrespassPackage* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(TrespassPackage* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(TrespassPackage* self, void* buf);
    /* 00E */ void (*SaveGame)(TrespassPackage* self, void* buf);
    /* 00F */ void (*LoadGame)(TrespassPackage* self, void* buf);
    /* 010 */ void (*InitLoadGame)(TrespassPackage* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(TrespassPackage* self, void* buf);
    /* 012 */ void (*Revert)(TrespassPackage* self, void* buf);
    /* 013 */ void (*InitItemImpl)(TrespassPackage* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(TrespassPackage* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(TrespassPackage* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(TrespassPackage* self);
    /* 018 */ bool (*GetRandomAnim)(TrespassPackage* self);
    /* 019 */ bool (*GetPlayable)(TrespassPackage* self);
    /* 01A */ bool (*IsHeadingMarker)(TrespassPackage* self);
    /* 01B */ bool (*GetDangerous)(TrespassPackage* self);
    /* 01C */ bool (*QHasCurrents)(TrespassPackage* self);
    /* 01D */ bool (*GetObstacle)(TrespassPackage* self);
    /* 01E */ bool (*QIsLODLandObject)(TrespassPackage* self);
    /* 01F */ bool (*GetOnLocalMap)(TrespassPackage* self);
    /* 020 */ bool (*GetMustUpdate)(TrespassPackage* self);
    /* 021 */ void (*SetOnLocalMap)(TrespassPackage* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(TrespassPackage* self);
    /* 023 */ void (*SetDelete)(TrespassPackage* self, bool set);
    /* 024 */ void (*SetAltered)(TrespassPackage* self, bool set);
    /* 025 */ void (*SaveObjectBound)(TrespassPackage* self);
    /* 026 */ void (*LoadObjectBound)(TrespassPackage* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(TrespassPackage* self);
    /* 028 */ bool (*IsObject)(TrespassPackage* self);
    /* 029 */ bool (*IsMagicItem)(TrespassPackage* self);
    /* 02A */ bool (*IsWater)(TrespassPackage* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(TrespassPackage* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(TrespassPackage* self);
    /* 02D */ uint32_t (*GetRefCount)(TrespassPackage* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(TrespassPackage* self, void* tag);
    /* 02F */ void (*Copy)(TrespassPackage* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(TrespassPackage* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(TrespassPackage* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(TrespassPackage* self);
    /* 033 */ bool (*SetFormEditorID)(TrespassPackage* self, const char* str);
    /* 034 */ bool (*IsParentForm)(TrespassPackage* self);
    /* 035 */ bool (*IsParentFormTree)(TrespassPackage* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(TrespassPackage* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(TrespassPackage* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(TrespassPackage* self);
    /* 03A */ bool (*QAvailableInGame)(TrespassPackage* self);
    /* 03B */ bool (*IsActorAtLocation)(TrespassPackage* self, Actor* actor, bool arg2, float arg3, bool arg4);
    /* 03C */ bool (*IsActorAtSecondLocation)(TrespassPackage* self, Actor* arg1, Actor* arg2, bool arg3, float arg4, bool arg5);
    /* 03D */ bool (*IsActorAtRefTarget)(TrespassPackage* self, Actor* actor, int32_t arg2);
    /* 03E */ bool (*IsTargetAtLocation)(TrespassPackage* self, Actor* actor, int32_t arg2);
    /* 03F */ bool (*IsPackageOwner)(TrespassPackage* self, Actor* actor);
};
static_assert(sizeof(TrespassPackage_vtbl) == 0x200, "TrespassPackage vtable");

struct TrespassPackage : public TESPackage {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TrespassPackage();                  // slot 000
    virtual SKD_METHOD void SaveGame(BGSSaveFormBuffer* buf__p /* src: GUESS (high) */) override; // slot 00E  sub_1407c2ff0
    virtual SKD_METHOD void LoadGame(BGSLoadFormBuffer* apLoadGameBuffer /* name src: FO4_PDB */) override; // slot 00F  sub_1407c30c0
    virtual bool IsPackageOwner(Actor* actor) override; // slot 03F  retail: sub_1407c3380

    // flat union member was: const TrespassPackage_vtbl* vtbl;             // classhdr: vtable access

    void* unkE0;                              // E0
    TESForm* owner;                           // E8  (retail code: TESForm)  // src: FO4_PDB +0xE8 (old: unkE8)
    uint32_t crimeNumber;                     // F0  std::uint32_t  // src: FO4_PDB (confidence: medium) TrespassPackage::iCrimeNumber (old: unkF0)
    int32_t iwarninglevel;                    // F4  std::int32_t  // src: FO4_PDB (confidence: medium) TrespassPackage::iwarninglevel (old: unkF4)
    uint32_t numberActors;                    // F8  std::uint32_t  // src: FO4_PDB (confidence: high) TrespassPackage::iNumberActors (third integer saved and loaded after crime number and warning level)
    unsigned char _pad_FC[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long* Construct_1407c2e10();        // sub_1407c2e10
    SKD_METHOD TrespassPackage* Construct_1407c2e60(TESObjectREFR* owner /* src: GUESS (medium) */, char* ownerRef /* src: GUESS (low) */, int value /* src: GUESS (low) */); // sub_1407c2e60
    SKD_METHOD void** Destruct();                       // sub_1407c2f90
    SKD_METHOD TrespassPackage* DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */);       // sub_1407c3260
};

static_assert(sizeof(TrespassPackage) == 0x100, "TrespassPackage layout");
static_assert(offsetof(TrespassPackage, sourceFiles) == 0x08, "TrespassPackage layout");
static_assert(offsetof(TrespassPackage, formFlags) == 0x10, "TrespassPackage layout");
static_assert(offsetof(TrespassPackage, formID) == 0x14, "TrespassPackage layout");
static_assert(offsetof(TrespassPackage, inGameFormFlags) == 0x18, "TrespassPackage layout");
static_assert(offsetof(TrespassPackage, formType) == 0x1A, "TrespassPackage layout");
static_assert(offsetof(TrespassPackage, pad1B) == 0x1B, "TrespassPackage layout");
static_assert(offsetof(TrespassPackage, pad1C) == 0x1C, "TrespassPackage layout");
static_assert(offsetof(TrespassPackage, packData) == 0x20, "TrespassPackage layout");
static_assert(offsetof(TrespassPackage, pad2C) == 0x2C, "TrespassPackage layout");
static_assert(offsetof(TrespassPackage, data) == 0x30, "TrespassPackage layout");
static_assert(offsetof(TrespassPackage, packLoc) == 0x38, "TrespassPackage layout");
static_assert(offsetof(TrespassPackage, packTarg) == 0x40, "TrespassPackage layout");
static_assert(offsetof(TrespassPackage, idleCollection) == 0x48, "TrespassPackage layout");
static_assert(offsetof(TrespassPackage, packSched) == 0x50, "TrespassPackage layout");
static_assert(offsetof(TrespassPackage, pad5C) == 0x5C, "TrespassPackage layout");
static_assert(offsetof(TrespassPackage, packConditions) == 0x60, "TrespassPackage layout");
static_assert(offsetof(TrespassPackage, combatStyle) == 0x68, "TrespassPackage layout");
static_assert(offsetof(TrespassPackage, ownerQuest) == 0x70, "TrespassPackage layout");
static_assert(offsetof(TrespassPackage, onBegin) == 0x78, "TrespassPackage layout");
static_assert(offsetof(TrespassPackage, onEnd) == 0x98, "TrespassPackage layout");
static_assert(offsetof(TrespassPackage, onChange) == 0xB8, "TrespassPackage layout");
static_assert(offsetof(TrespassPackage, procedureType) == 0xD8, "TrespassPackage layout");
static_assert(offsetof(TrespassPackage, refCount) == 0xDC, "TrespassPackage layout");
static_assert(offsetof(TrespassPackage, unkE0) == 0xE0, "TrespassPackage layout");
static_assert(offsetof(TrespassPackage, owner) == 0xE8, "TrespassPackage layout");
static_assert(offsetof(TrespassPackage, crimeNumber) == 0xF0, "TrespassPackage layout");
static_assert(offsetof(TrespassPackage, iwarninglevel) == 0xF4, "TrespassPackage layout");
static_assert(offsetof(TrespassPackage, numberActors) == 0xF8, "TrespassPackage layout");
