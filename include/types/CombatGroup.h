// CombatGroup -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatGroup.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"

struct TESObjectREFR;  // classhdr: method type
struct Actor;  // classhdr: method type
struct Character;  // classhdr: method type
struct Struct_140818d90;  // classhdr: method type
struct DetectionState;  // classhdr: method type
struct Struct_1408c78c0;  // classhdr: method type
struct Struct_14081f450;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatGroupDetectionListener;

struct CombatGroup {
    SKD_METHOD void RemoveTarget(TESObjectREFR* obj /* src: GUESS (medium) */); // sub_140818bd0
    SKD_METHOD int GetTargetDetectionLevel(Actor* obj /* src: GUESS (low) */); // sub_14081a600
    SKD_METHOD void NotifyMemberKilled(TESObjectREFR* ref /* src: GUESS (medium) passed to GetPositionAndLocation */); // sub_14081afe0
    SKD_METHOD bool CheckTargetValid(Actor* obj /* src: GUESS (medium) */); // sub_14081cce0
    SKD_METHOD int ChangeGuardCombatToAlarm();          // sub_14081ce60
    SKD_METHOD void StartSearch();                      // sub_14081db80
    SKD_METHOD int CalculateDetectionLevel(unsigned* ctx /* src: GUESS (low) */); // sub_140820f50
    SKD_METHOD void RemoveTarget(unsigned index /* src: GUESS (medium) */);           // sub_140821480
    SKD_METHOD void* Construct_1408180a0(int id /* src: GUESS (high) */); // sub_1408180a0
    SKD_METHOD void Destruct_140818310();               // sub_140818310
    SKD_METHOD void Update();                           // sub_140818570
    SKD_METHOD bool AddTarget(TESObjectREFR* target);   // sub_140818870
    SKD_METHOD bool IsTarget(Character* key /* src: GUESS (medium) */); // sub_140818c50
    SKD_METHOD bool IsTarget_140818d00(int* key);       // sub_140818d00
    SKD_METHOD bool IsMember(unsigned* keyPtr /* src: GUESS (high) */); // sub_1408193a0
    SKD_METHOD bool CanAddMember(Actor* target /* src: GUESS (low) */); // sub_140819430
    SKD_METHOD void StopCombat();                       // sub_1408195c0
    SKD_METHOD void RemoveAllMembers();                 // sub_140819730
    SKD_METHOD unsigned long long IncrementAttackerCount(Actor* obj /* src: GUESS (low) */); // sub_140819800
    SKD_METHOD bool SplitGroup(Struct_140818d90* srcGroup /* src: GUESS (medium) */); // sub_1408198e0
    SKD_METHOD int UpdateDetection(Actor* member /* src: GUESS (high) */, Actor* target /* src: GUESS (high) */, DetectionState* detected /* src: GUESS (high) */); // sub_140819ef0
    SKD_METHOD bool GetTargetDetectionData(Actor* keyObj /* src: GUESS (medium) */, int* outValue /* src: GUESS (medium) */, float* outFloat /* src: GUESS (medium) */, void* outFlags__p, bool* outFlag /* src: GUESS (medium) */); // sub_14081a690
    SKD_METHOD bool GetTargetLost(TESObjectREFR* obj);  // sub_14081a790
    SKD_METHOD char GetTargetSuspected(TESObjectREFR* other /* src: GUESS (low) */); // sub_14081a800
    SKD_METHOD float GetTargetStealthPoints(TESObjectREFR* apTarget /* name src: FO4_PDB */); // sub_14081a870
    SKD_METHOD char GetTargetLastNoticedLocation(Actor* key /* src: GUESS (medium) */, void* out__p); // sub_14081aa10
    SKD_METHOD int GetMaxTargetDetectionLevel();        // sub_14081ad90
    SKD_METHOD TESObjectREFR* FindTargetNearLocation(void* pos__p, float radius /* src: GUESS (medium) */, char requireFlag /* src: GUESS (low) */); // sub_14081b5a0
    SKD_METHOD TESObjectREFR* FindClosestTargetToLocation(void* scoreTarget__p, void* excludeRef__p, bool requireFlag /* src: GUESS (low) */); // sub_14081b960
    SKD_METHOD Actor* FindClosestMemberToLocation(void* origin__p, Actor* exclude /* src: GUESS (medium) */, float maxDist /* src: GUESS (medium) */); // sub_14081bac0
    SKD_METHOD float ComputeMemberHealthPercentage();   // sub_14081cbc0
    SKD_METHOD void* IsInCombatWithGuard();             // sub_14081cd70
    SKD_METHOD void UpdateSearch();                     // sub_14081d020
    SKD_METHOD void UpdateSearchLocations();            // sub_14081dac0
    SKD_METHOD void ComputeSearchArea();                // sub_14081e070
    SKD_METHOD char UpdateSearchArea();                 // sub_14081e780
    SKD_METHOD void BuildSearchTeleportDoorArray();     // sub_14081e850
    SKD_METHOD void ClearSearch();                      // sub_14081e910
    SKD_METHOD unsigned int SetSearchingMember(TESObjectREFR* refr /* src: GUESS (medium) */); // sub_14081ea00
    SKD_METHOD Struct_1408c78c0* FindSearchLocation(Actor* other /* src: GUESS (medium) */, int minScore /* src: GUESS (low) */, float minKey /* src: GUESS (low) */); // sub_14081ea50
    SKD_METHOD void InvestigatedSearchLocation(void* query__p); // sub_14081eb60
    SKD_METHOD TESObjectREFR* FindSearchDoor(Actor* ref /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */); // sub_14081eec0
    SKD_METHOD Struct_14081f450* ReserveSearchDoor(TESObjectREFR* ref /* src: GUESS (medium) */); // sub_14081f490
    SKD_METHOD Struct_14081f450* UnreserveSearchDoor(TESObjectREFR* ref /* src: GUESS (medium) */); // sub_14081f4b0
    SKD_METHOD void UpdateCombatStrength();             // sub_14081f4d0
    SKD_METHOD unsigned char GetCombatGroupIsAggressor(); // sub_14081f790
    SKD_METHOD float GetMemberCombatStrength(Actor* target /* src: GUESS (medium) */); // sub_14081f830
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (high) */, void* errR8 /* src: GUESS (low) */, void* errR9 /* src: GUESS (low) */); // sub_14081fac0
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_1408201b0
    SKD_METHOD void FinishLoadGame();                   // sub_140820ab0
    SKD_METHOD void AddDetectionListenerForMember(Actor* obj /* src: GUESS (medium) */); // sub_140821190
    SKD_METHOD void FinishLoadGame_140821260(Actor* ctx /* src: GUESS (low) */); // sub_140821260
    SKD_METHOD bool IsTargetValid(void* obj__p);        // sub_1408217e0
    SKD_METHOD int UpdateCounts();                      // sub_140821830
    SKD_METHOD void UpdateAttackerCounts();             // sub_140821930
    SKD_METHOD void UpdateTargets();                    // sub_140821a60
    SKD_METHOD int UpdateMembers();                     // sub_140821ce0
    SKD_METHOD bool CanAddTarget(Actor* arg /* src: GUESS (low) (passed as the target to CanAttackActor) */); // sub_140818d90
    SKD_METHOD void DecrementAttackerCount(Actor* obj /* src: GUESS (high) */); // sub_140819870
    SKD_METHOD void AddSearchDoor(TESObjectREFR* key /* src: GUESS (medium) */); // sub_14081f390
    SKD_METHOD void RemoveMember(Actor* ref /* src: GUESS (medium) reference being removed */); // sub_140819190
    SKD_METHOD void AddSearchLocation(void* pos__p, float dur /* src: GUESS (medium) */, float start /* src: GUESS (medium) */); // sub_14081ec40
    SKD_METHOD Struct_14081f450* GetCombatSearchDoor(TESObjectREFR* ref /* src: GUESS (high) */); // sub_14081f240
    SKD_METHOD unsigned long long AddMember(TESObjectREFR* newObj /* src: GUESS (medium) */); // sub_140818f00
    SKD_METHOD void Destruct_1408227f0();               // sub_1408227f0
    SKD_METHOD void Destruct_1408228b0();               // sub_1408228b0
    SKD_METHOD unsigned long long FillTargetArray(clib::BSTArray<void>* outBuffer /* src: GUESS (medium) */); // sub_140818ea0
    SKD_METHOD bool FindRecordByKey(Actor* key /* src: GUESS (medium) */); // sub_1408192f0
    SKD_METHOD __int64 FillMemberArray(clib::BSTArray<void>* dest /* src: GUESS (low) */); // sub_140819560
    SKD_METHOD void BuildTargetLastSeenLocationArray(clib::BSTArray<void>* dstList /* src: GUESS (medium) */, float timeLimit /* src: GUESS (low) */); // sub_14081abc0
    SKD_METHOD void UpdateTargetRecord(void*, Actor* ref /* src: GUESS (medium) (target reference) */); // sub_14081aef0
    SKD_METHOD __int64 CombatGroup_FindFirstRefInRadius(TESObjectREFR* player /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */); // sub_14081b810
    SKD_METHOD void AccumulateBoundsFromHandles(float* corners /* src: GUESS (high) */, bool keepInit /* src: GUESS (high) */); // sub_14081c850
    SKD_METHOD void ComputeTargetBoundingBox(float* corners /* src: GUESS (high) */, bool keepInit /* src: GUESS (medium) */); // sub_14081ca00
    SKD_METHOD Struct_14081f450* InvestigatedSearchDoor(TESObjectREFR* ref /* src: GUESS (medium) */); // sub_14081f450
    SKD_METHOD Struct_14081f450* FailedToInvestigateSearchDoor(TESObjectREFR* ref /* src: GUESS (low) */); // sub_14081f470
    SKD_METHOD float GetAverageEntryWeight(char* target /* src: GUESS (medium) */); // sub_14081f950
    SKD_METHOD bool CheckRemoveCombatTarget(void* target__p); // sub_140821560
    SKD_METHOD Actor* FindRandomMember(TESObjectREFR* skipRef /* src: GUESS (low) */); // sub_14081bc10

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    char* targets;                           // 08  // src: GUESS (confidence: high) (array of 0xA8 byte target records searched by actor handle)
    unsigned char _pad_10[0x8];
    uint32_t targetCount;                    // 18  // src: GUESS (confidence: high) (loop bound over the 0xA8 byte target records)
    unsigned char _pad_1C[0x4];
    char* members;                           // 20  // src: GUESS (confidence: high) (array of 12 byte member records searched by IsMember)
    unsigned char unk28[0x8];                // 28
    uint32_t memberCount;                    // 30  // src: GUESS (confidence: high) (loop bound over the member records in IsMember and FinishLoadGame)
    unsigned char _pad_34[0x4];
    CombatGroupDetectionListener* detectionListener; // 38  // src: FO4_PDB (confidence: medium) (CombatGroup::spDetectionListener)
    unsigned char unk40[0x8];                // 40
    unsigned char unk48[0x8];                // 48
    float combatStrengthUpdateTime;          // 50  // src: GUESS (confidence: high) (set to the game timer when UpdateCombatStrength recomputes, checked for age)
    float combatStrengthUpdateInterval;      // 54  // src: GUESS (confidence: high) (set from fCombatGroupCombatStrengthUpdateTime, delay before the next update)
    unsigned char unk58[0x58];               // 58
    unsigned char unkB0[0x8];                // B0
    unsigned char unkB8[0x8];                // B8
    unsigned char unkC0[0x8];                // C0
    float unkC8;                             // C8
    float unkCC;                             // CC
    float unkD0;                             // D0
    float averageTargetStrength;             // D4  // src: GUESS (confidence: high) (summed combat strength of the targets divided by their number)
    int32_t searchCount;                     // D8  // src: FO4_PDB (confidence: medium) (CombatGroup::uiSearchCount)
    unsigned char _pad_DC[0x4];
    void* losGridMap;                        // E0  // src: GUESS (confidence: medium) (ref counted BSPathingLOSGridMap released by ClearSearch)
    unsigned char unkE8[0x4];                // E8
    int32_t unkEC;                           // EC
    unsigned char unkF0[0x4];                // F0
    int32_t unkF4;                           // F4
    float searchStartedTimeStamp;            // F8  // src: FO4_PDB (confidence: medium) (CombatGroup::fSearchStartedTimeStamp)
    uint32_t unkFC;                          // FC
    float searchCenter;                      // 100  // src: FO4_PDB (confidence: medium) (CombatGroup::SearchCenter)
    float unk104;                            // 104
    float unk108;                            // 108
    unsigned char _pad_10C[0x4];
    void* unk110;                            // 110
    int32_t unk118;                          // 118
    unsigned char _pad_11C[0x4];
    char* searchLocations;                   // 120  // src: GUESS (confidence: medium) (array read by FindSearchLocation and InvestigatedSearchLocation)
    unsigned char _pad_128[0x8];
    uint32_t searchLocationCount;            // 130  // src: GUESS (confidence: medium) (loop bound over the search location array)
    unsigned char _pad_134[0x4];
    void* searchDoors;                       // 138  // src: GUESS (confidence: medium) (array of 12 byte entries scanned by FindSearchDoor)
    unsigned char _pad_140[0x8];
    uint32_t searchDoorCount;                // 148  // src: GUESS (confidence: medium) (loop bound over the entries FindSearchDoor scans)
    unsigned char _pad_14C[0x4];
    int32_t unk150;                          // 150
    int32_t fleeingMemberCount;              // 154  // src: GUESS (confidence: medium) (UpdateCounts counts members that are fleeing and should flee)
    int32_t nonFleeingMemberCount;           // 158  // src: GUESS (confidence: medium) (UpdateCounts counts members that are not both fleeing and due to flee)
    unsigned char unk15C[0x4];               // 15C
    uint32_t lock;                           // 160  // src: FO4_PDB (confidence: medium) (CombatGroup::Lock)
};
static_assert(offsetof(CombatGroup, lock) == 0x160, "CombatGroup layout");
