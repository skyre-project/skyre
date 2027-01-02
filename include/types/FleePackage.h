// FleePackage -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/FleePackage/FleePackage.cpp, src/game/ai/FleePackage/FleePackage_p4.cpp;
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
struct FleePackage;

struct Opaque_1407b9ad0_arg3;  // classhdr: method type
struct Opaque_1407b9ad0_arg4;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct FleePackage_vtbl {
    /* 000 */ void* (*__vecDelDtor)(FleePackage* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(FleePackage* self);
    /* 002 */ void (*ClearDataComponent)(FleePackage* self);
    /* 003 */ void (*CopyComponent)(FleePackage* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(FleePackage* self);
    /* 005 */ void (*ClearData)(FleePackage* self);
    /* 006 */ bool (*Load)(FleePackage* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(FleePackage* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(FleePackage* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(FleePackage* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(FleePackage* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(FleePackage* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(FleePackage* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(FleePackage* self, void* buf);
    /* 00E */ void (*SaveGame)(FleePackage* self, void* buf);
    /* 00F */ void (*LoadGame)(FleePackage* self, void* buf);
    /* 010 */ void (*InitLoadGame)(FleePackage* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(FleePackage* self, void* buf);
    /* 012 */ void (*Revert)(FleePackage* self, void* buf);
    /* 013 */ void (*InitItemImpl)(FleePackage* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(FleePackage* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(FleePackage* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(FleePackage* self);
    /* 018 */ bool (*GetRandomAnim)(FleePackage* self);
    /* 019 */ bool (*GetPlayable)(FleePackage* self);
    /* 01A */ bool (*IsHeadingMarker)(FleePackage* self);
    /* 01B */ bool (*GetDangerous)(FleePackage* self);
    /* 01C */ bool (*QHasCurrents)(FleePackage* self);
    /* 01D */ bool (*GetObstacle)(FleePackage* self);
    /* 01E */ bool (*QIsLODLandObject)(FleePackage* self);
    /* 01F */ bool (*GetOnLocalMap)(FleePackage* self);
    /* 020 */ bool (*GetMustUpdate)(FleePackage* self);
    /* 021 */ void (*SetOnLocalMap)(FleePackage* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(FleePackage* self);
    /* 023 */ void (*SetDelete)(FleePackage* self, bool set);
    /* 024 */ void (*SetAltered)(FleePackage* self, bool set);
    /* 025 */ void (*SaveObjectBound)(FleePackage* self);
    /* 026 */ void (*LoadObjectBound)(FleePackage* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(FleePackage* self);
    /* 028 */ bool (*IsObject)(FleePackage* self);
    /* 029 */ bool (*IsMagicItem)(FleePackage* self);
    /* 02A */ bool (*IsWater)(FleePackage* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(FleePackage* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(FleePackage* self);
    /* 02D */ uint32_t (*GetRefCount)(FleePackage* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(FleePackage* self, void* tag);
    /* 02F */ void (*Copy)(FleePackage* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(FleePackage* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(FleePackage* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(FleePackage* self);
    /* 033 */ bool (*SetFormEditorID)(FleePackage* self, const char* str);
    /* 034 */ bool (*IsParentForm)(FleePackage* self);
    /* 035 */ bool (*IsParentFormTree)(FleePackage* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(FleePackage* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(FleePackage* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(FleePackage* self);
    /* 03A */ bool (*QAvailableInGame)(FleePackage* self);
    /* 03B */ bool (*IsActorAtLocation)(FleePackage* self, Actor* actor, bool arg2, float arg3, bool arg4);
    /* 03C */ bool (*IsActorAtSecondLocation)(FleePackage* self, Actor* arg1, Actor* arg2, bool arg3, float arg4, bool arg5);
    /* 03D */ bool (*IsActorAtRefTarget)(FleePackage* self, Actor* actor, int32_t arg2);
    /* 03E */ bool (*IsTargetAtLocation)(FleePackage* self, Actor* actor, int32_t arg2);
    /* 03F */ bool (*IsPackageOwner)(FleePackage* self, Actor* actor);
};
static_assert(sizeof(FleePackage_vtbl) == 0x200, "FleePackage vtable");

struct FleePackage : public TESPackage {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~FleePackage();                      // slot 000
    virtual void SaveGame(BGSSaveFormBuffer* buf__p /* src: GUESS (high) */) override; // slot 00E  retail: sub_1407bb4b0
    virtual void LoadGame(BGSLoadFormBuffer* buf /* src: GUESS (medium) */) override; // slot 00F  retail: sub_1407bb690

    // flat union member was: const FleePackage_vtbl* vtbl;                 // classhdr: vtable access

    clib::BSTArray<void> avoidRefs;           // E0  BSTArray<void>  // src: FO4_PDB (confidence: high) FleePackage::AvoidRefsA (handle array of avoided references used in ShouldShutDown and SaveGame in both games)
    uint64_t fleePointX;                      // F8  std::uint64_t  // src: FO4_PDB (confidence: high) FleePackage::pFleePoint.x (12-byte point saved after the two flags in both games)
    uint32_t fleePointZ;                      // 100  src: GUESS (confidence: low) (the name its methods used for it)
    uint8_t fleeTimer[4];                     // 104  std::uint8_t [0x4]  // src: FO4_PDB (confidence: high) FleePackage::fFleeTimer (4-byte value saved right after the flee point in both games)
    uint32_t teleportDoorHandle;              // 108  std::uint32_t  // src: FO4_PDB (confidence: medium) FleePackage::hTeleportDoor (old: unk108)
    uint32_t refFleeToHandle;                 // 10C  std::uint32_t  // src: FO4_PDB (confidence: medium) FleePackage::hRefFleeTo (old: unk10C)
    uint8_t evaluatePoint;                    // 110  std::uint8_t  // src: FO4_PDB (confidence: medium) FleePackage::bEvaluatePoint (old: unk110)
    uint8_t combatMode;                       // 111  std::uint8_t  // src: FO4_PDB (confidence: high) FleePackage::bCombatMode (second value saved, set from the combat mode argument of InitiateFlee)
    uint8_t fleeSucceeded[1];                 // 112  std::uint8_t [0x1]  // src: FO4_PDB (confidence: high) FleePackage::bFleeSucceeded (flag saved between the timer and the knows-target flag in both games)
    uint8_t bknowstarget[1];                  // 113  std::uint8_t [0x1]  // src: FO4_PDB (confidence: high) FleePackage::bknowstarget (set from the knows argument of InitiateFlee and saved in the same place)
    uint8_t busehorse[4];                     // 114  std::uint8_t [0x4]  // src: FO4_PDB (confidence: high) FleePackage::busehorse (last flag saved before the two handles in both games)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD FleePackage* Construct(TESForm* target /* src: GUESS (high) */, Opaque_1407b9ad0_arg3* cell /* src: GUESS (low) */, Opaque_1407b9ad0_arg4* destinationCell /* src: GUESS (low) */);           // sub_1407b9ad0
    SKD_METHOD unsigned int SetRefFleeTo(TESObjectREFR* refr /* src: GUESS (medium) */);        // sub_1407bad70
    SKD_METHOD long long SetTeleportDoor(TESObjectREFR* ref /* src: GUESS (medium) */);    // sub_1407bb140
    SKD_METHOD char* CreateAvoidNodeArray();            // sub_1407bb190
    SKD_METHOD long long SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */);           // sub_1407bb4b0
    SKD_METHOD __int64 LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */);           // sub_1407bb690
    SKD_METHOD FleePackage* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1407bb850
    SKD_METHOD char UpdateAvoidedRefList(Actor* ctx /* src: GUESS (low) */); // sub_1407ba500
    SKD_METHOD bool ShouldShutDown();                   // sub_1407ba6b0
    SKD_METHOD unsigned* GetClosestAvoidedRef(unsigned* outHandle /* src: GUESS (medium) */, unsigned* ownerHandle /* src: GUESS (low) */);        // sub_1407ba7e0
    SKD_METHOD bool FindTeleportDoor(TESObjectREFR* ref /* src: GUESS (medium) */, Actor* ctx /* src: GUESS (low) */); // sub_1407ba3f0
    SKD_METHOD unsigned RemoveAvoidedRef(unsigned* id /* src: GUESS (medium) */); // sub_1407bab80
    static SKD_METHOD char EvaluateReferenceforTeleportDoor(TESObjectREFR* self_1407badc0, Actor* keyAddr /* src: GUESS (low) */); // sub_1407badc0
    SKD_METHOD void* CalculateFleePointExterior(clib::NiPoint3* outPos__p /* src: GUESS (high) */, TESObjectREFR* refr /* src: GUESS (medium) */, void* otherRef__p, bool useSpatialSearch /* src: GUESS (medium) */); // sub_1407ba090
    SKD_METHOD unsigned FindGuardFriend(TESObjectREFR* target /* src: GUESS (low) */, long long floatArg /* src: GUESS (low) */); // sub_1407bacf0
};

static_assert(sizeof(FleePackage) == 0x118, "FleePackage layout");
static_assert(offsetof(FleePackage, sourceFiles) == 0x08, "FleePackage layout");
static_assert(offsetof(FleePackage, formFlags) == 0x10, "FleePackage layout");
static_assert(offsetof(FleePackage, formID) == 0x14, "FleePackage layout");
static_assert(offsetof(FleePackage, inGameFormFlags) == 0x18, "FleePackage layout");
static_assert(offsetof(FleePackage, formType) == 0x1A, "FleePackage layout");
static_assert(offsetof(FleePackage, pad1B) == 0x1B, "FleePackage layout");
static_assert(offsetof(FleePackage, pad1C) == 0x1C, "FleePackage layout");
static_assert(offsetof(FleePackage, packData) == 0x20, "FleePackage layout");
static_assert(offsetof(FleePackage, pad2C) == 0x2C, "FleePackage layout");
static_assert(offsetof(FleePackage, data) == 0x30, "FleePackage layout");
static_assert(offsetof(FleePackage, packLoc) == 0x38, "FleePackage layout");
static_assert(offsetof(FleePackage, packTarg) == 0x40, "FleePackage layout");
static_assert(offsetof(FleePackage, idleCollection) == 0x48, "FleePackage layout");
static_assert(offsetof(FleePackage, packSched) == 0x50, "FleePackage layout");
static_assert(offsetof(FleePackage, pad5C) == 0x5C, "FleePackage layout");
static_assert(offsetof(FleePackage, packConditions) == 0x60, "FleePackage layout");
static_assert(offsetof(FleePackage, combatStyle) == 0x68, "FleePackage layout");
static_assert(offsetof(FleePackage, ownerQuest) == 0x70, "FleePackage layout");
static_assert(offsetof(FleePackage, onBegin) == 0x78, "FleePackage layout");
static_assert(offsetof(FleePackage, onEnd) == 0x98, "FleePackage layout");
static_assert(offsetof(FleePackage, onChange) == 0xB8, "FleePackage layout");
static_assert(offsetof(FleePackage, procedureType) == 0xD8, "FleePackage layout");
static_assert(offsetof(FleePackage, refCount) == 0xDC, "FleePackage layout");
static_assert(offsetof(FleePackage, avoidRefs) == 0xE0, "FleePackage layout");
static_assert(offsetof(FleePackage, fleePointX) == 0xF8, "FleePackage layout");
static_assert(offsetof(FleePackage, fleePointZ) == 0x100, "FleePackage layout");
static_assert(offsetof(FleePackage, fleeTimer) == 0x104, "FleePackage layout");
static_assert(offsetof(FleePackage, teleportDoorHandle) == 0x108, "FleePackage layout");
static_assert(offsetof(FleePackage, refFleeToHandle) == 0x10C, "FleePackage layout");
static_assert(offsetof(FleePackage, evaluatePoint) == 0x110, "FleePackage layout");
static_assert(offsetof(FleePackage, combatMode) == 0x111, "FleePackage layout");
static_assert(offsetof(FleePackage, fleeSucceeded) == 0x112, "FleePackage layout");
static_assert(offsetof(FleePackage, bknowstarget) == 0x113, "FleePackage layout");
static_assert(offsetof(FleePackage, busehorse) == 0x114, "FleePackage layout");
