// SpectatorPackage -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/ai/SpectatorPackage/SpectatorPackage.cpp, src/game/ai/SpectatorPackage/SpectatorPackage_p2.cpp;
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

struct NiAVObject;
struct Actor;
struct BGSIdleCollection;
struct BaseFormComponent;
struct PackageLocation;
struct PackageTarget;
struct Struct_1407c0990;
struct TESBoundObject;
struct TESCombatStyle;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct TESPackageData;
struct TESQuest;
struct SpectatorPackage;

struct BGSSaveFormBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct SpectatorPackage_vtbl {
    /* 000 */ void* (*__vecDelDtor)(SpectatorPackage* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(SpectatorPackage* self);
    /* 002 */ void (*ClearDataComponent)(SpectatorPackage* self);
    /* 003 */ void (*CopyComponent)(SpectatorPackage* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(SpectatorPackage* self);
    /* 005 */ void (*ClearData)(SpectatorPackage* self);
    /* 006 */ bool (*Load)(SpectatorPackage* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(SpectatorPackage* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(SpectatorPackage* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(SpectatorPackage* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(SpectatorPackage* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(SpectatorPackage* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(SpectatorPackage* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(SpectatorPackage* self, void* buf);
    /* 00E */ void (*SaveGame)(SpectatorPackage* self, void* buf);
    /* 00F */ void (*LoadGame)(SpectatorPackage* self, void* buf);
    /* 010 */ void (*InitLoadGame)(SpectatorPackage* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(SpectatorPackage* self, void* buf);
    /* 012 */ void (*Revert)(SpectatorPackage* self, void* buf);
    /* 013 */ void (*InitItemImpl)(SpectatorPackage* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(SpectatorPackage* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(SpectatorPackage* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(SpectatorPackage* self);
    /* 018 */ bool (*GetRandomAnim)(SpectatorPackage* self);
    /* 019 */ bool (*GetPlayable)(SpectatorPackage* self);
    /* 01A */ bool (*IsHeadingMarker)(SpectatorPackage* self);
    /* 01B */ bool (*GetDangerous)(SpectatorPackage* self);
    /* 01C */ bool (*QHasCurrents)(SpectatorPackage* self);
    /* 01D */ bool (*GetObstacle)(SpectatorPackage* self);
    /* 01E */ bool (*QIsLODLandObject)(SpectatorPackage* self);
    /* 01F */ bool (*GetOnLocalMap)(SpectatorPackage* self);
    /* 020 */ bool (*GetMustUpdate)(SpectatorPackage* self);
    /* 021 */ void (*SetOnLocalMap)(SpectatorPackage* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(SpectatorPackage* self);
    /* 023 */ void (*SetDelete)(SpectatorPackage* self, bool set);
    /* 024 */ void (*SetAltered)(SpectatorPackage* self, bool set);
    /* 025 */ void (*SaveObjectBound)(SpectatorPackage* self);
    /* 026 */ void (*LoadObjectBound)(SpectatorPackage* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(SpectatorPackage* self);
    /* 028 */ bool (*IsObject)(SpectatorPackage* self);
    /* 029 */ bool (*IsMagicItem)(SpectatorPackage* self);
    /* 02A */ bool (*IsWater)(SpectatorPackage* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(SpectatorPackage* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(SpectatorPackage* self);
    /* 02D */ uint32_t (*GetRefCount)(SpectatorPackage* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(SpectatorPackage* self, void* tag);
    /* 02F */ void (*Copy)(SpectatorPackage* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(SpectatorPackage* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(SpectatorPackage* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(SpectatorPackage* self);
    /* 033 */ bool (*SetFormEditorID)(SpectatorPackage* self, const char* str);
    /* 034 */ bool (*IsParentForm)(SpectatorPackage* self);
    /* 035 */ bool (*IsParentFormTree)(SpectatorPackage* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(SpectatorPackage* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(SpectatorPackage* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(SpectatorPackage* self);
    /* 03A */ bool (*QAvailableInGame)(SpectatorPackage* self);
    /* 03B */ bool (*IsActorAtLocation)(SpectatorPackage* self, Actor* actor, bool arg2, float arg3, bool arg4);
    /* 03C */ bool (*IsActorAtSecondLocation)(SpectatorPackage* self, Actor* arg1, Actor* arg2, bool arg3, float arg4, bool arg5);
    /* 03D */ bool (*IsActorAtRefTarget)(SpectatorPackage* self, Actor* actor, int32_t arg2);
    /* 03E */ bool (*IsTargetAtLocation)(SpectatorPackage* self, Actor* actor, int32_t arg2);
    /* 03F */ bool (*IsPackageOwner)(SpectatorPackage* self, Actor* actor);
};
static_assert(sizeof(SpectatorPackage_vtbl) == 0x200, "SpectatorPackage vtable");

struct SpectatorPackage : public TESPackage {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SpectatorPackage();                 // slot 000
    virtual SKD_METHOD void SaveGame(BGSSaveFormBuffer* buf /* src: GUESS (medium) save buffer */) override; // slot 00E  sub_1407c1f40
    virtual void LoadGame(BGSLoadFormBuffer* buf /* src: GUESS (medium) */) override; // slot 00F  retail: sub_1407c2210
    virtual SKD_METHOD void Copy(TESForm* apCopy /* name src: FO4_PDB */) override; // slot 02F  sub_1407c0a90

    // flat union member was: const SpectatorPackage_vtbl* vtbl;            // classhdr: vtable access

    int32_t lastPathRequestTime;              // E0  std::int32_t  // src: FNV_XBOX_PDB +0xE0 (old: unkE0)
    uint32_t timer;                           // E4  std::uint32_t  // src: FNV_XBOX_PDB +0xE4 (old: unkE4)
    uint32_t aiSpectatorCommentTimer;         // E8  std::uint32_t  // src: EXE +0xE8 (old: unkE8)
    uint32_t eventRadius;                     // EC  std::uint32_t  // src: FNV_XBOX_PDB +0xEC (old: unkEC)
    uint8_t flagCompleted;                    // F0  std::uint8_t  // src: FNV_XBOX_PDB +0xF0 (old: unkF0)
    unsigned char _pad_F1[0x3];
    float eventCenterX;                       // F4  // src: FNV_XBOX_PDB +0xF4 (old: unkF4)
    uint32_t eventCenterY;                    // F8  std::uint32_t  // src: FNV_XBOX_PDB +0xF8 (old: unkF8)
    uint32_t eventCenterZ;                    // FC  std::uint32_t  // src: FNV_XBOX_PDB +0xFC (old: unkFC)
    clib::BSTArray<void> threatInfoList;      // 100  BSTArray<void>  // src: FNV_XBOX_PDB +0x100 (old: unk100)
    NiAVObject* debugGeometry;                // 118  (retail code: Struct_1407c0990)  // src: FNV_XBOX_PDB +0x118 (old: unk118)  // type src: FO4_PDB

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) SpectatorPackage* Construct();           // sub_1407c08a0
    SKD_METHOD void** Destruct_1407c0990();             // sub_1407c0990
    SKD_METHOD void RemoveActorAsThreatSourceOrTarget(char* target /* src: GUESS (medium) */); // sub_1407c1890
    SKD_METHOD long long LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */);           // sub_1407c2210
    SKD_METHOD SpectatorPackage* DeletingDtor(unsigned int deleteFlag /* src: GUESS (medium) */);       // sub_1407c2a50
    SKD_METHOD void Update(Actor* runner /* src: GUESS (medium) */);              // sub_1407c0c70
    SKD_METHOD void MakeCombatComment(Actor* actor /* src: GUESS (medium) */, char active /* src: GUESS (low) */); // sub_1407c1200
    SKD_METHOD void LookAtCombatants(Actor* other /* src: GUESS (medium) */, char flag /* src: GUESS (low) */); // sub_1407c1430
    SKD_METHOD void AddThreatFromActorToCombatTarget(Actor* actor /* src: GUESS (medium) */); // sub_1407c1530
    SKD_METHOD void* CreateAvoidNodeArray();            // sub_1407c1aa0
    SKD_METHOD void ComputeCenterPoint();               // sub_1407c23f0
    __declspec(noinline) long long Destruct_1407c29f0();          // sub_1407c29f0
    SKD_METHOD void ClearEntries(unsigned idx /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */); // sub_1407c2c20
    SKD_METHOD void AddThreatFromObject(unsigned int* src /* src: GUESS (medium) */); // sub_1407c17d0
    SKD_METHOD float GetEventRadius();                  // sub_1407c1f30
};

static_assert(sizeof(SpectatorPackage) == 0x120, "SpectatorPackage layout");
static_assert(offsetof(SpectatorPackage, sourceFiles) == 0x08, "SpectatorPackage layout");
static_assert(offsetof(SpectatorPackage, formFlags) == 0x10, "SpectatorPackage layout");
static_assert(offsetof(SpectatorPackage, formID) == 0x14, "SpectatorPackage layout");
static_assert(offsetof(SpectatorPackage, inGameFormFlags) == 0x18, "SpectatorPackage layout");
static_assert(offsetof(SpectatorPackage, formType) == 0x1A, "SpectatorPackage layout");
static_assert(offsetof(SpectatorPackage, pad1B) == 0x1B, "SpectatorPackage layout");
static_assert(offsetof(SpectatorPackage, pad1C) == 0x1C, "SpectatorPackage layout");
static_assert(offsetof(SpectatorPackage, packData) == 0x20, "SpectatorPackage layout");
static_assert(offsetof(SpectatorPackage, pad2C) == 0x2C, "SpectatorPackage layout");
static_assert(offsetof(SpectatorPackage, data) == 0x30, "SpectatorPackage layout");
static_assert(offsetof(SpectatorPackage, packLoc) == 0x38, "SpectatorPackage layout");
static_assert(offsetof(SpectatorPackage, packTarg) == 0x40, "SpectatorPackage layout");
static_assert(offsetof(SpectatorPackage, idleCollection) == 0x48, "SpectatorPackage layout");
static_assert(offsetof(SpectatorPackage, packSched) == 0x50, "SpectatorPackage layout");
static_assert(offsetof(SpectatorPackage, pad5C) == 0x5C, "SpectatorPackage layout");
static_assert(offsetof(SpectatorPackage, packConditions) == 0x60, "SpectatorPackage layout");
static_assert(offsetof(SpectatorPackage, combatStyle) == 0x68, "SpectatorPackage layout");
static_assert(offsetof(SpectatorPackage, ownerQuest) == 0x70, "SpectatorPackage layout");
static_assert(offsetof(SpectatorPackage, onBegin) == 0x78, "SpectatorPackage layout");
static_assert(offsetof(SpectatorPackage, onEnd) == 0x98, "SpectatorPackage layout");
static_assert(offsetof(SpectatorPackage, onChange) == 0xB8, "SpectatorPackage layout");
static_assert(offsetof(SpectatorPackage, procedureType) == 0xD8, "SpectatorPackage layout");
static_assert(offsetof(SpectatorPackage, refCount) == 0xDC, "SpectatorPackage layout");
static_assert(offsetof(SpectatorPackage, lastPathRequestTime) == 0xE0, "SpectatorPackage layout");
static_assert(offsetof(SpectatorPackage, timer) == 0xE4, "SpectatorPackage layout");
static_assert(offsetof(SpectatorPackage, aiSpectatorCommentTimer) == 0xE8, "SpectatorPackage layout");
static_assert(offsetof(SpectatorPackage, eventRadius) == 0xEC, "SpectatorPackage layout");
static_assert(offsetof(SpectatorPackage, flagCompleted) == 0xF0, "SpectatorPackage layout");
static_assert(offsetof(SpectatorPackage, eventCenterX) == 0xF4, "SpectatorPackage layout");
static_assert(offsetof(SpectatorPackage, eventCenterY) == 0xF8, "SpectatorPackage layout");
static_assert(offsetof(SpectatorPackage, eventCenterZ) == 0xFC, "SpectatorPackage layout");
static_assert(offsetof(SpectatorPackage, threatInfoList) == 0x100, "SpectatorPackage layout");
static_assert(offsetof(SpectatorPackage, debugGeometry) == 0x118, "SpectatorPackage layout");
