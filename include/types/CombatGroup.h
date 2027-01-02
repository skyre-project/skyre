// CombatGroup -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatGroup.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"

struct BSPathingLOSGridMap;
struct TESObjectREFR;  // classhdr: method type
struct Actor;  // classhdr: method type
struct Character;  // classhdr: method type
struct Struct_140818d90;  // classhdr: method type
struct DetectionState;  // classhdr: method type
struct CombatSearchLocation;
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
    __declspec(noinline) void BuildSearchTeleportDoorArray() throw(...);     // sub_14081e850
    SKD_METHOD void ClearSearch();                      // sub_14081e910
    SKD_METHOD unsigned int SetSearchingMember(TESObjectREFR* refr /* src: GUESS (medium) */); // sub_14081ea00
    SKD_METHOD CombatSearchLocation* FindSearchLocation(Actor* other /* src: GUESS (medium) */, int minScore /* src: GUESS (low) */, float minKey /* src: GUESS (low) */); // sub_14081ea50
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
    __declspec(noinline) Struct_14081f450* GetCombatSearchDoor(TESObjectREFR* ref /* src: GUESS (high) */); // sub_14081f240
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
    clib::BSTArray<void> targetArray;         // 08  BSTArray  // src: FO4_PDB (confidence: high) CombatGroup::TargetArray (records walked where FO4 walks the target array) // size: src: FO4_PDB (confidence: high) CombatGroup::TargetArray.iSize (loop bound over the targets in matched functions)
    clib::BSTArray<void> memberArray;        // 20  BSTArray  // src: FO4_PDB (confidence: high) CombatGroup::MemberArray (walked where Fallout 4 walks the member array, its size is the loop bound)
    CombatGroupDetectionListener* detectionListener; // 38  // src: FO4_PDB (confidence: medium) (CombatGroup::spDetectionListener)
    clib::AITimer unk40;                // 40
    clib::AITimer unk48;                // 48
    clib::AITimer combatStrengthTimer;        // 50  AITimer  // src: FO4_PDB (confidence: high) CombatGroup::CombatStrengthTimer (stamped with the AI time at the end of UpdateCombatStrength)
    clib::AITimer dialogueTimers[11];         // 58  // src: GUESS (confidence: medium) (SaveGame writes eleven timers in a loop; the start of a search sets the first two from the detection dialogue idle times) (old: unk58)
    clib::AITimer updateTimer;               // B0  // src: FO4_PDB (confidence: medium) CombatGroup::UpdateTimer (Update stamps it after the pass over targets and members, one second apart)
    clib::AITimer combatMusicUpdateTimer;    // B8  // src: FO4_PDB (confidence: high) CombatGroup::CombatMusicUpdateTimer (runs for fCombatMusicGroupThreatRatioTimer, then the combat music state is worked out)
    clib::AITimer stealthPointUpdateTimer;   // C0  // src: FO4_PDB (confidence: high) CombatGroup::StealthPointUpdateTimer (Update drains and regenerates stealth points when it has run out)
    float memberCombatStrength;              // C8  // src: FO4_PDB (confidence: high) CombatGroup::fMemberCombatStrength (sum of member combat strength, returned by GetMemberCombatStrength)
    float memberPlayerStrength;              // CC  // src: GUESS (confidence: medium) (sum of the members' player strength beside the member combat strength)
    float targetCombatStrength;              // D0  // src: FO4_PDB (confidence: high) CombatGroup::fTargetCombatStrength (sum over the targets in UpdateCombatStrength; the music compares the members' strength with it)
    float averageTargetCombatStrength;       // D4  // src: GUESS (confidence: high) (targetCombatStrength divided by the number of targets counted) (old: targetCombatStrength)
    uint32_t searchCount;                     // D8  // src: FO4_PDB (confidence: medium) (CombatGroup::uiSearchCount)
    unsigned char _pad_DC[0x4];
    BSPathingLOSGridMap* pathingLOSGridMap;  // E0  // src: FO4_PDB (confidence: high) CombatGroup::spPathingLOSGridMap (released first in ClearSearch as in FO4)  // type src: FO4_PDB
    clib::AITimer searchUpdateTimer;         // E8  // src: FO4_PDB (confidence: high) CombatGroup::SearchUpdateTimer (first search timer saved after the searching member, reset in ClearSearch)
    clib::AITimer searchAreaUpdateTimer;     // F0  // src: FO4_PDB (confidence: high) CombatGroup::SearchAreaUpdateTimer (second search timer, saved before the search start stamp, reset in ClearSearch)
    float searchStartedTimeStamp;            // F8  // src: FO4_PDB (confidence: medium) (CombatGroup::fSearchStartedTimeStamp)
    uint32_t searchingMemberHandle;          // FC  // src: FO4_PDB (confidence: high) CombatGroup::hSearchingMember (actor handle saved first in the search block)
    clib::NiPoint3 searchCenter;             // 100  NiPoint3  // src: FO4_PDB (confidence: high) CombatGroup::SearchCenter.Point (reset from the zero point in ClearSearch)
    unsigned char _pad_10C[0x4];
    void* searchCenterSpace;                 // 110  // src: FO4_PDB (confidence: high) CombatGroup::SearchCenter.pSpace (cleared right after the search centre point)
    float searchRadius;                      // 118  // src: FO4_PDB (confidence: high) CombatGroup::fSearchRadius (cleared with the search state and saved after the search centre)
    unsigned char _pad_11C[0x4];
    clib::BSTArray<void> searchLocations;     // 120  BSTArray  // src: FO4_PDB (confidence: high) CombatGroup::SearchLocations (array read by FindSearchLocation and InvestigatedSearchLocation) // size: src: FO4_PDB (confidence: high) CombatGroup::SearchLocations.iSize (loop bound over the search locations)
    clib::BSTArray<void> searchTeleportDoors;    // 138  BSTArray  // src: FO4_PDB (confidence: high) CombatGroup::SearchTeleportDoors (12 byte door records scanned by FindSearchDoor) // size: src: FO4_PDB (confidence: high) CombatGroup::SearchTeleportDoors.iSize (loop bound over those door records)
    uint32_t initializedMemberCount;          // 150  // src: FO4_PDB (confidence: high) CombatGroup::uiInitializedMemberCount (zeroed and counted per member in UpdateCounts as in FO4)
    uint32_t fleeingMemberCount;              // 154  // src: FO4_PDB (confidence: high) CombatGroup::uiFleeingMemberCount (counts members that are fleeing and should flee)
    uint32_t nonFleeingMemberCount;           // 158  // src: FO4_PDB (confidence: high) CombatGroup::uiNonFleeingMemberCount (counts the other members in UpdateCounts)
    uint8_t combatMusicState;                // 15C  // src: FO4_PDB (confidence: high) CombatGroup::cCombatMusicState (0xFF until the music timer has run, then set from the threat ratio)
    unsigned char _pad_15D[0x3];
    uint32_t lock;                           // 160  // src: FO4_PDB (confidence: medium) (CombatGroup::Lock)
};
static_assert(offsetof(CombatGroup, detectionListener) == 0x38, "CombatGroup layout");
static_assert(offsetof(CombatGroup, updateTimer) == 0xB0, "CombatGroup layout");
static_assert(offsetof(CombatGroup, targetCombatStrength) == 0xD0, "CombatGroup layout");
static_assert(offsetof(CombatGroup, searchUpdateTimer) == 0xE8, "CombatGroup layout");
static_assert(offsetof(CombatGroup, searchRadius) == 0x118, "CombatGroup layout");
static_assert(offsetof(CombatGroup, combatMusicState) == 0x15C, "CombatGroup layout");
static_assert(offsetof(CombatGroup, lock) == 0x160, "CombatGroup layout");
