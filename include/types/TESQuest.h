// TESQuest -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESQuest/TESQuest.cpp, src/shared/tesforms/TESQuest/TESQuest_p2.cpp, src/shared/tesforms/TESQuest/TESQuest_p3.cpp, src/shared/tesforms/TESQuest/TESQuest_p4.cpp, src/shared/tesforms/TESQuest/TESQuest_p5.cpp, src/shared/tesforms/TESQuest/TESQuest_p7.cpp;
// keep it in step with the class file.
// REAL BASES: BGSStoryManagerTreeForm at 00, TESFullName at 28 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSStoryManagerTreeForm=0, TESFullName=28
// inherit.py: was __vftable_TESFullName_ -> the vtable pointer of base TESFullName at 28
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSStoryManagerTreeForm.h"
#include "types/TESFullName.h"

struct BGSBaseAlias;
struct BGSQuestInstanceText;
struct BGSQuestObjective;
struct BGSScene;
struct BGSStoryEvent;
struct BaseFormComponent;
struct QueuedPromoteQuestTask;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESGlobal;
struct TESObjectREFR;
struct TESQuestStage;
struct TESTopic;
struct TESQuest;

struct BGSStoryManagerQuestFinder;  // classhdr: method type
struct BGSLoadFormBuffer;  // classhdr: method type
struct Opaque_1403d8cc0_outBuf;  // classhdr: method type
struct Opaque_1403d8d30_out__p;  // classhdr: method type
struct Struct_1403dab70;  // classhdr: method type
struct Opaque_1403d0070_arr__p;  // classhdr: method type
struct Struct_1403d0970;  // classhdr: method type
struct Struct_1403d17c0;  // classhdr: method type
struct Struct_1403d1900;  // classhdr: method type
struct Struct_1403d3d10;  // classhdr: method type
struct BGSLocation;  // classhdr: method type
struct BGSLocAlias;  // classhdr: method type
struct Struct_1403d7b90;  // classhdr: method type
struct Opaque_1403d8c50_context;  // classhdr: method type
struct Struct_1403d90a0;  // classhdr: method type
struct BGSRefAlias;  // classhdr: method type
struct BGSDialogueBranch;  // classhdr: method type
struct Struct_14038ce30;  // classhdr: method type
struct TESQuest_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESQuest* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESQuest* self);
    /* 002 */ void (*ClearDataComponent)(TESQuest* self);
    /* 003 */ void (*CopyComponent)(TESQuest* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(TESQuest* self);
    /* 005 */ void (*ClearData)(TESQuest* self);
    /* 006 */ bool (*Load)(TESQuest* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(TESQuest* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(TESQuest* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(TESQuest* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(TESQuest* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(TESQuest* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(TESQuest* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(TESQuest* self, void* buf);
    /* 00E */ void (*SaveGame)(TESQuest* self, void* buf);
    /* 00F */ void (*LoadGame)(TESQuest* self, void* buf);
    /* 010 */ void (*InitLoadGame)(TESQuest* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(TESQuest* self, void* buf);
    /* 012 */ void (*Revert)(TESQuest* self, void* buf);
    /* 013 */ void (*InitItemImpl)(TESQuest* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(TESQuest* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(TESQuest* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(TESQuest* self);
    /* 018 */ bool (*GetRandomAnim)(TESQuest* self);
    /* 019 */ bool (*GetPlayable)(TESQuest* self);
    /* 01A */ bool (*IsHeadingMarker)(TESQuest* self);
    /* 01B */ bool (*GetDangerous)(TESQuest* self);
    /* 01C */ bool (*QHasCurrents)(TESQuest* self);
    /* 01D */ bool (*GetObstacle)(TESQuest* self);
    /* 01E */ bool (*QIsLODLandObject)(TESQuest* self);
    /* 01F */ bool (*GetOnLocalMap)(TESQuest* self);
    /* 020 */ bool (*GetMustUpdate)(TESQuest* self);
    /* 021 */ void (*SetOnLocalMap)(TESQuest* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(TESQuest* self);
    /* 023 */ void (*SetDelete)(TESQuest* self, bool set);
    /* 024 */ void (*SetAltered)(TESQuest* self, bool set);
    /* 025 */ void (*SaveObjectBound)(TESQuest* self);
    /* 026 */ void (*LoadObjectBound)(TESQuest* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(TESQuest* self);
    /* 028 */ bool (*IsObject)(TESQuest* self);
    /* 029 */ bool (*IsMagicItem)(TESQuest* self);
    /* 02A */ bool (*IsWater)(TESQuest* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(TESQuest* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(TESQuest* self);
    /* 02D */ uint32_t (*GetRefCount)(TESQuest* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(TESQuest* self, void* tag);
    /* 02F */ void (*Copy)(TESQuest* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(TESQuest* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(TESQuest* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(TESQuest* self);
    /* 033 */ bool (*SetFormEditorID)(TESQuest* self, const char* str);
    /* 034 */ bool (*IsParentForm)(TESQuest* self);
    /* 035 */ bool (*IsParentFormTree)(TESQuest* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(TESQuest* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(TESQuest* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(TESQuest* self);
    /* 03A */ bool (*QAvailableInGame)(TESQuest* self);
    /* 03B */ uint32_t (*QChildCount)(TESQuest* self);
    /* 03C */ void* (*GetChild)(TESQuest* self, uint32_t idx);
    /* 03D */ void* (*QConditions)(TESQuest* self);
    /* 03E */ void* AcceptVisitor;
};
static_assert(sizeof(TESQuest_vtbl) == 0x1F8, "TESQuest vtable");

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct TESQuest : public BGSStoryManagerTreeForm, public TESFullName {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESQuest();                         // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  (also a name in another base)
    virtual void ClearDataComponent() override;         // slot 002  (also a name in another base)
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  (also a name in another base)
    virtual void InitializeData() override;             // slot 004  retail: sub_1403ce410
    virtual SKD_METHOD void ClearData() override;       // slot 005  sub_1403ce450
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 006  sub_1403ce9d0
    virtual void SaveGame(BGSSaveFormBuffer* buf /* src: GUESS (medium) */) override; // slot 00E  retail: sub_1403d1b30
    virtual __declspec(noinline) void LoadGame(BGSLoadFormBuffer* buf /* src: GUESS (high) */) override; // slot 00F  sub_1403d1f50
    virtual SKD_METHOD void FinishLoadGame(BGSLoadFormBuffer* buf) override; // slot 011  sub_1403d2870
    virtual SKD_METHOD void Revert(BGSLoadFormBuffer* buf__p /* src: GUESS (medium) */) override; // slot 012  sub_1403d28a0
    virtual SKD_METHOD void InitItemImpl() override;    // slot 013  sub_1403cf3a0
    virtual const char* GetFormEditorID() override;     // slot 032  retail: sub_1403df9b0
    virtual SKD_METHOD bool SetFormEditorID(const char* str /* src: GUESS (high) */) override; // slot 033  sub_1403d1a40
    virtual void* QConditions() override;               // slot 03D  retail: sub_1403dfeb0
    virtual SKD_METHOD long long AcceptVisitor(BGSStoryManagerQuestFinder* finder /* src: GUESS (medium) */) override; // slot 03E  sub_1403d17a0

    // flat union member was: const TESQuest_vtbl* vtbl;                    // classhdr: vtable access

    clib::BSTArray<BGSQuestInstanceText*> instanceData; // 38  BSTArray<BGSQuestInstanceText*>
    uint32_t currentInstanceID;               // 50  std::uint32_t
    uint32_t pad054;                          // 54  std::uint32_t
    clib::BSTArray<BGSBaseAlias*> aliases;    // 58  BSTArray<BGSBaseAlias*>
    clib::BSTScatterTable refAliasMap;        // 70  BSTHashMap<std::uint32_t, ObjectRefHandle>
    clib::BSTScatterTable aliasedLocMap;      // A0  BSTHashMap<UnkKey, UnkValue>  // src: FO4_PDB +0xA0 (old: unk0A0)
    clib::BSReadWriteLock aliasAccessLock;    // D0  mutable BSReadWriteLock
    clib::QUEST_DATA data;                    // D8  QUEST_DATA
    uint32_t eventID;                         // E0  QuestEvent
    uint32_t pad0E4;                          // E4  std::uint32_t
    clib::BSSimpleList<clib::TESQuestStage>* executedStages; // E8  BSSimpleList<TESQuestStage>*
    clib::BSSimpleList<TESQuestStage*>* waitingStages; // F0  BSSimpleList<TESQuestStage*>*
    clib::BSSimpleList<BGSQuestObjective*> objectives; // F8  BSSimpleList<BGSQuestObjective*>
    clib::TESCondition objConditions;         // 108  TESCondition
    clib::TESCondition storyManagerConditions; // 110  TESCondition
    clib::BSTScatterTable branchedDialogue[2]; // 118  BSTHashMap<BGSDialogueBranch*, BSTArray<TESTopic*>*> [DT::kBranchedTotal]
    clib::BSTArray<TESTopic*> topics[6];      // 178  BSTArray<TESTopic*> [DT::kTotal - DT::kBranchedTotal]
    clib::BSTArray<BGSScene*> scenes;         // 208  BSTArray<BGSScene*>
    clib::BSTArray<TESGlobal*>* textGlobals;  // 220  BSTArray<TESGlobal*>*
    uint16_t currentStage;                    // 228  std::uint16_t
    bool alreadyRun;                          // 22A
    uint8_t pad22B;                           // 22B  std::uint8_t
    uint32_t pad22C;                          // 22C  std::uint32_t
    clib::BSString formEditorID;              // 230  BSString
    BGSStoryEvent* startEventData;            // 240
    QueuedPromoteQuestTask* promoteTask;      // 248  NiPointer<QueuedPromoteQuestTask>
    clib::BSTArray<uint32_t> promotedRefs;    // 250  BSTArray<ObjectRefHandle>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD int ProcessStartUpQuest();               // sub_140382a30
    SKD_METHOD char* BuildCollector(int mode /* src: GUESS (medium) */); // sub_140399350
    SKD_METHOD TESQuest* Construct();                   // sub_1403cdf70
    SKD_METHOD long long SetEnabled(bool enable /* src: GUESS (high) */); // sub_1403d0480
    SKD_METHOD char EnsureQuestStarted(unsigned char* outDone /* src: GUESS (medium) */, char isForced /* src: GUESS (low) */); // sub_1403d0cb0
    SKD_METHOD short ResetQuest();                      // sub_1403d1230
    SKD_METHOD BGSBaseAlias* GetAliasByID(int key /* src: GUESS (medium) */); // sub_1403d31f0
    SKD_METHOD void ClearAliases();                     // sub_1403d44b0
    SKD_METHOD unsigned* GetAliasedRef(unsigned* out, unsigned key);            // sub_1403d8590
    SKD_METHOD void GetJournalTextForInstance(Opaque_1403d8cc0_outBuf* outBuf /* src: GUESS (low) */, uint32_t instanceID /* src: GUESS (medium) */); // sub_1403d8cc0
    SKD_METHOD char GetJournalTextForStageItem(Opaque_1403d8d30_out__p* out__p, unsigned short key /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (low) */); // sub_1403d8d30
    SKD_METHOD unsigned FinishedLoadingQuestReferences(); // sub_1403d9200
    SKD_METHOD void UpdateSortedItemEffects();          // sub_1403da3d0
    SKD_METHOD char IsSafeToFreeInfos(unsigned long long unusedRdx /* src: GUESS (low) */); // sub_1403da5f0
    SKD_METHOD bool IsNotTargetedByTrackedActors();     // sub_1403da770
    SKD_METHOD void RemoveTypedListEntry(Struct_1403dab70* entry /* src: GUESS (medium) */); // sub_1403dab70
    SKD_METHOD void UpdateScenes();                     // sub_1403db310
    SKD_METHOD TESQuest* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);         // sub_1403dedb0
    SKD_METHOD void ForceRefIntoAlias(unsigned stage, TESForm* ref); // sub_1403d4fa0
    SKD_METHOD void InsertSortedStageIndex(unsigned short* key /* src: GUESS (medium) */); // sub_1403cfa80
    SKD_METHOD void AddObjective(char* item /* src: GUESS (low) */); // sub_1403cfc20
    SKD_METHOD void ResetObjectives();                  // sub_1403cffd0
    SKD_METHOD void ProcessObjectives();                // sub_1403d0020
    SKD_METHOD void GetVisibleObjectives(Opaque_1403d0070_arr__p* arr__p, char* target /* src: GUESS (medium) */); // sub_1403d0070
    SKD_METHOD unsigned AddScene(BGSScene* scene /* src: GUESS (high) */); // sub_1403d0220
    SKD_METHOD void RemoveScene(BGSScene* item /* src: GUESS (low) */); // sub_1403d02d0
    SKD_METHOD void SetRunning(bool set /* src: GUESS (high) */); // sub_1403d03d0
    SKD_METHOD char CalcKeepInstance();                 // sub_1403d04d0
    SKD_METHOD short SetCompleted(char set /* src: GUESS (medium) */); // sub_1403d0630
    SKD_METHOD char* BuildConditionCopy(Struct_1403d0970* srcList /* src: GUESS (low) */); // sub_1403d0970
    SKD_METHOD __int64 GetStageIndexForStageItem(__int64 wantedItem /* src: GUESS (low) */); // sub_1403d0aa0
    SKD_METHOD void ProcessPendingStages();             // sub_1403d0b20
    SKD_METHOD void RestartSceneActionsOnForcedAliasRef(unsigned key /* src: GUESS (low) */); // sub_1403d0c40
    SKD_METHOD char SetStage(unsigned short stageID /* src: GUESS (medium) */); // sub_1403d0dc0
    SKD_METHOD unsigned char IsStageDone(unsigned short id /* src: GUESS (medium) stage id to match */); // sub_1403d0ec0
    SKD_METHOD void StartEnabledScenes();               // sub_1403d1480
    SKD_METHOD long long StopAllScenes();               // sub_1403d14e0
    SKD_METHOD void ProcessScenes();                    // sub_1403d1540
    SKD_METHOD void UpdateScenes_1403d16d0();           // sub_1403d16d0
    SKD_METHOD void RunActiveScenes();                  // sub_1403d1740
    SKD_METHOD char ProcessInstanceDataList(Struct_1403d17c0* record /* src: GUESS (medium) */, clib::BSTScatterTable* hashMap /* src: GUESS (low) */, char flag /* src: GUESS (medium) */); // sub_1403d17c0
    SKD_METHOD char VisitAliasesInMap(Struct_1403d1900* out /* src: GUESS (medium) */, clib::BSTScatterTable* map /* src: GUESS (medium) */, char flag /* src: GUESS (low) */); // sub_1403d1900
    SKD_METHOD char UpdateCurrentInstanceGlobal(TESGlobal* name /* src: GUESS (low) */); // sub_1403d3000
    SKD_METHOD BGSBaseAlias* GetRefAlias(uint32_t aliasID /* src: GUESS (high) */);            // sub_1403d3260
    SKD_METHOD void* FindAliasByKey(unsigned int key /* src: GUESS (high) */); // sub_1403d32d0
    SKD_METHOD char HasAliasWithID(int aliasKey /* src: GUESS (low) */); // sub_1403d3340
    SKD_METHOD short Disable();                         // sub_1403d3b20
    SKD_METHOD unsigned char FillAliases(unsigned long long eventRec /* src: GUESS (low) */, Struct_1403d3d10* budgetClock /* src: GUESS (low) */, unsigned char* yieldFlag /* src: GUESS (low) */);          // sub_1403d3d10
    SKD_METHOD void ClearPartialAliasFill();            // sub_1403d4830
    SKD_METHOD void ClearRefAlias(BGSBaseAlias* alias /* src: GUESS (high) */);    // sub_1403d4bc0
    SKD_METHOD void ClearRefCollectionAlias(BGSBaseAlias* rec); // sub_1403d5280
    SKD_METHOD void ReserveAliasedForms(bool isAdd /* src: GUESS (medium) */);      // sub_1403d5960
    SKD_METHOD bool HasAliasWithFormID(int formID /* src: GUESS (medium) */); // sub_1403d5c70
    SKD_METHOD BGSLocation* FindLocForAlias(BGSLocAlias* alias /* src: GUESS (high) */, Struct_1403d7b90* hint /* src: GUESS (low) */);    // sub_1403d7b90
    SKD_METHOD void OutputAliases();                    // sub_1403d82d0
    __declspec(noinline) BGSLocation* GetAliasedLoc(int key /* src: GUESS (medium) */);         // sub_1403d8610
    SKD_METHOD long long FindAliasByID(int key /* src: GUESS (medium) */); // sub_1403d8ac0
    SKD_METHOD int* FindAliasByID_1403d8b10(int key /* src: GUESS (high) */); // sub_1403d8b10
    SKD_METHOD bool HasJournalEntry();                  // sub_1403d8b60
    SKD_METHOD void SetCurrentJournalText(unsigned short value /* src: GUESS (low) */, bool flag /* src: GUESS (low) */); // sub_1403d8bd0
    SKD_METHOD void GetCurrentJournalText(Opaque_1403d8c50_context* arOutString /* name src: FO4_PDB */);  // sub_1403d8c50
    SKD_METHOD unsigned StartUp();                      // sub_1403d34a0
    SKD_METHOD unsigned char GetAllMatchingInfos(Struct_1403d90a0* msg /* src: GUESS (high) */); // sub_1403d90a0
    SKD_METHOD unsigned* FillRefAlias(unsigned* outHandle /* src: GUESS (medium) */, BGSRefAlias* aliasDef /* src: GUESS (medium) */, Struct_1403d7b90* createdRecord /* src: GUESS (medium) */, long long* timerPair /* src: GUESS (medium) */, unsigned char* needsRetry /* src: GUESS (medium) */); // sub_1403d5ef0
    SKD_METHOD void RemoveListEntry(char* target /* src: GUESS (medium) */); // sub_1403cf890
    SKD_METHOD void CheckForRepeatConditions();         // sub_1403d0780
    SKD_METHOD void UpdateCurrentStage();               // sub_1403d0bb0
    static SKD_METHOD void ResetQuestSystem();          // sub_1403d2d10
    SKD_METHOD void FreeCurrentInstanceData();          // sub_1403d3100
    SKD_METHOD void ForceLocIntoAlias(unsigned formID /* src: GUESS (high) */, TESForm* refForm /* src: GUESS (low) */);    // sub_1403d5460
    SKD_METHOD bool CanRefBeAlias(bool skipFirstCheck /* src: GUESS (low) */, bool skipSecondCheck /* src: GUESS (low) */, bool skipThirdCheck /* src: GUESS (low) */, bool skipLastCheck /* src: GUESS (low) */);    // sub_1403d5770
    SKD_METHOD bool HasAliasForRef(char* key /* src: GUESS (medium) */); // sub_1403d5df0
    static SKD_METHOD TESQuest* GetAliasTestCharacter(); // sub_1403d86b0
    static SKD_METHOD void DestroyAliasTestCharacter(); // sub_1403d8900
    static SKD_METHOD void ClearConditionalAliasStateData(); // sub_1403d89a0
    SKD_METHOD void CollectUniqueReferences(void* out__p); // sub_1403da250
    SKD_METHOD long long AddTopic(TESTopic* topic /* src: GUESS (medium) */);              // sub_1403daa10
    __declspec(noinline) long long CollectInstanceData();         // sub_1403db180
    SKD_METHOD void AddBranch(int tableIndex /* src: GUESS (low) */, BGSDialogueBranch* key /* src: GUESS (high) */);     // sub_1403dacb0
    SKD_METHOD Struct_14038ce30* GetTopicArray(int index /* src: GUESS (medium) */, BGSDialogueBranch* key /* src: GUESS (medium) */); // sub_1403daea0
    static SKD_METHOD bool CanLocBeAlias(BGSLocation* self, char skipFormIDCheck /* src: GUESS (medium) */, char skipKeyCheck /* src: GUESS (low) */); // sub_1403d5610
    static SKD_METHOD bool CanRefBeAlias(TESForm* self, char skipTargetCheck /* src: GUESS (low) */, char allowFlag800 /* src: GUESS (low) */, char skipFormIdCheck /* src: GUESS (low) */, char returnFlag800 /* src: GUESS (low) */); // sub_1403d5680
    SKD_METHOD void Destruct_1403ce190();               // sub_1403ce190
    SKD_METHOD uint64_t SetEnabled_1403d0390(bool enable); // sub_1403d0390
    static SKD_METHOD void GetQuestLog(void* outList__p, void* filterQuest, bool matchFlag, bool appendTail, bool ignoreFlag); // sub_1403d0f00
    SKD_METHOD unsigned short GetCurrentStage();        // sub_1403d1220
    SKD_METHOD void SaveGame_1403d1b30(BGSSaveGameBuffer* writer /* src: GUESS (medium) */); // sub_1403d1b30
    static SKD_METHOD long long LoadGameStaticData(BGSLoadGameBuffer* self /* src: GUESS (medium) */); // sub_1403d2c90
    static SKD_METHOD void ClearPartialQuestData();     // sub_1403d2ec0
    static SKD_METHOD bool IsFormReserved(unsigned formId /* src: GUESS (medium) */); // sub_1403d5810
    static SKD_METHOD void ReleaseAllReservedForms();   // sub_1403d58d0
    static SKD_METHOD void** GetGoodLocationsTestCharacter(void* outRef__p); // sub_1403d8790
    static SKD_METHOD unsigned int* GetAliasTestCharacterHandle(unsigned int* outValue /* src: GUESS (medium) */); // sub_1403d88c0
    SKD_METHOD void RemoveBranch(int tableIndex /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (high) */); // sub_1403dad50
    SKD_METHOD void ClearAliasArray();                  // sub_1403daf90
    SKD_METHOD bool DoGetAliasedRef(int* key, int* out); // sub_1403df830
    SKD_METHOD void* GetObjectiveByIndex(int searchIndex /* src: GUESS (high) */);       // sub_1403cff90
    SKD_METHOD bool QRunning();                         // sub_1401c85c0
    SKD_METHOD void* FindStage_d1b00(uint16_t searchId /* src: GUESS (high) */);     // sub_1403d1b00
    SKD_METHOD void* FindEntryByKey(const unsigned long long* key);    // sub_1403d3220
    SKD_METHOD unsigned int ClearAndDeleteElements();   // sub_1403db0f0
    SKD_METHOD __int64 ReleaseEntryTables();            // sub_1403dd070
};

static_assert(sizeof(TESQuest) == 0x268, "TESQuest layout");
static_assert(offsetof(TESQuest, sourceFiles) == 0x08, "TESQuest layout");
static_assert(offsetof(TESQuest, formFlags) == 0x10, "TESQuest layout");
static_assert(offsetof(TESQuest, formID) == 0x14, "TESQuest layout");
static_assert(offsetof(TESQuest, inGameFormFlags) == 0x18, "TESQuest layout");
static_assert(offsetof(TESQuest, formType) == 0x1A, "TESQuest layout");
static_assert(offsetof(TESQuest, pad1B) == 0x1B, "TESQuest layout");
static_assert(offsetof(TESQuest, pad1C) == 0x1C, "TESQuest layout");
static_assert(offsetof(TESQuest, lastVisitorID) == 0x20, "TESQuest layout");
static_assert(offsetof(TESQuest, pad24) == 0x24, "TESQuest layout");
// inherit.py: base TESFullName at 0x28 (was offsetof(TESQuest, __vftable_TESFullName_); `inherit.py verify` checks it)
static_assert(offsetof(TESQuest, fullName) == 0x30, "TESQuest layout");
static_assert(offsetof(TESQuest, instanceData) == 0x38, "TESQuest layout");
static_assert(offsetof(TESQuest, currentInstanceID) == 0x50, "TESQuest layout");
static_assert(offsetof(TESQuest, pad054) == 0x54, "TESQuest layout");
static_assert(offsetof(TESQuest, aliases) == 0x58, "TESQuest layout");
static_assert(offsetof(TESQuest, refAliasMap) == 0x70, "TESQuest layout");
static_assert(offsetof(TESQuest, aliasedLocMap) == 0xA0, "TESQuest layout");
static_assert(offsetof(TESQuest, aliasAccessLock) == 0xD0, "TESQuest layout");
static_assert(offsetof(TESQuest, data) == 0xD8, "TESQuest layout");
static_assert(offsetof(TESQuest, eventID) == 0xE0, "TESQuest layout");
static_assert(offsetof(TESQuest, pad0E4) == 0xE4, "TESQuest layout");
static_assert(offsetof(TESQuest, executedStages) == 0xE8, "TESQuest layout");
static_assert(offsetof(TESQuest, waitingStages) == 0xF0, "TESQuest layout");
static_assert(offsetof(TESQuest, objectives) == 0xF8, "TESQuest layout");
static_assert(offsetof(TESQuest, objConditions) == 0x108, "TESQuest layout");
static_assert(offsetof(TESQuest, storyManagerConditions) == 0x110, "TESQuest layout");
static_assert(offsetof(TESQuest, branchedDialogue) == 0x118, "TESQuest layout");
static_assert(offsetof(TESQuest, topics) == 0x178, "TESQuest layout");
static_assert(offsetof(TESQuest, scenes) == 0x208, "TESQuest layout");
static_assert(offsetof(TESQuest, textGlobals) == 0x220, "TESQuest layout");
static_assert(offsetof(TESQuest, currentStage) == 0x228, "TESQuest layout");
static_assert(offsetof(TESQuest, alreadyRun) == 0x22A, "TESQuest layout");
static_assert(offsetof(TESQuest, pad22B) == 0x22B, "TESQuest layout");
static_assert(offsetof(TESQuest, pad22C) == 0x22C, "TESQuest layout");
static_assert(offsetof(TESQuest, formEditorID) == 0x230, "TESQuest layout");
static_assert(offsetof(TESQuest, startEventData) == 0x240, "TESQuest layout");
static_assert(offsetof(TESQuest, promoteTask) == 0x248, "TESQuest layout");
static_assert(offsetof(TESQuest, promotedRefs) == 0x250, "TESQuest layout");
