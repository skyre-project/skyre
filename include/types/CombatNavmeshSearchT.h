// CombatNavmeshSearchT -- layout inferred: the class TEMPLATE CombatNavmeshSearchT<...>, 14
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatNavmeshSearchT/CombatNavmeshSearchT.cpp, src/game/ai/combat/CombatNavmeshSearchT/CombatNavmeshSearchT_p2.cpp, src/game/ai/combat/CombatNavmeshSearchT/CombatNavmeshSearchT_p3.cpp, src/game/ai/combat/CombatNavmeshSearchT/CombatNavmeshSearchT_p4.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct CombatNavmeshSearchT;

struct Struct_14085d510;  // classhdr: method type
struct Struct_1408889b0;  // classhdr: method type
struct Struct_140888a90;  // classhdr: method type
struct CombatNavSearchSource;  // classhdr: method type
struct Struct_14088f970;  // classhdr: method type
struct Struct_140895490;  // classhdr: method type
struct Struct_140895fe0;  // classhdr: method type
struct Opaque_140896bd0_request;  // classhdr: method type
struct Struct_1408a26c0;  // classhdr: method type
struct Struct_1408a3220;  // classhdr: method type
struct Struct_1408bde80;  // classhdr: method type
struct Struct_1408bea00;  // classhdr: method type
struct Struct_1408bec50;  // classhdr: method type
struct Struct_1408bf7a0;  // classhdr: method type
struct Struct_1408ca200;  // classhdr: method type
struct CombatNavmeshSearchCandidate;  // classhdr: method type
struct Struct_1408cae80;  // classhdr: method type
struct Struct_1408d2450;  // classhdr: method type
struct Struct_1408e76e0;  // classhdr: method type
struct CombatNavmeshSearchT_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetNodeConnections;  // src: LE_MAP
    /* 002 */ void* IsGoalNode;  // src: LE_MAP
    /* 003 */ void* AddStartNode;  // src: LE_MAP
    /* 004 */ void* AddNode;  // src: LE_MAP
    /* 005 */ void* Search;  // src: LE_MAP
    /* 006 */ void* GetGoalPolicy;  // src: LE_MAP
    /* 007 */ void* GetSearchPolicy;  // src: LE_MAP
};
static_assert(sizeof(CombatNavmeshSearchT_vtbl) == 0x40, "CombatNavmeshSearchT vtable");

struct NavmeshPathResult;  // classhdr: method type
struct Struct_1404f01e0;  // classhdr: method type
struct CombatNavmeshSearchT {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatNavmeshSearchT();             // slot 000
    virtual void GetNodeConnections();                  // slot 001  signature unknown
    virtual void IsGoalNode();                          // slot 002  signature unknown
    virtual void AddStartNode();                        // slot 003  signature unknown
    virtual void AddNode();                             // slot 004  signature unknown
    virtual void Search();                              // slot 005  signature unknown
    virtual void GetGoalPolicy();                       // slot 006  signature unknown
    virtual void GetSearchPolicy();                     // slot 007  signature unknown

    // flat union member was: const CombatNavmeshSearchT_vtbl* vtbl;        // classhdr: vtable access

    uint64_t nodeHeap;                        // 08  std::uint64_t  // src: FO4_PDB +0x8 (old: unk08)
    uint64_t unk10;                           // 10  std::uint64_t
    uint64_t unk18;                           // 18  std::uint64_t
    uint64_t unk20;                           // 20  std::uint64_t
    uint64_t triangles;                       // 28  std::uint64_t  // src: GUESS (confidence: low) (all uses index triangle records with vertex indices)
    uint64_t unk30;                           // 30  std::uint64_t
    uint32_t unk38;                           // 38  std::uint32_t
    unsigned char _pad_3C[0x4];
    void* unk40;                              // 40
    unsigned char _pad_48[0x4];
    uint32_t nodeMapCapacity;                 // 4C  std::uint32_t  // src: FO4_PDB +0x4C (old: unk4C)
    int32_t nodeMapFree;                      // 50  std::int32_t  // src: FO4_PDB +0x50 (old: unk50)
    uint32_t unk54;                           // 54  std::uint32_t
    uint64_t nodeMapSentinel;                 // 58  std::uint64_t  // src: FO4_PDB +0x58 (old: unk58)
    unsigned char _pad_60[0x8];
    uint64_t nodeMapEntries;                  // 68  std::uint64_t  // src: FO4_PDB +0x68 (old: unk68)
    uint32_t searchQueueMaxFitness;           // 70  std::uint32_t  // src: FO4_PDB +0x70 (old: unk70)
    unsigned char _pad_74[0x4];
    uint8_t searchQueueBuckets[152];          // 78  std::uint8_t [0x98]  // src: SHAPE (embedded object: its address taken at 14 sites in 13 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: medium) (20 list heads cleared by reset and scanned to pop the lowest bucket node)
    void* unk110;                             // 110
    uint64_t bestNodeSoFar;                   // 118  std::uint64_t  // src: FO4_PDB +0x118 (old: unk118)
    uint64_t lastSearchedNode;                // 120  std::uint64_t  // src: FO4_PDB +0x120 (old: unk120)
    uint64_t startAStarNode;                  // 128  std::uint64_t  // src: FO4_PDB +0x128 (old: unk128)
    int32_t connectedNodesCapacity;           // 130  std::int32_t  // src: FO4_PDB +0x130 (old: unk130)
    unsigned char _pad_134[0x4];
    uint64_t connectedNodesData;              // 138  std::uint64_t  // src: FO4_PDB +0x138 (old: unk138)
    uint32_t connectedNodesSize;              // 140  std::uint32_t  // src: FO4_PDB +0x140 (old: unk140)
    unsigned char _pad_144[0x4];
    uint8_t isRunningInTasklet;               // 148  std::uint8_t  // src: FO4_PDB +0x148 (old: unk148)
    unsigned char _pad_149[0x7];
    uint32_t unk150;                          // 150  std::uint32_t
    unsigned char _pad_154[0x4];
    uint8_t isRunningInTasklet_158;           // 158  std::uint8_t  // src: FO4_PDB +0x158 (old: unk158)
    unsigned char _pad_159[0x7];
    uint64_t builder;                         // 160  std::uint64_t  // src: FO4_PDB +0x160 (old: unk160)
    uint64_t request;                         // 168  std::uint64_t  // src: FO4_PDB +0x168 (old: unk168)
    unsigned char nodeArray[0x8];                     // 170  BSScrapArray<void>  // src: FO4_PDB +0x170 (old: unk170)
    void* nodeArrayData;                      // 178  // src: FO4_PDB +0x178 (old: unk178)
    unsigned char _pad_180[0x8];
    int32_t nodeArraySize;                    // 188  std::int32_t  // src: FO4_PDB +0x188 (old: unk188)
    unsigned char _pad_18C[0x4];
    clib::BSScrapArray<void> linkArray;       // 190  BSScrapArray<void>  // src: FO4_PDB +0x190 (old: unk190)
    uint64_t waypointArray;                   // 1B0  std::uint64_t  // src: FO4_PDB +0x1B0 (old: unk1B0)
    uint64_t unk1B8;                          // 1B8  std::uint64_t
    uint32_t unk1C0;                          // 1C0  std::uint32_t
    unsigned char _pad_1C4[0x4];
    uint8_t unk1C8[8];                        // 1C8  std::uint8_t [0x8]
    uint64_t alternateGoalNode;               // 1D0  std::uint64_t  // src: FO4_PDB +0x1D0 (old: unk1D0)
    uint64_t blockedEdges;                    // 1D8  std::uint64_t  // src: GUESS (confidence: medium) (list of navmesh+triangle+edge; GetNodeConnections skips edges found in it)
    uint32_t state;                           // 1E0  std::uint32_t  // src: FO4_PDB +0x1E0 (old: unk1E0)
    unsigned char _pad_1E4[0x4];
    uint32_t goalPolicy;                      // 1E8  std::uint32_t  // src: SHAPE (gap member: 9 accesses in 1 functions, width from our code; no class evidence)  // src: GUESS (confidence: medium) (address returned as goal policy and passed to its heuristic)
    float targetY;                            // 1EC  // src: GUESS (confidence: medium) (taken from the target y of the path request)
    uint32_t unk1F0;                          // 1F0  std::uint32_t  // src: SHAPE (gap member: 8 accesses in 1 functions, width from our code; no class evidence)
    float unk1F4;                             // 1F4
    uint16_t unk1F8;                          // 1F8  std::uint16_t  // src: SHAPE (gap member: 2 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_1FA[0x1];
    uint8_t unk1FB;                           // 1FB  std::uint8_t
    float unk1FC;                             // 1FC

    // ---- class methods (classhdr.py) ----
    SKD_METHOD float* AddStartNode_CombatPathingGoalPolicyFindTargetLocation(float* arStartNode /* name src: FO4_PDB */, float afCost /* name src: FO4_PDB */); // sub_14085d460
    SKD_METHOD float* AddNode(char* target /* src: GUESS (medium) */, Struct_14085d510* record /* src: GUESS (medium) */, float* costRec /* src: GUESS (medium) */, float scale /* src: GUESS (low) */);       // sub_14085d510
    SKD_METHOD unsigned int Search_CombatPathingGoalPolicyFindTargetLocation(); // sub_14085d610
    SKD_METHOD __int64 GetGoalPolicy_CombatPathingGoalPolicyFindTargetLocation(int state /* src: GUESS (low) */); // sub_14085d820
    SKD_METHOD long long GetSearchPolicy_CombatPathingGoalPolicyFindTargetLocation(int expected /* src: GUESS (medium) */); // sub_14085d870
    SKD_METHOD long long DeletingDtor_CombatPathingGoalPolicyFindTargetLocation(unsigned int deleteFlag /* src: GUESS (medium) */); // sub_14085e090
    SKD_METHOD CombatNavmeshSearchT* Construct_140860490(void* ctx /* src: GUESS (low) */, long long* params /* src: GUESS (low) */); // sub_140860490
    SKD_METHOD CombatNavmeshSearchT* Construct_CombatPathingGoalPolicyRetreat(void* owner /* src: GUESS (medium) */, long long* initData /* src: GUESS (medium) */); // sub_140887ae0
    SKD_METHOD CombatNavmeshSearchT* Construct_140887ba0(void* arg2 /* src: GUESS (low) */, long long* arg3 /* src: GUESS (low) */); // sub_140887ba0
    SKD_METHOD CombatNavmeshSearchT* DeletingDtor_CombatPathingGoalPolicyRetreat(unsigned int flags /* src: GUESS (medium) */); // sub_140888560
    SKD_METHOD CombatNavmeshSearchT* DeletingDtor_CombatPathingGoalPolicyStandard(unsigned int flags /* src: GUESS (medium) */); // sub_1408885a0
    SKD_METHOD char* AddNode(unsigned short* src /* src: GUESS (medium) */, Struct_1408889b0* srcInfo /* src: GUESS (medium) */, float* costPtr /* src: GUESS (medium) */, float weight /* src: GUESS (low) */);     // sub_1408889b0
    SKD_METHOD float* AddNode(float* target /* src: GUESS (medium) */, Struct_140888a90* info /* src: GUESS (low) */, float* rec /* src: GUESS (medium) */, float extra /* src: GUESS (low) */);               // sub_140888a90
    SKD_METHOD float* GetOrCreateSearchResult(unsigned short* src /* src: GUESS (low) */, float prio /* src: GUESS (low) */); // sub_140888b90
    SKD_METHOD float* AddStartNode_CombatPathingGoalPolicyStandard(CombatNavSearchSource* src__p /* src: GUESS (medium) */, float prio /* src: GUESS (low) */); // sub_140888c10
    SKD_METHOD long long GetGoalPolicy_CombatPathingGoalPolicyRetreat(int expected /* src: GUESS (medium) */); // sub_140889b60
    SKD_METHOD void* GetGoalPolicy_CombatPathingGoalPolicyStandard(unsigned int typeId /* src: GUESS (medium) */); // sub_140889bb0
    SKD_METHOD char GetNodeConnections_CombatPathingGoalPolicyRetreat(char* curNode /* src: GUESS (medium) */, uint32_t* openList /* src: GUESS (medium) */); // sub_140889c80
    SKD_METHOD __int64 GetSearchPolicy_CombatPathingGoalPolicyRetreat(int expected /* src: GUESS (medium) */); // sub_14088acc0
    SKD_METHOD char* GetSearchPolicy_CombatPathingGoalPolicyStandard(int expectedValue /* src: GUESS (medium) */); // sub_14088ad10
    SKD_METHOD bool Search_CombatPathingGoalPolicyRetreat(); // sub_14088c2d0
    SKD_METHOD unsigned int Search_CombatPathingGoalPolicyStandard(); // sub_14088c3c0
    SKD_METHOD float* AddStartNode(unsigned long long* arStartNode__p /* name src: FO4_PDB */, float afCost /* name src: FO4_PDB */);     // sub_14088f8b0
    SKD_METHOD char* AddNode(char* target /* src: GUESS (medium) */, Struct_14088f970* record /* src: GUESS (medium) */, float* prio /* src: GUESS (medium) */, float scale /* src: GUESS (low) */);      // sub_14088f970
    SKD_METHOD bool Search_CombatPathingGoalPolicyFindAttackLocation(); // sub_14088fa70
    SKD_METHOD __int64 GetGoalPolicy_CombatPathingGoalPolicyFindAttackLocation(int expectedGoal /* src: GUESS (medium) */); // sub_14088fb60
    SKD_METHOD long long GetSearchPolicy_CombatPathingGoalPolicyFindAttackLocation(int expected /* src: GUESS (medium) */); // sub_14088fbb0
    SKD_METHOD char GetNodeConnections_CombatPathingGoalPolicyFindAttackLocation(char* curEntry /* src: GUESS (medium) */, unsigned int* openSet /* src: GUESS (medium) */); // sub_14088fc00
    SKD_METHOD bool IsGoalNode_CombatPathingGoalPolicyFindAttackLocation(float* pos /* src: GUESS (medium) */); // sub_1408903b0
    SKD_METHOD CombatNavmeshSearchT* DeletingDtor_CombatPathingGoalPolicyFindAttackLocation(unsigned int flags /* src: GUESS (medium) */); // sub_140890580
    SKD_METHOD CombatNavmeshSearchT* Construct_140891b80(void* initArg /* src: GUESS (low) */, long long* initArgPtr /* src: GUESS (low) */); // sub_140891b80
    SKD_METHOD float* AddStartNode_CombatPathingGoalPolicyFlankDistant(unsigned short* arStartNode /* name src: FO4_PDB */, float afCost /* name src: FO4_PDB */); // sub_140895420
    SKD_METHOD void* AddNode(unsigned short* srcRef /* src: GUESS (medium) */, Struct_140895490* src /* src: GUESS (medium) */, float* info /* src: GUESS (medium) */, float weight /* src: GUESS (low) */);        // sub_140895490
    SKD_METHOD bool Search_CombatPathingGoalPolicyFlankDistant(); // sub_140895550
    SKD_METHOD long long GetGoalPolicy_CombatPathingGoalPolicyFlankDistant(int expected /* src: GUESS (medium) */); // sub_140895640
    SKD_METHOD __int64 GetSearchPolicy_CombatPathingGoalPolicyFlankDistant(int expected /* src: GUESS (medium) */); // sub_140895690
    SKD_METHOD unsigned int IsGoalNode_CombatPathingGoalPolicyFlankDistant(float* target /* src: GUESS (low) */); // sub_140895e20
    SKD_METHOD CombatNavmeshSearchT* DeletingDtor_CombatPathingGoalPolicyFlankDistant(unsigned int flags /* src: GUESS (medium) */); // sub_140895ee0
    SKD_METHOD float* AddStartNode_CombatPathingGoalPolicyFlank(CombatNavSearchSource* arStartNode /* name src: FO4_PDB */, float afCost /* name src: FO4_PDB */); // sub_140895f20
    SKD_METHOD long long AddNode(char* pos /* src: GUESS (low) */, Struct_140895fe0* rec /* src: GUESS (medium) */, float* base /* src: GUESS (medium) */, float scale /* src: GUESS (low) */);          // sub_140895fe0
    SKD_METHOD unsigned int Search_CombatPathingGoalPolicyFlank(); // sub_1408960f0
    SKD_METHOD __int64 GetGoalPolicy_CombatPathingGoalPolicyFlank(int expected /* src: GUESS (medium) */); // sub_140896340
    SKD_METHOD void* GetSearchPolicy_CombatPathingGoalPolicyFlank(int flankPolicy /* src: GUESS (low) */); // sub_140896390
    SKD_METHOD char GetNodeConnections_CombatPathingGoalPolicyFlank(char* curNode /* src: GUESS (low) */, unsigned int* openSet /* src: GUESS (low) */); // sub_1408963e0
    SKD_METHOD bool IsGoalNode(Opaque_140896bd0_request* request /* src: GUESS (low) */);           // sub_140896bd0
    SKD_METHOD CombatNavmeshSearchT* DeletingDtor_CombatPathingGoalPolicyFlank(unsigned int flags /* src: GUESS (medium) */); // sub_140896c40
    SKD_METHOD void* Construct_CombatPathingGoalPolicyFlank(void* query /* src: GUESS (low) */, long long* queryCtx /* src: GUESS (low) */); // sub_14089c2f0
    SKD_METHOD CombatNavmeshSearchT* Construct_14089c3c0(void* owner /* src: GUESS (low) */, long long* initData /* src: GUESS (low) */); // sub_14089c3c0
    SKD_METHOD void* AddStartNode(char* arStartNode__p /* name src: FO4_PDB */, float afCost /* name src: FO4_PDB */);          // sub_1408a2640
    SKD_METHOD float* AddNode(unsigned short* srcRecord /* src: GUESS (medium) */, Struct_1408a26c0* data /* src: GUESS (low) */, float* anchor /* src: GUESS (low) */, float weight /* src: GUESS (medium) */);               // sub_1408a26c0
    SKD_METHOD bool Search_CombatPathingGoalPolicyFlee(); // sub_1408a27a0
    SKD_METHOD void* GetGoalPolicy_CombatPathingGoalPolicyFlee(int expected /* src: GUESS (low) */); // sub_1408a2890
    SKD_METHOD __int64 GetSearchPolicy_CombatPathingGoalPolicyFlee(int expected /* src: GUESS (low) */); // sub_1408a28e0
    SKD_METHOD char GetNodeConnections_CombatPathingGoalPolicyFlee(char* curNode /* src: GUESS (medium) */, uint32_t* openList /* src: GUESS (medium) */); // sub_1408a2930
    SKD_METHOD unsigned IsGoalNode_CombatPathingGoalPolicyFlee(char* candidate__p /* src: GUESS (medium) */); // sub_1408a3090
    SKD_METHOD CombatNavmeshSearchT* DeletingDtor_CombatPathingGoalPolicyFlee(unsigned int flags /* src: GUESS (medium) */); // sub_1408a3120
    SKD_METHOD void* AddStartNode_CombatPathingGoalPolicyFindHideCover(CombatNavSearchSource* src /* src: GUESS (medium) */, float prio /* src: GUESS (medium) */); // sub_1408a3160
    SKD_METHOD float* AddNode(Struct_1408a3220* pathPoint /* src: GUESS (medium) */, char* edgeData /* src: GUESS (medium) */, float* node /* src: GUESS (medium) */, float prioScale /* src: GUESS (medium) */);        // sub_1408a3220
    SKD_METHOD bool Search_CombatPathingGoalPolicyFindHideCover(); // sub_1408a3320
    SKD_METHOD void* GetGoalPolicy_CombatPathingGoalPolicyFindHideCover(int expected /* src: GUESS (high) */); // sub_1408a3510
    SKD_METHOD void* GetSearchPolicy_CombatPathingGoalPolicyFindHideCover(unsigned expectedKey /* src: GUESS (low) */); // sub_1408a3560
    SKD_METHOD char GetNodeConnections_CombatPathingGoalPolicyFindHideCover(char* curNode /* src: GUESS (medium) */, uint32_t* openList /* src: GUESS (medium) */); // sub_1408a35b0
    SKD_METHOD bool IsGoalNode_CombatPathingGoalPolicyFindHideCover(char* candidate__p /* src: GUESS (medium) */); // sub_1408a3d40
    SKD_METHOD CombatNavmeshSearchT* DeletingDtor_CombatPathingGoalPolicyFindHideCover(unsigned int flags /* src: GUESS (medium) */); // sub_1408a3d60
    SKD_METHOD CombatNavmeshSearchT* Construct_FindHideCover(void* searchParams /* src: GUESS (low) */, long long* ctx /* src: GUESS (low) */); // sub_1408a6470
    SKD_METHOD void* Construct_CombatPathingGoalPolicyFlee(void* initArg /* src: GUESS (low) */, long long* ctorArgs /* src: GUESS (low) */); // sub_1408a6500
    SKD_METHOD float* GetOrCreateSearchEntry(unsigned long long* src__p /* src: GUESS (medium) */, float prio /* src: GUESS (low) */); // sub_1408bde10
    SKD_METHOD char* AddNode(unsigned short* refHandle /* src: GUESS (low) */, Struct_1408bde80* info /* src: GUESS (low) */, float* node /* src: GUESS (low) */, float weight /* src: GUESS (medium) */);                    // sub_1408bde80
    SKD_METHOD unsigned int Search_CombatPathingGoalPolicyExitWater(); // sub_1408bdf40
    SKD_METHOD void* GetGoalPolicy_CombatPathingGoalPolicyExitWater(int exitWaterId /* src: GUESS (medium) */); // sub_1408be130
    SKD_METHOD __int64 GetSearchPolicy_CombatPathingGoalPolicyExitWater(int expectedState /* src: GUESS (low) */); // sub_1408be180
    SKD_METHOD unsigned int IsGoalNode(Struct_1408bea00* query /* src: GUESS (low) */);          // sub_1408bea00
    SKD_METHOD CombatNavmeshSearchT* DeletingDtor_CombatPathingGoalPolicyExitWater(unsigned int flags /* src: GUESS (low) */); // sub_1408beb00
    SKD_METHOD float* AddStartNode_CombatPathingGoalPolicyReturnToCombatArea(float* arStartNode /* name src: FO4_PDB */, float afCost /* name src: FO4_PDB */); // sub_1408beba0
    SKD_METHOD long long AddNode(Struct_1408bec50* target /* src: GUESS (medium) */, char* srcData /* src: GUESS (low) */, float* basePrio /* src: GUESS (low) */, float scale /* src: GUESS (low) */);                 // sub_1408bec50
    SKD_METHOD unsigned int Search_CombatPathingGoalPolicyReturnToCombatArea(); // sub_1408bed50
    SKD_METHOD __int64 GetGoalPolicy_CombatPathingGoalPolicyReturnToCombatArea(int expectedState /* src: GUESS (low) */); // sub_1408bef40
    SKD_METHOD void* GetSearchPolicy_CombatPathingGoalPolicyReturnToCombatArea(unsigned expected /* src: GUESS (low) */); // sub_1408bef90
    SKD_METHOD unsigned int IsGoalNode(Struct_1408bf7a0* query /* src: GUESS (medium) query record */);               // sub_1408bf7a0
    __declspec(noinline) CombatNavmeshSearchT* DeletingDtor_CombatPathingGoalPolicyReturnToCombatArea(unsigned int flags /* src: GUESS (medium) */); // sub_1408bf860
    SKD_METHOD CombatNavmeshSearchT* Construct_1408c15b0(void* baseCtorArg2 /* src: GUESS (low) */, void* baseCtorArg3 /* src: GUESS (low) */); // sub_1408c15b0
    __declspec(noinline) CombatNavmeshSearchT* Construct_1408c1670(void* initData /* src: GUESS (low) (passed through to base ctor) */, long long* initOut /* src: GUESS (low) (passed through to base ctor) */);           // sub_1408c1670
    SKD_METHOD void* AddStartNode_CombatPathingGoalPolicySearchWander(float* arStartNode /* name src: FO4_PDB */, float afCost /* name src: FO4_PDB */); // sub_1408ca150
    SKD_METHOD char* AddNode(Struct_1408ca200* src /* src: GUESS (medium) */, char* payload /* src: GUESS (low) */, char* entry /* src: GUESS (medium) */, float weight /* src: GUESS (low) */);               // sub_1408ca200
    SKD_METHOD bool Search_CombatPathingGoalPolicySearchWander(); // sub_1408ca300
    SKD_METHOD char* GetGoalPolicy_CombatPathingGoalPolicySearchWander(int expected /* src: GUESS (medium) */); // sub_1408ca3f0
    SKD_METHOD void* GetSearchPolicy(unsigned int expected /* src: GUESS (medium) */);               // sub_1408ca440
    SKD_METHOD unsigned int IsGoalNode(CombatNavmeshSearchCandidate* candidate /* src: GUESS (low) */);                 // sub_1408cac20
    SKD_METHOD CombatNavmeshSearchT* DeletingDtor_CombatPathingGoalPolicySearchWander(unsigned int freeSelf /* src: GUESS (medium) */); // sub_1408cad50
    SKD_METHOD long long AddStartNode(char** arStartNode /* name src: FO4_PDB */, float afCost /* name src: FO4_PDB */);       // sub_1408cada0
    SKD_METHOD void* AddNode(Struct_1408cae80* record /* src: GUESS (medium) */, char* resultSrc /* src: GUESS (low) */, float* node /* src: GUESS (low) */, float weight /* src: GUESS (low) */);               // sub_1408cae80
    SKD_METHOD bool Search_CombatPathingGoalPolicySearch(); // sub_1408cafa0
    SKD_METHOD char* GetGoalPolicy_CombatPathingGoalPolicySearch(unsigned int expectedId /* src: GUESS (low) */); // sub_1408cb090
    SKD_METHOD long long GetSearchPolicy_CombatPathingGoalPolicySearch(int expectedValue /* src: GUESS (low) */); // sub_1408cb0e0
    SKD_METHOD char GetNodeConnections_CombatPathingGoalPolicySearch(char* curNode /* src: GUESS (medium) */, uint32_t* outList /* src: GUESS (low) */); // sub_1408cb130
    SKD_METHOD CombatNavmeshSearchT* DeletingDtor_CombatPathingGoalPolicySearch(unsigned int freeMemory /* src: GUESS (medium) */); // sub_1408cba50
    __declspec(noinline) CombatNavmeshSearchT* Construct_CombatPathingGoalPolicySearch(void* owner /* src: GUESS (low) */, long long* initData /* src: GUESS (low) */); // sub_1408ce1e0
    SKD_METHOD CombatNavmeshSearchT* Construct_1408ce290(void* parent /* src: GUESS (low) */, long long* initParams /* src: GUESS (low) */); // sub_1408ce290
    SKD_METHOD void* AddStartNode_CombatPathingGoalPolicyFindCover(unsigned short* arStartNode /* name src: FO4_PDB */, float afCost /* name src: FO4_PDB */); // sub_1408d23d0
    SKD_METHOD float* AddNode(unsigned short* target /* src: GUESS (low) */, Struct_1408d2450* info /* src: GUESS (low) */, float* base /* src: GUESS (low) */, float scale /* src: GUESS (medium) */);                  // sub_1408d2450
    SKD_METHOD bool Search_CombatPathingGoalPolicyFindCover(); // sub_1408d2530
    SKD_METHOD __int64 GetGoalPolicy_CombatPathingGoalPolicyFindCover(int expectedId /* src: GUESS (medium) */); // sub_1408d2720
    SKD_METHOD __int64 GetSearchPolicy_CombatPathingGoalPolicyFindCover(int typeId /* src: GUESS (low) */); // sub_1408d2770
    __declspec(noinline) CombatNavmeshSearchT* DeletingDtor_CombatPathingGoalPolicyFindCover(unsigned int flags /* src: GUESS (medium) */); // sub_1408d2f90
    SKD_METHOD CombatNavmeshSearchT* Construct_1408d6610(void* arg2 /* src: GUESS (low) */, long long* arg3 /* src: GUESS (low) */); // sub_1408d6610
    SKD_METHOD CombatNavmeshSearchT* Construct_1408e7270(void* arg2 /* src: GUESS (low) */, long long* arg3 /* src: GUESS (low) */); // sub_1408e7270
    SKD_METHOD CombatNavmeshSearchT* DeletingDtor_CombatPathingGoalPolicyLocation(unsigned int flags /* src: GUESS (low) */); // sub_1408e7550
    SKD_METHOD float* AddNode(float* pos /* src: GUESS (medium) */, Struct_1408e76e0* rec /* src: GUESS (medium) */, float* prio /* src: GUESS (medium) */, float scale /* src: GUESS (medium) */);                 // sub_1408e76e0
    SKD_METHOD float* AddStartNode_CombatPathingGoalPolicyLocation(float* target /* src: GUESS (low) */, float prio /* src: GUESS (medium) */); // sub_1408e77e0
    SKD_METHOD void* GetGoalPolicy_CombatPathingGoalPolicyLocation(int expected /* src: GUESS (medium) */); // sub_1408e7d80
    SKD_METHOD char* GetSearchPolicy_CombatPathingGoalPolicyLocation(int expected /* src: GUESS (medium) */); // sub_1408e8560
    SKD_METHOD unsigned int Search(long long updateCtx /* src: GUESS (low) */, int dt /* src: GUESS (low) */);           // sub_1408e85d0
    SKD_METHOD char GetNodeConnections_CombatPathingGoalPolicyFindTargetLocation(char* startNode /* src: GUESS (medium) */, uint32_t* openList /* src: GUESS (low) */); // sub_14085d8c0
    SKD_METHOD char GetNodeConnections_CombatPathingGoalPolicyStandard(char* startNode /* src: GUESS (medium) */, uint32_t* pathOut /* src: GUESS (medium) */); // sub_14088a3e0
    SKD_METHOD char GetNodeConnections_CombatPathingGoalPolicyFlankDistant(char* ctx /* src: GUESS (low) */, unsigned int* pool /* src: GUESS (low) */); // sub_1408956e0
    SKD_METHOD char GetNodeConnections_CombatPathingGoalPolicyLocation(char* srcNode /* src: GUESS (low) */, uint32_t* openList /* src: GUESS (low) */); // sub_1408e7dd0
    SKD_METHOD char GetNodeConnections_CombatPathingGoalPolicyReturnToCombatArea(char* pathNode /* src: GUESS (low) */, unsigned int* outList /* src: GUESS (low) */); // sub_1408bf010
    SKD_METHOD char GetNodeConnections_CombatPathingGoalPolicySearchWander(char* curNode /* src: GUESS (medium) */, unsigned int* openList /* src: GUESS (medium) */); // sub_1408ca490
    SKD_METHOD void* ResetState();                      // sub_1404f0a60
    SKD_METHOD void RebuildPathSegments();              // sub_1408e1ff0
    SKD_METHOD long long Destruct_140860940();          // sub_140860940
    SKD_METHOD char BuildPath(NavmeshPathResult* pathResult /* src: GUESS (low) */, Struct_1404f01e0* hitList /* src: GUESS (low) */, char flag /* src: GUESS (low) */); // sub_1404e8bd0
    SKD_METHOD float* UpdateOrAddNode(long long key, CombatNavSearchSource* src, float prio, float extra); // sub_1404e9880
    SKD_METHOD char* CopyFrom(void* src__p);            // sub_1408e1f70
};

static_assert(sizeof(CombatNavmeshSearchT) == 0x200, "CombatNavmeshSearchT layout");
static_assert(offsetof(CombatNavmeshSearchT, nodeHeap) == 0x08, "CombatNavmeshSearchT layout");
static_assert(offsetof(CombatNavmeshSearchT, unk10) == 0x10, "CombatNavmeshSearchT layout");
static_assert(offsetof(CombatNavmeshSearchT, unk18) == 0x18, "CombatNavmeshSearchT layout");
static_assert(offsetof(CombatNavmeshSearchT, unk20) == 0x20, "CombatNavmeshSearchT layout");
static_assert(offsetof(CombatNavmeshSearchT, triangles) == 0x28, "CombatNavmeshSearchT layout");
static_assert(offsetof(CombatNavmeshSearchT, unk30) == 0x30, "CombatNavmeshSearchT layout");
static_assert(offsetof(CombatNavmeshSearchT, unk38) == 0x38, "CombatNavmeshSearchT layout");
static_assert(offsetof(CombatNavmeshSearchT, unk40) == 0x40, "CombatNavmeshSearchT layout");
static_assert(offsetof(CombatNavmeshSearchT, nodeMapCapacity) == 0x4C, "CombatNavmeshSearchT layout");
static_assert(offsetof(CombatNavmeshSearchT, nodeMapFree) == 0x50, "CombatNavmeshSearchT layout");
static_assert(offsetof(CombatNavmeshSearchT, unk54) == 0x54, "CombatNavmeshSearchT layout");
static_assert(offsetof(CombatNavmeshSearchT, nodeMapSentinel) == 0x58, "CombatNavmeshSearchT layout");
static_assert(offsetof(CombatNavmeshSearchT, nodeMapEntries) == 0x68, "CombatNavmeshSearchT layout");
static_assert(offsetof(CombatNavmeshSearchT, searchQueueMaxFitness) == 0x70, "CombatNavmeshSearchT layout");
static_assert(offsetof(CombatNavmeshSearchT, searchQueueBuckets) == 0x78, "CombatNavmeshSearchT layout");
static_assert(offsetof(CombatNavmeshSearchT, unk110) == 0x110, "CombatNavmeshSearchT layout");
static_assert(offsetof(CombatNavmeshSearchT, bestNodeSoFar) == 0x118, "CombatNavmeshSearchT layout");
static_assert(offsetof(CombatNavmeshSearchT, lastSearchedNode) == 0x120, "CombatNavmeshSearchT layout");
static_assert(offsetof(CombatNavmeshSearchT, startAStarNode) == 0x128, "CombatNavmeshSearchT layout");
static_assert(offsetof(CombatNavmeshSearchT, connectedNodesCapacity) == 0x130, "CombatNavmeshSearchT layout");
static_assert(offsetof(CombatNavmeshSearchT, connectedNodesData) == 0x138, "CombatNavmeshSearchT layout");
static_assert(offsetof(CombatNavmeshSearchT, connectedNodesSize) == 0x140, "CombatNavmeshSearchT layout");
static_assert(offsetof(CombatNavmeshSearchT, isRunningInTasklet) == 0x148, "CombatNavmeshSearchT layout");
static_assert(offsetof(CombatNavmeshSearchT, unk150) == 0x150, "CombatNavmeshSearchT layout");
static_assert(offsetof(CombatNavmeshSearchT, isRunningInTasklet_158) == 0x158, "CombatNavmeshSearchT layout");
static_assert(offsetof(CombatNavmeshSearchT, builder) == 0x160, "CombatNavmeshSearchT layout");
static_assert(offsetof(CombatNavmeshSearchT, request) == 0x168, "CombatNavmeshSearchT layout");
static_assert(offsetof(CombatNavmeshSearchT, nodeArray) == 0x170, "CombatNavmeshSearchT layout");
static_assert(offsetof(CombatNavmeshSearchT, nodeArrayData) == 0x178, "CombatNavmeshSearchT layout");
static_assert(offsetof(CombatNavmeshSearchT, nodeArraySize) == 0x188, "CombatNavmeshSearchT layout");
static_assert(offsetof(CombatNavmeshSearchT, linkArray) == 0x190, "CombatNavmeshSearchT layout");
static_assert(offsetof(CombatNavmeshSearchT, waypointArray) == 0x1B0, "CombatNavmeshSearchT layout");
static_assert(offsetof(CombatNavmeshSearchT, unk1B8) == 0x1B8, "CombatNavmeshSearchT layout");
static_assert(offsetof(CombatNavmeshSearchT, unk1C0) == 0x1C0, "CombatNavmeshSearchT layout");
static_assert(offsetof(CombatNavmeshSearchT, unk1C8) == 0x1C8, "CombatNavmeshSearchT layout");
static_assert(offsetof(CombatNavmeshSearchT, alternateGoalNode) == 0x1D0, "CombatNavmeshSearchT layout");
static_assert(offsetof(CombatNavmeshSearchT, blockedEdges) == 0x1D8, "CombatNavmeshSearchT layout");
static_assert(offsetof(CombatNavmeshSearchT, state) == 0x1E0, "CombatNavmeshSearchT layout");
static_assert(offsetof(CombatNavmeshSearchT, goalPolicy) == 0x1E8, "CombatNavmeshSearchT layout");
static_assert(offsetof(CombatNavmeshSearchT, targetY) == 0x1EC, "CombatNavmeshSearchT layout");
static_assert(offsetof(CombatNavmeshSearchT, unk1F0) == 0x1F0, "CombatNavmeshSearchT layout");
static_assert(offsetof(CombatNavmeshSearchT, unk1F4) == 0x1F4, "CombatNavmeshSearchT layout");
static_assert(offsetof(CombatNavmeshSearchT, unk1F8) == 0x1F8, "CombatNavmeshSearchT layout");
static_assert(offsetof(CombatNavmeshSearchT, unk1FB) == 0x1FB, "CombatNavmeshSearchT layout");
static_assert(offsetof(CombatNavmeshSearchT, unk1FC) == 0x1FC, "CombatNavmeshSearchT layout");
