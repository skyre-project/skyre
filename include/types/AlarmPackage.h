// AlarmPackage -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/AlarmPackage/AlarmPackage.cpp, src/game/ai/AlarmPackage/AlarmPackage_p2.cpp;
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
struct AlarmEntryNode;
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
struct AlarmPackage;

struct BGSSaveFormBuffer;  // classhdr: method type
struct BGSLoadFormBuffer;  // classhdr: method type
struct Opaque_1407b81c0_key;  // classhdr: method type
struct AlarmPackage_vtbl {
    /* 000 */ void* (*__vecDelDtor)(AlarmPackage* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(AlarmPackage* self);
    /* 002 */ void (*ClearDataComponent)(AlarmPackage* self);
    /* 003 */ void (*CopyComponent)(AlarmPackage* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(AlarmPackage* self);
    /* 005 */ void (*ClearData)(AlarmPackage* self);
    /* 006 */ bool (*Load)(AlarmPackage* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(AlarmPackage* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(AlarmPackage* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(AlarmPackage* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(AlarmPackage* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(AlarmPackage* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(AlarmPackage* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(AlarmPackage* self, void* buf);
    /* 00E */ void (*SaveGame)(AlarmPackage* self, void* buf);
    /* 00F */ void (*LoadGame)(AlarmPackage* self, void* buf);
    /* 010 */ void (*InitLoadGame)(AlarmPackage* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(AlarmPackage* self, void* buf);
    /* 012 */ void (*Revert)(AlarmPackage* self, void* buf);
    /* 013 */ void (*InitItemImpl)(AlarmPackage* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(AlarmPackage* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(AlarmPackage* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(AlarmPackage* self);
    /* 018 */ bool (*GetRandomAnim)(AlarmPackage* self);
    /* 019 */ bool (*GetPlayable)(AlarmPackage* self);
    /* 01A */ bool (*IsHeadingMarker)(AlarmPackage* self);
    /* 01B */ bool (*GetDangerous)(AlarmPackage* self);
    /* 01C */ bool (*QHasCurrents)(AlarmPackage* self);
    /* 01D */ bool (*GetObstacle)(AlarmPackage* self);
    /* 01E */ bool (*QIsLODLandObject)(AlarmPackage* self);
    /* 01F */ bool (*GetOnLocalMap)(AlarmPackage* self);
    /* 020 */ bool (*GetMustUpdate)(AlarmPackage* self);
    /* 021 */ void (*SetOnLocalMap)(AlarmPackage* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(AlarmPackage* self);
    /* 023 */ void (*SetDelete)(AlarmPackage* self, bool set);
    /* 024 */ void (*SetAltered)(AlarmPackage* self, bool set);
    /* 025 */ void (*SaveObjectBound)(AlarmPackage* self);
    /* 026 */ void (*LoadObjectBound)(AlarmPackage* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(AlarmPackage* self);
    /* 028 */ bool (*IsObject)(AlarmPackage* self);
    /* 029 */ bool (*IsMagicItem)(AlarmPackage* self);
    /* 02A */ bool (*IsWater)(AlarmPackage* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(AlarmPackage* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(AlarmPackage* self);
    /* 02D */ uint32_t (*GetRefCount)(AlarmPackage* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(AlarmPackage* self, void* tag);
    /* 02F */ void (*Copy)(AlarmPackage* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(AlarmPackage* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(AlarmPackage* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(AlarmPackage* self);
    /* 033 */ bool (*SetFormEditorID)(AlarmPackage* self, const char* str);
    /* 034 */ bool (*IsParentForm)(AlarmPackage* self);
    /* 035 */ bool (*IsParentFormTree)(AlarmPackage* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(AlarmPackage* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(AlarmPackage* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(AlarmPackage* self);
    /* 03A */ bool (*QAvailableInGame)(AlarmPackage* self);
    /* 03B */ bool (*IsActorAtLocation)(AlarmPackage* self, Actor* actor, bool arg2, float arg3, bool arg4);
    /* 03C */ bool (*IsActorAtSecondLocation)(AlarmPackage* self, Actor* arg1, Actor* arg2, bool arg3, float arg4, bool arg5);
    /* 03D */ bool (*IsActorAtRefTarget)(AlarmPackage* self, Actor* actor, int32_t arg2);
    /* 03E */ bool (*IsTargetAtLocation)(AlarmPackage* self, Actor* actor, int32_t arg2);
    /* 03F */ bool (*IsPackageOwner)(AlarmPackage* self, Actor* actor);
};
static_assert(sizeof(AlarmPackage_vtbl) == 0x200, "AlarmPackage vtable");

struct Struct_14074cec0;  // classhdr: method type
struct AlarmPackage : public TESPackage {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~AlarmPackage();                     // slot 000
    virtual SKD_METHOD void SaveGame(BGSSaveFormBuffer* buf /* src: GUESS (high) */) override; // slot 00E  sub_1407b8300
    virtual SKD_METHOD void LoadGame(BGSLoadFormBuffer* stream /* src: GUESS (medium) */) override; // slot 00F  sub_1407b83e0
    virtual void InitLoadGame(BGSLoadFormBuffer* buf) override; // slot 010  retail: sub_1407b8530
    virtual void Copy(TESForm* srcForm) override;       // slot 02F  retail: sub_1407b7fa0

    // flat union member was: const AlarmPackage_vtbl* vtbl;                // classhdr: vtable access

    int64_t crimes;                           // E0  std::int64_t  // src: FO4_PDB (confidence: high) AlarmPackage::Crimes (list head item in AddCrime, LoadGame and IsCrimeInList)
    AlarmEntryNode* crimesNext;               // E8  (retail code: AlarmEntryNode)  // src: FO4_PDB (confidence: high) AlarmPackage::Crimes.m_pkNext (list head next link in AddCrime, LoadGame and Copy)
    uint8_t forceGreet;                       // F0  std::uint8_t  // src: FO4_PDB (confidence: medium) AlarmPackage::bForceGreet (old: unkF0)
    unsigned char _pad_F1[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long* Construct_1407b7e30();        // sub_1407b7e30
    SKD_METHOD long long* Construct_1407b7e70(long long target); // sub_1407b7e70
    SKD_METHOD void** Destruct();                       // sub_1407b7ee0
    SKD_METHOD long long Copy(void* other /* src: GUESS (medium) */);    // sub_1407b7fa0
    SKD_METHOD void AddCrime(long long apcrime /* name src: FO4_PDB */);          // sub_1407b8100
    SKD_METHOD long long RemoveAlarmEntry(Opaque_1407b81c0_key* key /* src: GUESS (medium) */, Actor* actor /* src: GUESS (medium) */); // sub_1407b81c0
    SKD_METHOD bool IsCrimeInList(Struct_14074cec0* crime /* src: GUESS (high) */); // sub_1407b82d0
    __declspec(noinline) void* sub_1407b8740(unsigned int flags) noexcept; // sub_1407b8740
};

static_assert(sizeof(AlarmPackage) == 0xF8, "AlarmPackage layout");
static_assert(offsetof(AlarmPackage, sourceFiles) == 0x08, "AlarmPackage layout");
static_assert(offsetof(AlarmPackage, formFlags) == 0x10, "AlarmPackage layout");
static_assert(offsetof(AlarmPackage, formID) == 0x14, "AlarmPackage layout");
static_assert(offsetof(AlarmPackage, inGameFormFlags) == 0x18, "AlarmPackage layout");
static_assert(offsetof(AlarmPackage, formType) == 0x1A, "AlarmPackage layout");
static_assert(offsetof(AlarmPackage, pad1B) == 0x1B, "AlarmPackage layout");
static_assert(offsetof(AlarmPackage, pad1C) == 0x1C, "AlarmPackage layout");
static_assert(offsetof(AlarmPackage, packData) == 0x20, "AlarmPackage layout");
static_assert(offsetof(AlarmPackage, pad2C) == 0x2C, "AlarmPackage layout");
static_assert(offsetof(AlarmPackage, data) == 0x30, "AlarmPackage layout");
static_assert(offsetof(AlarmPackage, packLoc) == 0x38, "AlarmPackage layout");
static_assert(offsetof(AlarmPackage, packTarg) == 0x40, "AlarmPackage layout");
static_assert(offsetof(AlarmPackage, idleCollection) == 0x48, "AlarmPackage layout");
static_assert(offsetof(AlarmPackage, packSched) == 0x50, "AlarmPackage layout");
static_assert(offsetof(AlarmPackage, pad5C) == 0x5C, "AlarmPackage layout");
static_assert(offsetof(AlarmPackage, packConditions) == 0x60, "AlarmPackage layout");
static_assert(offsetof(AlarmPackage, combatStyle) == 0x68, "AlarmPackage layout");
static_assert(offsetof(AlarmPackage, ownerQuest) == 0x70, "AlarmPackage layout");
static_assert(offsetof(AlarmPackage, onBegin) == 0x78, "AlarmPackage layout");
static_assert(offsetof(AlarmPackage, onEnd) == 0x98, "AlarmPackage layout");
static_assert(offsetof(AlarmPackage, onChange) == 0xB8, "AlarmPackage layout");
static_assert(offsetof(AlarmPackage, procedureType) == 0xD8, "AlarmPackage layout");
static_assert(offsetof(AlarmPackage, refCount) == 0xDC, "AlarmPackage layout");
static_assert(offsetof(AlarmPackage, crimes) == 0xE0, "AlarmPackage layout");
static_assert(offsetof(AlarmPackage, crimesNext) == 0xE8, "AlarmPackage layout");
static_assert(offsetof(AlarmPackage, forceGreet) == 0xF0, "AlarmPackage layout");
