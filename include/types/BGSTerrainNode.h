// BGSTerrainNode -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSTerrainNode.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BGSTerrainManager;

struct NiPoint3;  // classhdr: method type
struct TESObjectCELL;  // classhdr: method type
struct SpatialQuadNode;  // classhdr: method type
struct Struct_1405175a0;  // classhdr: method type
struct NiNode;  // classhdr: method type

// Two floats, laid out like one point of the box test.
struct Point2_14051a070 {
    Point2_14051a070 operator-(const Point2_14051a070& other) const {
        Point2_14051a070 difference = *this;
        difference.x -= other.x;
        difference.y -= other.y;
        return difference;
    }

    float x;
    float y;
};

struct BGSTerrainNode {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    BGSTerrainManager* manager;               // 00
    clib::BV_BGSTerrainNode_chunkHandle chunkHandle; // 08  BGSBtrDBHandle (view: our accesses)
    clib::BV_BGSTerrainNode_blockHandle blockHandle; // 10  BGSBtoDBHandle (view: our accesses)
    clib::BV_BGSTerrainNode_treeHandle treeHandle; // 18  BGSBttDBHandle (view: our accesses)
    clib::BV_BGSTerrainNode_mapChunkHandle mapChunkHandle; // 20  BGSBtrDBHandle (view: our accesses)
    clib::BV_BGSTerrainNode_mapBlockHandle mapBlockHandle; // 28  BGSBtoDBHandle (view: our accesses)
    BGSTerrainNode* children;                 // 30
    BGSTerrainNode* parent;                   // 38
    uint32_t nodeState;                       // 40  REX::TEnumSet<Flag, std::uint32_t>
    uint32_t nodeNumber;                      // 44  std::uint32_t
    int16_t baseCellX;                        // 48  std::int16_t
    int16_t baseCellY;                        // 4A  std::int16_t
    uint32_t pad4C;                           // 4C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long Update();                      // sub_140519350
    SKD_METHOD void Update(NiPoint3* aViewPos /* src: FO4_PDB */ /* name src: FO4_PDB */, TESObjectCELL* apCurrentCell /* name src: FO4_PDB */, unsigned int aeUpdateWhat /* name src: FO4_PDB */);           // sub_140517aa0
    SKD_METHOD bool UpdateTerrain(float* aViewPosition /* name src: FO4_PDB */, bool abNodeVisibleStrict /* name src: FO4_PDB */, bool abNodeVisibleLoose /* name src: FO4_PDB */); // sub_140517da0
    SKD_METHOD bool UpdateBlocks(float* pos /* src: GUESS (low) */, bool keepFlag /* src: GUESS (low) */, bool forceFlag /* src: GUESS (low) */, bool updateFlag /* src: GUESS (low) */, bool refreshFlag /* src: GUESS (low) */); // sub_140518070
    SKD_METHOD char UpdateTrees(float* aViewPosition /* name src: FO4_PDB */, long long abNodeVisibleStrict /* name src: FO4_PDB */, char abNodeVisibleLoose /* name src: FO4_PDB */); // sub_1405183c0
    SKD_METHOD void UnloadData(unsigned char aeDataToUnload /* name src: FO4_PDB */); // sub_1405186a0
    SKD_METHOD long long UnloadDataRecurse(unsigned int aeDataToUnload /* name src: FO4_PDB */); // sub_1405188b0
    SKD_METHOD long long GetChunkForPoint(float* aPoint /* name src: FO4_PDB */, unsigned char abMapChunk /* name src: FO4_PDB */); // sub_140518ad0
    SKD_METHOD long long GetTreeBlockForPoint(float* aPoint /* name src: FO4_PDB */); // sub_140518bb0
    SKD_METHOD long long GetNodeForPoint(long long aPoint /* name src: FO4_PDB */, unsigned auiLevel /* name src: FO4_PDB */); // sub_140518c90
    __declspec(noinline) void UpdateBlockVisibility();            // sub_140518fa0
    SKD_METHOD long long LeaveMapMode();                // sub_140519530
    SKD_METHOD long long LoadMapData();                 // sub_1405196a0
    SKD_METHOD long long PropagateFlagToChildren(unsigned char flag /* src: GUESS (medium) */);                    // sub_140519810
    SKD_METHOD float GetRangeSq(float* point /* src: GUESS (medium) */); // sub_14051a6e0
    SKD_METHOD SpatialQuadNode* Construct(Struct_1405175a0* owner, SpatialQuadNode* parent, uint16_t x, uint16_t y, unsigned int size);           // sub_1405175a0
    SKD_METHOD char Destruct_140517800();               // sub_140517800
    SKD_METHOD void CheckIntersectsLoadedRange();       // sub_140518930
    SKD_METHOD bool GetPointIsInNode(float* point /* src: GUESS (medium) */); // sub_140518a30
    SKD_METHOD unsigned long long UpdateWaterVisibility(NiNode* node /* src: GUESS (medium) */); // sub_140518d40
    SKD_METHOD bool CheckNodeIntersectsViewFrustum2D(); // sub_140519970
    SKD_METHOD char ShouldSplitObjects(void* probe__p); // sub_140519cf0
    SKD_METHOD char CheckNodeVisible(TESObjectCELL* cell /* src: GUESS (medium) */, char flag /* src: GUESS (low) */); // sub_140519e30
    SKD_METHOD bool CheckBoxOnPositiveSideOfLine(const Point2_14051a070& point /* src: GUESS (medium) */, const Point2_14051a070& packedDir__p, const Point2_14051a070* edges /* src: GUESS (medium) */); // sub_14051a070
    SKD_METHOD bool IsWithinDistanceThreshold(void* other__p); // sub_140519dd0
    SKD_METHOD bool IsAboveGlobalThreshold(void* other__p); // sub_140519e00
};

static_assert(sizeof(BGSTerrainNode) == 0x50, "BGSTerrainNode layout");
static_assert(offsetof(BGSTerrainNode, manager) == 0x00, "BGSTerrainNode layout");
static_assert(offsetof(BGSTerrainNode, chunkHandle) == 0x08, "BGSTerrainNode layout");
static_assert(offsetof(BGSTerrainNode, blockHandle) == 0x10, "BGSTerrainNode layout");
static_assert(offsetof(BGSTerrainNode, treeHandle) == 0x18, "BGSTerrainNode layout");
static_assert(offsetof(BGSTerrainNode, mapChunkHandle) == 0x20, "BGSTerrainNode layout");
static_assert(offsetof(BGSTerrainNode, mapBlockHandle) == 0x28, "BGSTerrainNode layout");
static_assert(offsetof(BGSTerrainNode, children) == 0x30, "BGSTerrainNode layout");
static_assert(offsetof(BGSTerrainNode, parent) == 0x38, "BGSTerrainNode layout");
static_assert(offsetof(BGSTerrainNode, nodeState) == 0x40, "BGSTerrainNode layout");
static_assert(offsetof(BGSTerrainNode, nodeNumber) == 0x44, "BGSTerrainNode layout");
static_assert(offsetof(BGSTerrainNode, baseCellX) == 0x48, "BGSTerrainNode layout");
static_assert(offsetof(BGSTerrainNode, baseCellY) == 0x4A, "BGSTerrainNode layout");
static_assert(offsetof(BGSTerrainNode, pad4C) == 0x4C, "BGSTerrainNode layout");
