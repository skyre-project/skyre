// TESPackage -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESPackage/TESPackage.cpp, src/shared/tesforms/TESPackage/TESPackage_p2.cpp, src/shared/tesforms/TESPackage/TESPackage_p3.cpp, src/shared/tesforms/TESPackage/TESPackage_p4.cpp, src/shared/tesforms/TESPackage/TESPackage_p5.cpp, src/shared/tesforms/TESPackage/TESPackage_p8.cpp, src/shared/tesforms/TESPackage/TESPackage_p9.cpp;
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
struct TESPackage;

struct TESCustomPackageData;  // classhdr: method type
struct BGSSaveFormBuffer;  // classhdr: method type
struct BGSLoadFormBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct Opaque_14049db00_unk3;  // classhdr: method type
struct Opaque_14049db00_unk4;  // classhdr: method type
struct BGSPackageDataLocation;  // classhdr: method type
struct Struct_1404a5840;  // classhdr: method type
struct TESWorldSpace;  // classhdr: method type
struct TESObjectCELL;  // classhdr: method type
struct Struct_1407ba090;  // classhdr: method type
struct Character;  // classhdr: method type
struct TESDialoguePackageData;  // classhdr: method type
struct TESPackage_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESPackage* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESPackage* self);
    /* 002 */ void (*ClearDataComponent)(TESPackage* self);
    /* 003 */ void (*CopyComponent)(TESPackage* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(TESPackage* self);
    /* 005 */ void (*ClearData)(TESPackage* self);
    /* 006 */ bool (*Load)(TESPackage* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(TESPackage* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(TESPackage* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(TESPackage* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(TESPackage* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(TESPackage* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(TESPackage* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(TESPackage* self, void* buf);
    /* 00E */ void (*SaveGame)(TESPackage* self, void* buf);
    /* 00F */ void (*LoadGame)(TESPackage* self, void* buf);
    /* 010 */ void (*InitLoadGame)(TESPackage* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(TESPackage* self, void* buf);
    /* 012 */ void (*Revert)(TESPackage* self, void* buf);
    /* 013 */ void (*InitItemImpl)(TESPackage* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(TESPackage* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(TESPackage* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(TESPackage* self);
    /* 018 */ bool (*GetRandomAnim)(TESPackage* self);
    /* 019 */ bool (*GetPlayable)(TESPackage* self);
    /* 01A */ bool (*IsHeadingMarker)(TESPackage* self);
    /* 01B */ bool (*GetDangerous)(TESPackage* self);
    /* 01C */ bool (*QHasCurrents)(TESPackage* self);
    /* 01D */ bool (*GetObstacle)(TESPackage* self);
    /* 01E */ bool (*QIsLODLandObject)(TESPackage* self);
    /* 01F */ bool (*GetOnLocalMap)(TESPackage* self);
    /* 020 */ bool (*GetMustUpdate)(TESPackage* self);
    /* 021 */ void (*SetOnLocalMap)(TESPackage* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(TESPackage* self);
    /* 023 */ void (*SetDelete)(TESPackage* self, bool set);
    /* 024 */ void (*SetAltered)(TESPackage* self, bool set);
    /* 025 */ void (*SaveObjectBound)(TESPackage* self);
    /* 026 */ void (*LoadObjectBound)(TESPackage* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(TESPackage* self);
    /* 028 */ bool (*IsObject)(TESPackage* self);
    /* 029 */ bool (*IsMagicItem)(TESPackage* self);
    /* 02A */ bool (*IsWater)(TESPackage* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(TESPackage* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(TESPackage* self);
    /* 02D */ uint32_t (*GetRefCount)(TESPackage* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(TESPackage* self, void* tag);
    /* 02F */ void (*Copy)(TESPackage* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(TESPackage* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(TESPackage* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(TESPackage* self);
    /* 033 */ bool (*SetFormEditorID)(TESPackage* self, const char* str);
    /* 034 */ bool (*IsParentForm)(TESPackage* self);
    /* 035 */ bool (*IsParentFormTree)(TESPackage* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(TESPackage* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(TESPackage* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(TESPackage* self);
    /* 03A */ bool (*QAvailableInGame)(TESPackage* self);
    /* 03B */ bool (*IsActorAtLocation)(TESPackage* self, Actor* actor, bool arg2, float arg3, bool arg4);
    /* 03C */ bool (*IsActorAtSecondLocation)(TESPackage* self, Actor* arg1, Actor* arg2, bool arg3, float arg4, bool arg5);
    /* 03D */ bool (*IsActorAtRefTarget)(TESPackage* self, Actor* actor, int32_t arg2);
    /* 03E */ bool (*IsTargetAtLocation)(TESPackage* self, Actor* actor, int32_t arg2);
    /* 03F */ bool (*IsPackageOwner)(TESPackage* self, Actor* actor);
};
static_assert(sizeof(TESPackage_vtbl) == 0x200, "TESPackage vtable");

struct TESTopic;  // classhdr: method type
struct TESPackage : public TESForm {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESPackage();                       // slot 000
    virtual SKD_METHOD void InitializeData() override;  // slot 004  sub_140498880
    virtual SKD_METHOD void ClearData() override;       // slot 005  sub_140498940
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 006  sub_1404989d0
    virtual SKD_METHOD void SaveGame(BGSSaveFormBuffer* buf__p /* src: GUESS (high) */) override; // slot 00E  sub_14049d500
    virtual SKD_METHOD void LoadGame(BGSLoadFormBuffer* buf /* src: GUESS (medium) */) override; // slot 00F  sub_14049d600
    virtual void Revert(BGSLoadFormBuffer* buf) override; // slot 012  retail: sub_14049d7a0
    virtual SKD_METHOD void InitItemImpl() override;    // slot 013  sub_1404996e0
    virtual SKD_METHOD unsigned int GetRefCount() override; // slot 02D  sub_14049e8d0
    virtual const char* GetObjectTypeName() override;   // slot 039  retail: sub_14049e270
    virtual SKD_METHOD unsigned int IsActorAtLocation(Actor* actor /* src: GUESS (high) */, bool skipRadius /* src: GUESS (low) */, float radiusBonus /* src: GUESS (low) */, bool forceCheck /* src: GUESS (low) */); // slot 03B  sub_14049b3e0
    virtual SKD_METHOD bool IsActorAtSecondLocation(Actor* actor /* src: GUESS (medium) */, Actor* subject /* src: GUESS (medium) */, bool zeroRadius /* src: GUESS (low) */, float radiusOverride /* src: GUESS (low) */, bool furnitureCheck /* src: GUESS (low) */); // slot 03C  sub_14049b7d0
    virtual SKD_METHOD bool IsActorAtRefTarget(Actor* actor /* src: GUESS (high) */, int rangeBonus /* src: GUESS (medium) */); // slot 03D  sub_14049bc80
    virtual SKD_METHOD char IsTargetAtLocation(Actor* actor); // slot 03E  sub_14049c070
    virtual bool IsPackageOwner(Actor* actor);          // slot 03F

    // flat union member was: const TESPackage_vtbl* vtbl;                  // classhdr: vtable access

    clib::PACKAGE_DATA packData;              // 20  PACKAGE_DATA
    uint32_t pad2C;                           // 2C  std::uint32_t
    TESPackageData* data;                     // 30
    PackageLocation* packLoc;                 // 38
    PackageTarget* packTarg;                  // 40
    BGSIdleCollection* idleCollection;        // 48
    clib::PackageSchedule packSched;          // 50  PackageSchedule
    uint32_t pad5C;                           // 5C  std::uint32_t
    clib::TESCondition packConditions;        // 60  TESCondition
    TESCombatStyle* combatStyle;              // 68
    TESQuest* ownerQuest;                     // 70
    clib::PackageEventAction onBegin;         // 78  PackageEventAction
    clib::PackageEventAction onEnd;           // 98  PackageEventAction
    clib::PackageEventAction onChange;        // B8  PackageEventAction
    uint32_t procedureType;                   // D8  REX::TEnumSet<PACKAGE_PROCEDURE_TYPE, std::uint32_t>
    uint32_t refCount;                        // DC  volatile std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TESPackage* Construct();                 // sub_140496ca0
    SKD_METHOD void** Destruct();                       // sub_140496dd0
    SKD_METHOD void SetIsCreated(bool flag /* src: GUESS (medium) */);          // sub_140497370
    SKD_METHOD char GetAcquireRadius(Actor* apActor /* name src: FO4_PDB */ /* src: GUESS (low) */, float* out /* src: GUESS (medium) */);   // sub_1404977a0
    SKD_METHOD void SetPackType(int packType /* src: GUESS (high) */); // sub_140497810
    SKD_METHOD TESCustomPackageData* GetCustomPackageData(); // sub_140499c10
    SKD_METHOD unsigned char IsInterruptPackage();      // sub_14049c4d0
    SKD_METHOD void CalculateProcedureType(char* apLinkedRef /* name src: FO4_PDB */); // sub_14049c530
    SKD_METHOD bool GetShouldReserveTarget();           // sub_14049d1c0
    SKD_METHOD char Revert(BGSLoadGameBuffer* buf /* src: GUESS (low) */);           // sub_14049d7a0
    SKD_METHOD unsigned long InitializeChosenPackage(Actor* actor /* src: GUESS (medium) */, Opaque_14049db00_unk3* unk3 /* src: GUESS (low) */, Opaque_14049db00_unk4* unk4 /* src: GUESS (low) */); // sub_14049db00
    SKD_METHOD TESPackage* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_14049e890
    SKD_METHOD bool MatchesLinkedForm(long long candidate /* src: GUESS (medium) */); // sub_1402f05b0
    SKD_METHOD unsigned char CopyAllFlags(TESPackage* src /* src: GUESS (high) */);     // sub_140496fb0
    SKD_METHOD void SetPackageSchedule(void* value__p); // sub_140498390
    SKD_METHOD char IsReadyToRun(void* apActor__p);     // sub_140499a20
    SKD_METHOD long long GetLocationBoundingRadius();   // sub_14049a450
    SKD_METHOD unsigned int GetSearchLocationRadius(Actor* arg); // sub_14049b2f0
    static SKD_METHOD unsigned long long* CreatePackage(unsigned packType /* src: GUESS (medium) */, Actor* extra2 /* src: GUESS (low) */, BGSPackageDataLocation* extra3 /* src: GUESS (low) */, BGSPackageDataLocation* extra4 /* src: GUESS (low) */); // sub_140496a80
    SKD_METHOD bool QualifyAsCurrentPackage(Actor* actor /* src: GUESS (high) */); // sub_14049d800
    SKD_METHOD float GetPackageRadiusActorToLocation(TESObjectREFR* loadContext /* src: GUESS (low) */, char selectData /* src: GUESS (medium) */); // sub_14049e290
    SKD_METHOD void* CreateActorPackageData();                   // sub_1406e1000
    SKD_METHOD void SetPackageLocation(PackageLocation* p /* src: GUESS (medium) */); // sub_140497dd0
    SKD_METHOD void SetPackageTarget(Struct_1404a5840* target /* src: GUESS (low) */); // sub_1404982d0
    SKD_METHOD void SetPackageConditions(void** srcConditions /* src: GUESS (medium) */); // sub_1404983f0
    SKD_METHOD void SetPackageIdles(BaseFormComponent* child /* src: GUESS (low) */); // sub_140498450
    SKD_METHOD TESPackageData* GetOrCreateUseWeaponPackageData(); // sub_140499ac0
    SKD_METHOD TESPackageData* GetOrCreateData_140499b30(); // sub_140499b30
    SKD_METHOD TESPackageData* GetOrCreateData_140499ba0(); // sub_140499ba0
    SKD_METHOD TESObjectREFR* ComputeInitialTarget(TESObjectREFR* resultRef /* src: GUESS (low) */); // sub_140499c30
    SKD_METHOD TESWorldSpace* GetLocationWorld(Actor* target /* src: GUESS (medium) */, long long extraFirst /* src: GUESS (medium) */, long long extraSecond /* src: GUESS (medium) */);    // sub_140499cf0
    SKD_METHOD TESObjectCELL* GetLocationCell(Actor* target /* src: GUESS (medium) */, long long arg3 /* src: GUESS (low) */, long long arg4 /* src: GUESS (low) */);        // sub_140499f50
    SKD_METHOD unsigned* GetLocationCoord(unsigned* outPos /* src: GUESS (high) */, long long* target /* src: GUESS (medium) */, Struct_1407ba090* extra /* src: GUESS (low) */);    // sub_14049a190
    SKD_METHOD long long GetLocationRadius(Actor* target /* src: GUESS (low) */); // sub_14049a4b0
    SKD_METHOD Character* GetLocationReference(Actor* apActor /* name src: FO4_PDB */);  // sub_14049a590
    SKD_METHOD long long GetSecondLocationReference(Actor* other /* src: GUESS (low) */); // sub_14049b050
    SKD_METHOD TESObjectCELL* GetSearchLocationCell(Actor* apActor /* name src: FO4_PDB */); // sub_14049b230
    SKD_METHOD unsigned* GetSearchLocationCoord(unsigned* out /* src: GUESS (medium) */, Actor* arg /* src: GUESS (low) */);     // sub_14049b280
    SKD_METHOD bool IsTargetAtSecondLocation(Actor* targetHandle /* src: GUESS (low) */, float radius /* src: GUESS (medium) */); // sub_14049c240
    SKD_METHOD TESObjectREFR* GetEscortTargetForPackage(Actor* actor /* src: GUESS (high) */, char flag /* src: GUESS (low) */);  // sub_14049cc70
    SKD_METHOD int ComparePackageSchedules(TESPackage* rhs /* src: GUESS (medium) */); // sub_14049d110
    SKD_METHOD bool IsTargetAnActor(Actor* target /* src: GUESS (medium) */);       // sub_14049d1f0
    SKD_METHOD bool IsitDayofTheWeek(bool bTestPreviousDay /* name src: FO4_PDB */); // sub_14049d360
    SKD_METHOD TESDialoguePackageData* SetDialogueTopic(char* value /* src: GUESS (low) */); // sub_140498510
    SKD_METHOD TESDialoguePackageData* SetDialogueNoHeadTrack(char value /* src: GUESS (low) */); // sub_1404985a0
    SKD_METHOD TESDialoguePackageData* SetDialogueFOV(float value /* src: GUESS (medium) */);      // sub_140498630
    SKD_METHOD TESDialoguePackageData* SetOrAllocSubDataFlag(char value /* src: GUESS (low) */); // sub_1404986c0
    SKD_METHOD TESDialoguePackageData* GetOrCreatePackDataBlock(char flag /* src: GUESS (low) (stored into the new object at +0x28) */); // sub_140498750
    SKD_METHOD int GetInitialTargetCount();             // sub_14049c430
    SKD_METHOD char EvaluateEscortReference(void* aiEnumData__p); // sub_14049cfb0
    SKD_METHOD void SetPackageSecondLocation(PackageLocation* item /* src: GUESS (medium) */); // sub_140497e90
    SKD_METHOD long long GetSecondLocationWorld(Actor* actor /* src: GUESS (medium) */);        // sub_14049a7e0
    SKD_METHOD float* GetSecondLocationCoord(float* outPos /* src: GUESS (high) */, Actor* actor);        // sub_14049ad10
    SKD_METHOD void SetNeverRun(long long target, char on);        // sub_140497420
    SKD_METHOD float GetPackageRadiusActorToRefTarget(long long *form /* src: GUESS (low) */, long long resolveCtx /* src: GUESS (low) */, long long resolveFlags /* src: GUESS (low) */); // sub_14049e410
    SKD_METHOD long long GetPackageSearchLocation();    // sub_140497580
    SKD_METHOD float GetPackageRadiusTargetToLocation(Actor* refHandle /* src: GUESS (low) */, bool useDataSelector /* src: GUESS (medium) */); // sub_14049e620
    static SKD_METHOD bool FormMatchesPackageObjectType(TESBoundObject* self, int category /* src: GUESS (high) */); // sub_14049dca0
    static SKD_METHOD int GetObjectTypeFromForm(TESBoundObject* self); // sub_14049e030
    SKD_METHOD bool GetOncePerDay();                    // sub_140497320
    SKD_METHOD bool GetIsCreated();                     // sub_140497360
    SKD_METHOD bool IsScriptPackage();                  // sub_1404973d0
    SKD_METHOD bool IsNeverToRun();                     // sub_140497410
    SKD_METHOD TESTopic* GetDialogueTopic();            // sub_140497680
    SKD_METHOD void SetOwnerQuest(unsigned long long b); // sub_140498830
    SKD_METHOD int QInterruptOverrideType();            // sub_140498840
    SKD_METHOD void SetInterruptOverrideType(unsigned char b); // sub_140498850
    SKD_METHOD unsigned int QMaxSpeed();                // sub_140498860
    SKD_METHOD void* GetSecondLocationCell(Actor* queryPerson /* src: GUESS (medium) */);  // sub_14049aa90
    SKD_METHOD TESPackageData* GetUseWeaponPackageData(); // sub_14049b340
    SKD_METHOD void* GetPatrolPackageData();            // sub_14049b360
    SKD_METHOD TESPackageData* GetFollowPackageData();  // sub_14049b380
    SKD_METHOD TESPackageData* GetGuardPackageData();   // sub_14049b3a0
    SKD_METHOD void* GetEscortPackageData();            // sub_14049b3c0
    SKD_METHOD uint32_t GetEscortFollowDistance();      // sub_14049cf90
    SKD_METHOD void SetWaiting(char abVal /* name src: FO4_PDB */); // sub_140496f30
    SKD_METHOD void SetLifeStateFlagBit(bool set);      // sub_1404973e0
    SKD_METHOD uint8_t GetDialogueDoNotControlTarget_97710();        // sub_140497710
    SKD_METHOD unsigned GetPackageSecondLocation();     // sub_14049e750
    SKD_METHOD unsigned long long GetPackageSecondLocation_140497530(); // sub_140497530
    SKD_METHOD void RebuildProcedureTypeIfNecessary();  // sub_14049e730
};

static_assert(sizeof(TESPackage) == 0xE0, "TESPackage layout");
static_assert(offsetof(TESPackage, sourceFiles) == 0x08, "TESPackage layout");
static_assert(offsetof(TESPackage, formFlags) == 0x10, "TESPackage layout");
static_assert(offsetof(TESPackage, formID) == 0x14, "TESPackage layout");
static_assert(offsetof(TESPackage, inGameFormFlags) == 0x18, "TESPackage layout");
static_assert(offsetof(TESPackage, formType) == 0x1A, "TESPackage layout");
static_assert(offsetof(TESPackage, pad1B) == 0x1B, "TESPackage layout");
static_assert(offsetof(TESPackage, pad1C) == 0x1C, "TESPackage layout");
static_assert(offsetof(TESPackage, packData) == 0x20, "TESPackage layout");
static_assert(offsetof(TESPackage, pad2C) == 0x2C, "TESPackage layout");
static_assert(offsetof(TESPackage, data) == 0x30, "TESPackage layout");
static_assert(offsetof(TESPackage, packLoc) == 0x38, "TESPackage layout");
static_assert(offsetof(TESPackage, packTarg) == 0x40, "TESPackage layout");
static_assert(offsetof(TESPackage, idleCollection) == 0x48, "TESPackage layout");
static_assert(offsetof(TESPackage, packSched) == 0x50, "TESPackage layout");
static_assert(offsetof(TESPackage, pad5C) == 0x5C, "TESPackage layout");
static_assert(offsetof(TESPackage, packConditions) == 0x60, "TESPackage layout");
static_assert(offsetof(TESPackage, combatStyle) == 0x68, "TESPackage layout");
static_assert(offsetof(TESPackage, ownerQuest) == 0x70, "TESPackage layout");
static_assert(offsetof(TESPackage, onBegin) == 0x78, "TESPackage layout");
static_assert(offsetof(TESPackage, onEnd) == 0x98, "TESPackage layout");
static_assert(offsetof(TESPackage, onChange) == 0xB8, "TESPackage layout");
static_assert(offsetof(TESPackage, procedureType) == 0xD8, "TESPackage layout");
static_assert(offsetof(TESPackage, refCount) == 0xDC, "TESPackage layout");
