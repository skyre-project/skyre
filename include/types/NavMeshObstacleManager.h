// NavMeshObstacleManager -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/pathfinding/NavMeshObstacleManager.cpp, src/shared/pathfinding/NavMeshObstacleManager_p2.cpp, src/shared/tesforms/NavMeshObstacleManager.cpp, src/shared/tesforms/NavMeshObstacleManager_p2.cpp, src/shared/tesforms/NavMeshObstacleManager_p3.cpp;
// keep it in step with the class file.
// REAL BASES: BSTSingletonSDM (the family header of BSTSingletonSDM<NavMeshObstacleManager,BSTSingletonSDMOpStaticBuffer>) at 08, BSTEventSink (the family header of BSTEventSink<CellAttachDetachEvent>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTSingletonSDM=8, BSTEventSink=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "skd_ints.h"
#include "types/BSTSingletonSDM.h"
#include "types/BSTEventSink.h"

struct bhkObstacleDeactivationListener;
struct bhkObstacleRemovalListener;
struct NavMeshObstacleManager;

struct TESForm;  // classhdr: method type
struct ObstacleTaskData;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct Struct_1404cdfb0;  // classhdr: method type
struct bhkRefObject;  // classhdr: method type
struct NavMeshObstacleManager_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NavMeshObstacleManager* self, unsigned int flags);
    /* 001 */ void* ProcessEvent;
};
static_assert(sizeof(NavMeshObstacleManager_vtbl) == 0x10, "NavMeshObstacleManager vtable");

struct BSNavmeshObstacleData;  // classhdr: method type
struct NiAVObject;  // classhdr: method type
struct Struct_1404cf2c0;  // classhdr: method type
struct NavMeshObstacleManager : public BSTSingletonSDM, public BSTEventSink {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NavMeshObstacleManager();           // slot 000
    virtual int32_t ProcessEvent(const void* event, void* eventSource) override; // slot 001  retail: sub_1404d0ad0

    // flat union member was: const NavMeshObstacleManager_vtbl* vtbl;      // classhdr: vtable access

    unsigned char _pad_8[0x1];
    uint8_t updateAllObstacles;               // 09  std::uint8_t  // src: FO4_PDB (confidence: high) NavMeshObstacleManager::bUpdateAllObstacles (old: unk09)
    unsigned char _pad_A[0x6];
    clib::BSTScatterTable formIDMap;          // 10  BSTScatterTable  // src: FO4_PDB (confidence: high) NavMeshObstacleManager::FormIDMap (form ID table searched by the same removed and new reference functions)
    uint64_t queuedRefsToAdds;                // 40  std::uint64_t  // src: FO4_PDB (confidence: high) NavMeshObstacleManager::QueuedRefsToAddA (AddObstacleForReference appends to it and ProcessNewReferences walks it)
    unsigned char _pad_48[0x8];
    uint32_t queuedRefsToAddsSize;            // 50  std::uint32_t  // src: FO4_PDB (confidence: high) NavMeshObstacleManager::QueuedRefsToAddA.iSize (size of the queued additions array)
    unsigned char _pad_54[0x4];
    uint64_t queuedRefsToRemoves;             // 58  std::uint64_t  // src: FO4_PDB (confidence: high) NavMeshObstacleManager::QueuedRefsToRemoveA (form IDs queued by RemoveObstacleForReference and processed later)
    uint32_t queuedRefsToRemovesAllocSize;    // 60  // src: FO4_PDB (confidence: high) NavMeshObstacleManager::QueuedRefsToRemoveA.iAllocSize (capacity of the queued removals array when appending)
    unsigned char _pad_64[0x4];
    uint32_t queuedRefsToRemovesSize;         // 68  std::uint32_t  // src: FO4_PDB (confidence: high) NavMeshObstacleManager::QueuedRefsToRemoveA.iSize (size of the queued removals array)
    unsigned char _pad_6C[0x4];
    uint64_t obstaclesUpdates;                // 70  std::uint64_t  // src: FO4_PDB (confidence: high) NavMeshObstacleManager::ObstaclesUpdateA (obstacles walked by ProcessMovingReferences in both games)
    unsigned char _pad_78[0x8];
    uint32_t obstaclesUpdatesSize;            // 80  std::uint32_t  // src: FO4_PDB (confidence: high) NavMeshObstacleManager::ObstaclesUpdateA.iSize (size of the array of obstacles checked for movement)
    unsigned char _pad_84[0x4];
    uint64_t obstaclesToAddToUpdates;         // 88  std::uint64_t  // src: FO4_PDB (confidence: high) NavMeshObstacleManager::ObstaclesToAddToUpdateA (AddObstacleToUpdateList appends, ProcessActivatedObstacles drains)
    unsigned char _pad_90[0x8];
    uint32_t obstaclesToAddToUpdatesSize;     // 98  std::uint32_t  // src: FO4_PDB (confidence: high) NavMeshObstacleManager::ObstaclesToAddToUpdateA.iSize (size of the array of activated objects)
    unsigned char _pad_9C[0x4];
    uint64_t obstaclesToRemoveFromUpdates;    // A0  std::uint64_t  // src: FO4_PDB (confidence: high) NavMeshObstacleManager::ObstaclesToRemoveFromUpdateA (array drained by ProcessDeactivatedObstacles in both games)
    unsigned char _pad_A8[0x8];
    uint32_t obstaclesToRemoveFromUpdatesSize; // B0  std::uint32_t  // src: FO4_PDB (confidence: high) NavMeshObstacleManager::ObstaclesToRemoveFromUpdateA.iSize (size of the array of deactivated objects)
    unsigned char _pad_B4[0x4];
    clib::BSTScatterTable colObjToObstacleMap; // B8  BSTScatterTable  // src: FO4_PDB (confidence: high) NavMeshObstacleManager::ColObjToObstacleMap (collision object to obstacle table used by the same functions)
    uint64_t queuedClosedDoors;               // E8  std::uint64_t  // src: FO4_PDB (confidence: high) NavMeshObstacleManager::QueuedClosedDoorA (OnDoorClose appends, ProcessClosedDoors consumes, IsDoorInLists searches)
    unsigned char _pad_F0[0x8];
    uint32_t queuedClosedDoorsSize;           // F8  std::uint32_t  // src: FO4_PDB (confidence: high) NavMeshObstacleManager::QueuedClosedDoorA.iSize (size of the queued closed doors array in IsDoorInLists)
    unsigned char _pad_FC[0x4];
    uint64_t queuedOpenDoors;                 // 100  std::uint64_t  // src: FO4_PDB (confidence: high) NavMeshObstacleManager::QueuedOpenDoorA (OnDoorClose removes the door from it in both games)
    unsigned char _pad_108[0x8];
    uint32_t queuedOpenedDoorCount;           // 110  std::uint32_t  // src: GUESS (confidence: medium) (count of the door ids ProcessPendingKeys walks and then zeroes)
    unsigned char _pad_114[0x4];
    uint64_t queuedRemovedDoors;              // 118  std::uint64_t  // src: GUESS (confidence: medium) (handles removed from the open and closed door tables, then the count is zeroed)
    unsigned char _pad_120[0x8];
    uint32_t queuedRemovedDoorCount;          // 128  std::uint32_t  // src: GUESS (confidence: medium) (loop bound over the handles removed from both door tables, then zeroed)
    unsigned char _pad_12C[0x4];
    uint8_t unk130[8];                        // 130  std::uint8_t [0x8]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t openDoorObstacles[4];             // 138  std::uint8_t [0x4]  // src: GUESS (confidence: medium) (door table; ProcessClosedDoors moves a door from here to the closed table)
    uint32_t unk13C;                          // 13C  std::uint32_t
    uint32_t unk140;                          // 140  std::uint32_t
    uint32_t unk144;                          // 144  std::uint32_t
    void* unk148;                             // 148
    unsigned char _pad_150[0x8];
    uint64_t unk158;                          // 158  std::uint64_t
    uint8_t unk160[8];                        // 160  std::uint8_t [0x8]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t closedDoorObstacles[4];           // 168  std::uint8_t [0x4]  // src: GUESS (confidence: high) (ProcessClosedDoors inserts the obstacles of each closed door here)
    uint32_t closedDoorTableCapacity;         // 16C  std::uint32_t  // src: GUESS (confidence: high) (bucket count used to mask hashes into the closed-door obstacle table)
    uint32_t closedDoorObstacleFreeCount;     // 170  std::uint32_t  // src: GUESS (confidence: medium) (incremented each time an entry is erased from the closed door table)
    uint32_t unk174;                          // 174  std::uint32_t
    void* closedDoorTableSentinel;            // 178  // src: GUESS (confidence: high) (end-of-chain marker of the closed-door obstacle table)
    unsigned char _pad_180[0x8];
    uint64_t closedDoorTableEntries;          // 188  std::uint64_t  // src: GUESS (confidence: high) (bucket array of the closed-door obstacle table)
    bhkObstacleDeactivationListener* deactivationListener; // 190  (retail code: bhkObstacleDeactivationListener)  // src: GUESS (confidence: high) (holds the bhkObstacleDeactivationListener made in the constructor)
    bhkObstacleRemovalListener* removalListener; // 198  (retail code: bhkObstacleRemovalListener)  // src: GUESS (confidence: high) (holds the bhkObstacleRemovalListener made in the constructor)
    uint64_t obstacleTaskletJobber;           // 1A0  std::uint64_t  // src: FO4_PDB (confidence: medium) NavMeshObstacleManager::ObstacleTaskletJobber (PushTask attaches tasks to it where Fallout 4 uses its task jobber)
    unsigned char _pad_1A8[0x8];
    uint8_t currentNavMeshTaskMap[4];         // 1B0  std::uint8_t [0x4]  // src: FO4_PDB (confidence: medium) NavMeshObstacleManager::CurrentNavMeshTaskMap (navmesh to task table that GetTaskForNavMesh searches and fills)
    uint32_t currentNavMeshTaskMapSize;       // 1B4  std::uint32_t  // src: FO4_PDB (confidence: high) NavMeshObstacleManager::CurrentNavMeshTaskMap.uiSize (bucket count, compared with the free count in Update as in Fallout 4)
    uint32_t currentNavMeshTaskMapFree;       // 1B8  std::uint32_t  // src: FO4_PDB (confidence: high) NavMeshObstacleManager::CurrentNavMeshTaskMap.uiFree (free count, compared with the bucket count in Update as in Fallout 4)
    uint32_t unk1BC;                          // 1BC  std::uint32_t
    void* currentNavMeshTaskMapTerminator;    // 1C0  // src: FO4_PDB (confidence: high) NavMeshObstacleManager::CurrentNavMeshTaskMap.pTerminator (end of chain marker of the navmesh task table)
    unsigned char _pad_1C8[0x8];
    uint64_t currentNavMeshTaskMapTable;      // 1D0  std::uint64_t  // src: FO4_PDB (confidence: high) NavMeshObstacleManager::CurrentNavMeshTaskMap.pTable (bucket array of the navmesh task table)
    uint64_t backgroundTasks;                 // 1D8  std::uint64_t  // src: FO4_PDB (confidence: high) NavMeshObstacleManager::BackgroundTasks (array freed by DeleteCurrentTasks after the processed tasks)
    uint32_t unk1E0;                          // 1E0  std::uint32_t
    unsigned char _pad_1E4[0x4];
    uint32_t backgroundTasksSize;             // 1E8  std::uint32_t  // src: FO4_PDB (confidence: high) NavMeshObstacleManager::BackgroundTasks.iSize (size cleared by DeleteCurrentTasks with that array)
    unsigned char _pad_1EC[0x4];
    uint64_t processedTasks;                  // 1F0  std::uint64_t  // src: FO4_PDB (confidence: high) NavMeshObstacleManager::ProcessedTasks (AddProcessedTask appends and SwapNavmeshes walks it)
    unsigned char _pad_1F8[0x8];
    uint32_t processedTasksSize;              // 200  std::uint32_t  // src: FO4_PDB (confidence: high) NavMeshObstacleManager::ProcessedTasks.iSize (size of the processed tasks array)
    unsigned char _pad_204[0x4];
    uint64_t processedTaskLock;               // 208  std::uint64_t  // src: FO4_PDB (confidence: high) NavMeshObstacleManager::ProcessedTaskLock (old: unk208)
    clib::BSTArray<void> pendingEdgeUpdates;  // 210  BSTArray<void>  // src: GUESS (confidence: medium) (edges recorded by LinkOpenEdges, later handed to navmesh tasks)
    uint8_t pendingLinks[16];                 // 228  std::uint8_t [0x10]  // src: GUESS (confidence: medium) (array of pending links that LinkOpenEdges drops once they resolve)
    uint8_t pendingLinkCount[8];              // 238  std::uint8_t [0x8]  // src: GUESS (confidence: medium) (bounds the loop over pending links in LinkOpenEdges, lowered on removal)
    uint32_t state;                           // 240  std::uint32_t  // src: FO4_PDB (confidence: high) NavMeshObstacleManager::eState (state stepped by Update and reset by ForceUpdateAllObstacles)
    uint32_t timeToNextSwap;                  // 244  std::uint32_t  // src: FO4_PDB (confidence: high) NavMeshObstacleManager::fTimeToNextSwap (old: unk244)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NavMeshObstacleManager* ObstacleManager(); // sub_1404c8c60
    SKD_METHOD BSEventNotifyControl ProcessEvent(char* evt__p /* src: GUESS (low) */);           // sub_1404d0ad0
    SKD_METHOD NavMeshObstacleManager* DeletingDtor(char flags /* src: GUESS (medium) */);       // sub_1404d3900
    SKD_METHOD void ReallyAddObstaclesForReference(TESForm* form /* src: GUESS (high) */); // sub_1404cea00
    SKD_METHOD void ProcessNewReferences();             // sub_1404cade0
    SKD_METHOD long long ProcessRemovedReferences();    // sub_1404cb000
    SKD_METHOD void sub_1404cb4e0();                    // sub_1404cb4e0
    SKD_METHOD void sub_1404cb660();                    // sub_1404cb660
    SKD_METHOD long long ProcessClosedDoors_1404cd090(); // sub_1404cd090
    SKD_METHOD ObstacleTaskData* GetTaskForNavMesh(unsigned* keyPtr /* src: GUESS (medium) */); // sub_1404ce6f0
    SKD_METHOD void ReallyRemoveObstaclesForReference(unsigned key /* src: GUESS (medium) */); // sub_1404ceea0
    SKD_METHOD unsigned int sub_1404d4510();            // sub_1404d4510
    SKD_METHOD void OnDoorClose(TESObjectREFR* ref);     // sub_1404c9af0
    SKD_METHOD void Update();                           // sub_1404c9e50
    SKD_METHOD void ForceUpdateAllObstacles();          // sub_1404ca020
    SKD_METHOD void AddObstacleToUpdateList(unsigned long long value /* src: GUESS (low) */); // sub_1404ca890
    SKD_METHOD void ApplyKeyedReference(unsigned long long key /* src: GUESS (high) */); // sub_1404caab0
    SKD_METHOD unsigned long AddProcessedTask(ObstacleTaskData* item /* src: GUESS (medium) */); // sub_1404cabe0
    SKD_METHOD unsigned long FlushPendingEntries();     // sub_1404cb340
    SKD_METHOD unsigned char SwapNavmeshes();           // sub_1404cbc60
    SKD_METHOD void ProcessPendingKeys();               // sub_1404cd200
    SKD_METHOD long long ProcessPendingNavmeshObstacles(); // sub_1404cd4f0
    SKD_METHOD long long UpdateObstacle(Struct_1404cdfb0* recSlot /* src: GUESS (high) */);    // sub_1404cdfb0
    SKD_METHOD void UpdateObstaclesForReference(unsigned int key /* src: GUESS (medium) */, TESObjectREFR* out /* src: GUESS (low) */); // sub_1404ce230
    SKD_METHOD void RemoveActivationListener(bhkRefObject* owner /* src: GUESS (low) */); // sub_1404cf210
    SKD_METHOD unsigned int ReadFieldAndUnlock();       // sub_1404d3f50
    SKD_METHOD void AddObstacleForReference(TESObjectREFR* payload /* src: GUESS (low) */); // sub_1404c96a0
    SKD_METHOD void UnregisterKeyedEntries();           // sub_1404cda60
    SKD_METHOD bool LinkOpenEdges();                    // sub_1404cbce0
    SKD_METHOD unsigned char PushTask(ObstacleTaskData* task /* src: GUESS (high) */); // sub_1404ce800
    static SKD_METHOD bool UpdateObstacleData(BSNavmeshObstacleData* self); // sub_1404cf4a0
    static SKD_METHOD char AddObstaclesFor3DRecursive(NiAVObject* self, Struct_1404cf2c0* queue /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */); // sub_1404cf2c0
    static SKD_METHOD char FindFirstObstacleFor3D(NiAVObject* self_1404d08b0, void* out__p /* src: GUESS (medium) */); // sub_1404d08b0
    SKD_METHOD void ClearAllObstacles();                // sub_1404c9450
    SKD_METHOD void RemoveObstacleForReference(TESObjectREFR* keyRef /* src: GUESS (medium) */); // sub_1404c9730
    SKD_METHOD void QueueUpdateAllObstacle();           // sub_1404c9e40
    SKD_METHOD int PrintDebugText(char* a2);            // sub_1404ca3e0
    SKD_METHOD bool IsDoorInLists(void* key__p);        // sub_1404cad50
    SKD_METHOD void QueueTasks();                       // sub_1404cb8f0
    SKD_METHOD char DeleteCurrentTasks();               // sub_1404cd150
    static SKD_METHOD int UpdateObstacleDataForReference(TESObjectREFR* owner /* src: GUESS (low) */, void* request__p); // sub_1404d0a00
    SKD_METHOD unsigned long ProcessActivatedObstacles(); // sub_1404cb130
    SKD_METHOD void OnDoorOpen(TESObjectREFR* form /* src: GUESS (high) */); // sub_1404c9920
    SKD_METHOD void OnDoorRemove(TESObjectREFR* form);  // sub_1404c9c70
    static SKD_METHOD int RemoveColObjHelper(bhkRefObject* outPtr /* src: GUESS (low) */); // sub_1404cf1e0
    SKD_METHOD void CheckTasks();                       // sub_1404d0e00
    SKD_METHOD void CheckNavMeshesVersusObstacle(void* listHandle__p); // sub_1404d10d0
};

static_assert(sizeof(NavMeshObstacleManager) == 0x248, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, updateAllObstacles) == 0x09, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, formIDMap) == 0x10, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, queuedRefsToAdds) == 0x40, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, queuedRefsToAddsSize) == 0x50, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, queuedRefsToRemoves) == 0x58, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, queuedRefsToRemovesSize) == 0x68, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, obstaclesUpdates) == 0x70, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, obstaclesUpdatesSize) == 0x80, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, obstaclesToAddToUpdates) == 0x88, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, obstaclesToAddToUpdatesSize) == 0x98, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, obstaclesToRemoveFromUpdates) == 0xA0, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, obstaclesToRemoveFromUpdatesSize) == 0xB0, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, colObjToObstacleMap) == 0xB8, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, queuedClosedDoors) == 0xE8, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, queuedClosedDoorsSize) == 0xF8, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, queuedOpenDoors) == 0x100, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, queuedOpenedDoorCount) == 0x110, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, queuedRemovedDoors) == 0x118, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, queuedRemovedDoorCount) == 0x128, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, unk130) == 0x130, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, openDoorObstacles) == 0x138, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, unk13C) == 0x13C, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, unk140) == 0x140, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, unk144) == 0x144, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, unk148) == 0x148, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, unk158) == 0x158, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, unk160) == 0x160, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, closedDoorObstacles) == 0x168, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, closedDoorTableCapacity) == 0x16C, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, closedDoorObstacleFreeCount) == 0x170, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, unk174) == 0x174, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, closedDoorTableSentinel) == 0x178, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, closedDoorTableEntries) == 0x188, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, deactivationListener) == 0x190, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, removalListener) == 0x198, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, obstacleTaskletJobber) == 0x1A0, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, currentNavMeshTaskMap) == 0x1B0, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, currentNavMeshTaskMapSize) == 0x1B4, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, currentNavMeshTaskMapFree) == 0x1B8, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, unk1BC) == 0x1BC, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, currentNavMeshTaskMapTerminator) == 0x1C0, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, currentNavMeshTaskMapTable) == 0x1D0, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, backgroundTasks) == 0x1D8, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, unk1E0) == 0x1E0, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, backgroundTasksSize) == 0x1E8, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, processedTasks) == 0x1F0, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, processedTasksSize) == 0x200, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, processedTaskLock) == 0x208, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, pendingEdgeUpdates) == 0x210, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, pendingLinks) == 0x228, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, pendingLinkCount) == 0x238, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, state) == 0x240, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, timeToNextSwap) == 0x244, "NavMeshObstacleManager layout");
