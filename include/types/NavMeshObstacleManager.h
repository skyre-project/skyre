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
    clib::BSTScatterTable unk10;              // 10  BSTScatterTable
    uint64_t unk40;                           // 40  std::uint64_t
    unsigned char _pad_48[0x8];
    uint32_t unk50;                           // 50  std::uint32_t
    unsigned char _pad_54[0x4];
    uint64_t unk58;                           // 58  std::uint64_t
    uint32_t unk60;                           // 60
    unsigned char _pad_64[0x4];
    uint32_t unk68;                           // 68  std::uint32_t
    unsigned char _pad_6C[0x4];
    uint64_t unk70;                           // 70  std::uint64_t
    unsigned char _pad_78[0x8];
    uint32_t unk80;                           // 80  std::uint32_t
    unsigned char _pad_84[0x4];
    uint64_t unk88;                           // 88  std::uint64_t
    unsigned char _pad_90[0x8];
    uint32_t unk98;                           // 98  std::uint32_t
    unsigned char _pad_9C[0x4];
    uint64_t unkA0;                           // A0  std::uint64_t
    unsigned char _pad_A8[0x8];
    uint32_t unkB0;                           // B0  std::uint32_t
    unsigned char _pad_B4[0x4];
    clib::BSTScatterTable unkB8;              // B8  BSTScatterTable
    uint64_t unkE8;                           // E8  std::uint64_t
    unsigned char _pad_F0[0x8];
    uint32_t unkF8;                           // F8  std::uint32_t
    unsigned char _pad_FC[0x4];
    uint64_t unk100;                          // 100  std::uint64_t
    unsigned char _pad_108[0x8];
    uint32_t unk110;                          // 110  std::uint32_t
    unsigned char _pad_114[0x4];
    uint64_t unk118;                          // 118  std::uint64_t
    unsigned char _pad_120[0x8];
    uint32_t unk128;                          // 128  std::uint32_t
    unsigned char _pad_12C[0x4];
    uint8_t unk130[8];                        // 130  std::uint8_t [0x8]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t unk138[4];                        // 138  std::uint8_t [0x4]
    uint32_t unk13C;                          // 13C  std::uint32_t
    uint32_t unk140;                          // 140  std::uint32_t
    uint32_t unk144;                          // 144  std::uint32_t
    void* unk148;                             // 148
    unsigned char _pad_150[0x8];
    uint64_t unk158;                          // 158  std::uint64_t
    uint8_t unk160[8];                        // 160  std::uint8_t [0x8]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t unk168[4];                        // 168  std::uint8_t [0x4]
    uint32_t unk16C;                          // 16C  std::uint32_t
    uint32_t unk170;                          // 170  std::uint32_t
    uint32_t unk174;                          // 174  std::uint32_t
    void* unk178;                             // 178
    unsigned char _pad_180[0x8];
    uint64_t unk188;                          // 188  std::uint64_t
    bhkObstacleDeactivationListener* unk190;  // 190  (retail code: bhkObstacleDeactivationListener)
    bhkObstacleRemovalListener* unk198;       // 198  (retail code: bhkObstacleRemovalListener)
    uint64_t unk1A0;                          // 1A0  std::uint64_t
    unsigned char _pad_1A8[0x8];
    uint8_t unk1B0[4];                        // 1B0  std::uint8_t [0x4]
    uint32_t unk1B4;                          // 1B4  std::uint32_t
    uint32_t unk1B8;                          // 1B8  std::uint32_t
    uint32_t unk1BC;                          // 1BC  std::uint32_t
    void* unk1C0;                             // 1C0
    unsigned char _pad_1C8[0x8];
    uint64_t unk1D0;                          // 1D0  std::uint64_t
    uint64_t unk1D8;                          // 1D8  std::uint64_t
    uint32_t unk1E0;                          // 1E0  std::uint32_t
    unsigned char _pad_1E4[0x4];
    uint32_t unk1E8;                          // 1E8  std::uint32_t
    unsigned char _pad_1EC[0x4];
    uint64_t unk1F0;                          // 1F0  std::uint64_t
    unsigned char _pad_1F8[0x8];
    uint32_t unk200;                          // 200  std::uint32_t
    unsigned char _pad_204[0x4];
    uint64_t processedTaskLock;               // 208  std::uint64_t  // src: FO4_PDB (confidence: high) NavMeshObstacleManager::ProcessedTaskLock (old: unk208)
    clib::BSTArray<void> unk210;              // 210  BSTArray<void>
    uint8_t unk228[16];                       // 228  std::uint8_t [0x10]
    uint8_t unk238[8];                        // 238  std::uint8_t [0x8]
    uint32_t unk240;                          // 240  std::uint32_t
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
static_assert(offsetof(NavMeshObstacleManager, unk10) == 0x10, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, unk40) == 0x40, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, unk50) == 0x50, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, unk58) == 0x58, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, unk68) == 0x68, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, unk70) == 0x70, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, unk80) == 0x80, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, unk88) == 0x88, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, unk98) == 0x98, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, unkA0) == 0xA0, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, unkB0) == 0xB0, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, unkB8) == 0xB8, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, unkE8) == 0xE8, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, unkF8) == 0xF8, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, unk100) == 0x100, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, unk110) == 0x110, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, unk118) == 0x118, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, unk128) == 0x128, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, unk130) == 0x130, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, unk138) == 0x138, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, unk13C) == 0x13C, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, unk140) == 0x140, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, unk144) == 0x144, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, unk148) == 0x148, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, unk158) == 0x158, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, unk160) == 0x160, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, unk168) == 0x168, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, unk16C) == 0x16C, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, unk170) == 0x170, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, unk174) == 0x174, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, unk178) == 0x178, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, unk188) == 0x188, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, unk190) == 0x190, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, unk198) == 0x198, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, unk1A0) == 0x1A0, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, unk1B0) == 0x1B0, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, unk1B4) == 0x1B4, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, unk1B8) == 0x1B8, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, unk1BC) == 0x1BC, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, unk1C0) == 0x1C0, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, unk1D0) == 0x1D0, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, unk1D8) == 0x1D8, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, unk1E0) == 0x1E0, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, unk1E8) == 0x1E8, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, unk1F0) == 0x1F0, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, unk200) == 0x200, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, processedTaskLock) == 0x208, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, unk210) == 0x210, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, unk228) == 0x228, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, unk238) == 0x238, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, unk240) == 0x240, "NavMeshObstacleManager layout");
static_assert(offsetof(NavMeshObstacleManager, timeToNextSwap) == 0x244, "NavMeshObstacleManager layout");
