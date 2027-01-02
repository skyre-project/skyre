// BGSTerrainManager -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSTerrainManager/BGSTerrainManager.cpp, src/shared/tesforms/BGSTerrainManager/BGSTerrainManager_p2.cpp, src/shared/tesforms/BGSTerrainManager/BGSTerrainManager_p3.cpp, src/shared/tesforms/BGSTerrainManager/BGSTerrainManager_p4.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BGSTerrainNode;
struct TESWorldSpace;

struct Opaque_140517420_terrainBlock;  // classhdr: method type
struct TESObjectCELL;  // classhdr: method type
struct NiNode;  // classhdr: method type
struct NiCamera;  // classhdr: method type
struct SpatialQuadNode;  // classhdr: method type
struct Struct_140517800;  // classhdr: method type
struct BGSTerrainManager {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    bool mapMode;                             // 00
    uint8_t pad01[7];                         // 01  std::uint8_t [7]
    TESWorldSpace* worldSpace;                // 08
    BGSTerrainNode* rootNode;                 // 10
    int16_t minCellX;                         // 18  std::int16_t
    int16_t minCellY;                         // 1A  std::int16_t
    uint32_t maxLevel;                        // 1C  std::uint32_t
    uint32_t minLevel;                        // 20  std::uint32_t
    uint32_t rootLevel;                       // 24  std::uint32_t
    uint32_t segmentedBlockLevel;             // 28  std::uint32_t
    uint32_t treeLevel;                       // 2C  std::uint32_t
    clib::BGSTerrainManager__CullState cachedCullState; // 30  CullState
    bool needsImmediateUpdate;                // 34
    uint8_t initialUpdateDone;                // 35  std::uint8_t  // src: FO4_PDB +0x35 (old: unk35)
    bool hasLOD;                              // 36
    uint8_t unk37;                            // 37  std::uint8_t
    uint64_t unk38;                           // 38  std::uint64_t
    uint64_t unk40;                           // 40  std::uint64_t
    uint64_t unk48;                           // 48  std::uint64_t
    uint64_t unk50;                           // 50  std::uint64_t
    bool staticDataLoaded;                    // 58
    uint8_t unk59;                            // 59  std::uint8_t
    uint16_t unk5A;                           // 5A  std::uint16_t
    uint32_t unk5C;                           // 5C  std::uint32_t
    clib::BSTArray<BGSTerrainNode*> updateNodes; // 60  BSTArray<BGSTerrainNode*>
    uint32_t nextUpdateNode;                  // 78  std::uint32_t
    uint32_t unk7C;                           // 7C  std::uint32_t
    clib::BSTArray<BGSTerrainNode*> immediateUpdates; // 80  BSTArray<BGSTerrainNode*>
    clib::BSSpinLock immediateUpdateLock;     // 98  BSSpinLock
    uint64_t lockedLOD;                       // A0  std::uint64_t  // src: FO4_PDB (confidence: medium) BGSTerrainManager::bLockedLOD (old: unkA0)
    unsigned char unkA8[0x4];                 // A8
    uint32_t totalChildNodes;                 // AC  src: FO4_PDB (confidence: high) BGSTerrainManager::uiTotalChildNodes
    uint64_t childNodeBufferStart;            // B0  std::uint64_t  // src: FO4_PDB +0xB0 (old: unkB0)
    uint64_t childNodeBufferCurr;             // B8  std::uint64_t  // src: FO4_PDB +0xB8 (old: unkB8)
    uint64_t childNodeBufferEnd;              // C0  std::uint64_t  // src: FO4_PDB +0xC0 (old: unkC0)
    uint64_t unkC8;                           // C8  std::uint64_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Update(float* pos /* src: GUESS (low) */, unsigned int* bits /* src: GUESS (low) */); // sub_1405160c0
    SKD_METHOD long long RunUpdate(void* self /* src: GUESS (medium) */, Opaque_140517420_terrainBlock* terrainBlock /* src: GUESS (low) */, TESObjectCELL* cell /* src: GUESS (low) */, unsigned char index /* src: GUESS (medium) */);   // sub_140517420
    static SKD_METHOD bool GetCurrentWorldHasLOD();     // sub_140516c40
    SKD_METHOD long long SetMapMode(char flag /* src: GUESS (medium) */, char drain /* src: GUESS (medium) */);                // sub_140516e40
    SKD_METHOD void LoadMap();                          // sub_140516eb0
    SKD_METHOD void KillChildNodeBuffer();              // sub_140517380
    static SKD_METHOD void CacheDistanceThresholds();   // sub_140519a80
    static SKD_METHOD NiNode* GetLODLandRootForLevel(int size /* src: GUESS (high) */); // sub_1405164c0
    SKD_METHOD void UnloadAll(bool resetState /* src: GUESS (medium) */, unsigned char levelIndex /* src: GUESS (low) */); // sub_1405169f0
    SKD_METHOD unsigned long SetNeedsImmediateUpdate(int* cellX /* src: GUESS (medium) */, int* cellY /* src: GUESS (medium) */);  // sub_140516500
    SKD_METHOD void RegisterCellGridEntries(TESObjectCELL* cellObj /* src: GUESS (low) */); // sub_140516750
    SKD_METHOD void* Construct_1405158e0(TESWorldSpace* source /* src: GUESS (medium) */); // sub_1405158e0
    SKD_METHOD void Destruct_140515ee0();               // sub_140515ee0
    SKD_METHOD void UpdateMultiBoundVisibility(NiCamera* target /* src: GUESS (low) */); // sub_140516960
    static SKD_METHOD unsigned int KillSDM();           // sub_140516c90
    SKD_METHOD void RecomputeQuickCullData(float* inBasis /* src: GUESS (low) */); // sub_140516f50
    SKD_METHOD void SetCullState(const bool* state);    // sub_1405170f0
    SKD_METHOD SpatialQuadNode* AllotChildNodes();      // sub_140517290
    SKD_METHOD void* InitChildNodeBuffer();             // sub_1405172e0
    SKD_METHOD void RunUpdate_CellGridShift(Struct_140517800* ctx /* src: GUESS (low) */, void* data__p, TESObjectCELL* extra /* src: GUESS (low) */); // sub_140517490
    SKD_METHOD void SyncGlobalFlagsFromBytes();         // sub_1405171f0
};

static_assert(sizeof(BGSTerrainManager) == 0xD0, "BGSTerrainManager layout");
static_assert(offsetof(BGSTerrainManager, mapMode) == 0x00, "BGSTerrainManager layout");
static_assert(offsetof(BGSTerrainManager, pad01) == 0x01, "BGSTerrainManager layout");
static_assert(offsetof(BGSTerrainManager, worldSpace) == 0x08, "BGSTerrainManager layout");
static_assert(offsetof(BGSTerrainManager, rootNode) == 0x10, "BGSTerrainManager layout");
static_assert(offsetof(BGSTerrainManager, minCellX) == 0x18, "BGSTerrainManager layout");
static_assert(offsetof(BGSTerrainManager, minCellY) == 0x1A, "BGSTerrainManager layout");
static_assert(offsetof(BGSTerrainManager, maxLevel) == 0x1C, "BGSTerrainManager layout");
static_assert(offsetof(BGSTerrainManager, minLevel) == 0x20, "BGSTerrainManager layout");
static_assert(offsetof(BGSTerrainManager, rootLevel) == 0x24, "BGSTerrainManager layout");
static_assert(offsetof(BGSTerrainManager, segmentedBlockLevel) == 0x28, "BGSTerrainManager layout");
static_assert(offsetof(BGSTerrainManager, treeLevel) == 0x2C, "BGSTerrainManager layout");
static_assert(offsetof(BGSTerrainManager, cachedCullState) == 0x30, "BGSTerrainManager layout");
static_assert(offsetof(BGSTerrainManager, needsImmediateUpdate) == 0x34, "BGSTerrainManager layout");
static_assert(offsetof(BGSTerrainManager, initialUpdateDone) == 0x35, "BGSTerrainManager layout");
static_assert(offsetof(BGSTerrainManager, hasLOD) == 0x36, "BGSTerrainManager layout");
static_assert(offsetof(BGSTerrainManager, unk37) == 0x37, "BGSTerrainManager layout");
static_assert(offsetof(BGSTerrainManager, unk38) == 0x38, "BGSTerrainManager layout");
static_assert(offsetof(BGSTerrainManager, unk40) == 0x40, "BGSTerrainManager layout");
static_assert(offsetof(BGSTerrainManager, unk48) == 0x48, "BGSTerrainManager layout");
static_assert(offsetof(BGSTerrainManager, unk50) == 0x50, "BGSTerrainManager layout");
static_assert(offsetof(BGSTerrainManager, staticDataLoaded) == 0x58, "BGSTerrainManager layout");
static_assert(offsetof(BGSTerrainManager, unk59) == 0x59, "BGSTerrainManager layout");
static_assert(offsetof(BGSTerrainManager, unk5A) == 0x5A, "BGSTerrainManager layout");
static_assert(offsetof(BGSTerrainManager, unk5C) == 0x5C, "BGSTerrainManager layout");
static_assert(offsetof(BGSTerrainManager, updateNodes) == 0x60, "BGSTerrainManager layout");
static_assert(offsetof(BGSTerrainManager, nextUpdateNode) == 0x78, "BGSTerrainManager layout");
static_assert(offsetof(BGSTerrainManager, unk7C) == 0x7C, "BGSTerrainManager layout");
static_assert(offsetof(BGSTerrainManager, immediateUpdates) == 0x80, "BGSTerrainManager layout");
static_assert(offsetof(BGSTerrainManager, immediateUpdateLock) == 0x98, "BGSTerrainManager layout");
static_assert(offsetof(BGSTerrainManager, lockedLOD) == 0xA0, "BGSTerrainManager layout");
static_assert(offsetof(BGSTerrainManager, unkA8) == 0xA8, "BGSTerrainManager layout");
static_assert(offsetof(BGSTerrainManager, childNodeBufferStart) == 0xB0, "BGSTerrainManager layout");
static_assert(offsetof(BGSTerrainManager, childNodeBufferCurr) == 0xB8, "BGSTerrainManager layout");
static_assert(offsetof(BGSTerrainManager, childNodeBufferEnd) == 0xC0, "BGSTerrainManager layout");
static_assert(offsetof(BGSTerrainManager, unkC8) == 0xC8, "BGSTerrainManager layout");
