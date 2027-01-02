// BSPathBuilder -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSPathBuilder/BSPathBuilder.cpp, src/game/misc/BSPathBuilder/BSPathBuilder_p2.cpp, src/game/misc/BSPathBuilder/BSPathBuilder_p3.cpp, src/game/misc/BSPathBuilder/BSPathBuilder_p4.cpp, src/game/misc/BSPathBuilder/BSPathBuilder_p5.cpp, src/game/misc/BSPathBuilder/BSPathBuilder_p6.cpp;
// keep it in step with the class file.
// REAL BASES: IPathBuilder at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IPathBuilder=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IPathBuilder.h"

struct BSPathingSolution;
struct PathingRequest;
struct Struct_141204a20;
struct BSPathBuilder;

struct Struct_141207b30;  // classhdr: method type
struct Opaque_141207fd0_extra;  // classhdr: method type
struct Struct_1411fee00;  // classhdr: method type
struct NavmeshPathResult;  // classhdr: method type
struct Struct_1411ff100;  // classhdr: method type
struct BSPathingLocation;
struct Opaque_1412081e0_context;  // classhdr: method type
struct BSPathBuilder_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* BuildPath;  // src: LE_MAP
};
static_assert(sizeof(BSPathBuilder_vtbl) == 0x10, "BSPathBuilder vtable");

struct Struct_1411f6c20;  // classhdr: method type
struct BSPathBuilder : public IPathBuilder {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSPathBuilder();                    // slot 000
    virtual void BuildPath() override;                  // slot 001  retail: sub_141204690

    // flat union member was: const BSPathBuilder_vtbl* vtbl;               // classhdr: vtable access

    PathingRequest* request;                  // 08  (retail code: PathingRequest)  // src: FO4_PDB +0x8 (old: unk08)
    BSPathingSolution* solution;              // 10  (retail code: Struct_141204a20)  // src: FO4_PDB +0x10 (old: unk10)  // type src: FO4_PDB
    uint64_t scrapHeap;                       // 18  std::uint64_t  // src: FO4_PDB (confidence: high) BSPathBuilder::pScrapHeap (thread scrap heap stored in the constructor in both games)
    uint8_t pathUpdate;                       // 20  std::uint8_t  // src: FO4_PDB +0x20 (old: unk20)
    unsigned char _pad_21[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSPathBuilder* Construct(PathingRequest** aspRequest /* name src: FO4_PDB */, volatile long** aspSolution /* name src: FO4_PDB */);           // sub_141204570
    SKD_METHOD unsigned int BuildPath_141204690();      // sub_141204690
    SKD_METHOD bool BuildNavMeshInfoPath(long long a2 /* src: GUESS (low) */, long long a3 /* src: GUESS (low) */);  // sub_141204d70
    SKD_METHOD unsigned char FindLoadedNodeIndices(unsigned int startIndex /* src: GUESS (medium) */, unsigned int* matchIndex /* src: GUESS (medium) */, int* nextIndex /* src: GUESS (medium) */); // sub_141205300
    SKD_METHOD char BuildDetailedPath(unsigned pathFlags /* src: GUESS (low) */);       // sub_1412054a0
    SKD_METHOD unsigned char BuildDetailedPathForLoadedVirtualNodes(); // sub_1412055e0
    SKD_METHOD unsigned char FindVirtualNodeSegments(void* outSpans__p); // sub_141205880
    SKD_METHOD unsigned char BuildNavMeshPathForVirtualNodes(unsigned startNode /* src: GUESS (medium) */, unsigned goalNode /* src: GUESS (medium) */); // sub_141205d20
    SKD_METHOD unsigned BuildPathToNavMeshSearchStart(unsigned int nodeIndex /* src: GUESS (medium) */, Struct_141207b30* outNode /* src: GUESS (medium) */, __int64 ctx /* src: GUESS (low) */); // sub_141207650
    SKD_METHOD char GetStartLocation(void* apPrevNode /* name src: FO4_PDB */, void* apCurrentNode /* name src: FO4_PDB */, Opaque_141207fd0_extra* apRetPathingLocation /* name src: FO4_PDB */);    // sub_141207fd0
    SKD_METHOD bool CheckClosestEdgeToGoal(unsigned int pointIndex /* src: GUESS (medium) */, char* request /* src: GUESS (medium) */, char* outPoints /* src: GUESS (medium) */);    // sub_141208400
    SKD_METHOD bool RunNavMeshSearch(float* aStartLocation /* name src: FO4_PDB */, float* aGoalLocation /* name src: FO4_PDB */, Struct_1411fee00* arBadNodes /* name src: FO4_PDB */, NavmeshPathResult* aNodes /* name src: FO4_PDB */, long long aLinks /* name src: FO4_PDB */, Struct_1411ff100* arDetailedPathInfos /* name src: FO4_PDB */); // sub_141209ab0
    SKD_METHOD BSPathBuilder* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_141209fb0
    SKD_METHOD long long* GetNullPathTracker();         // sub_14120a5c0
    SKD_METHOD int AddNodesFromNavMesh(float* start, float* goal, unsigned int aiFirstVirtualNodeIndex /* name src: FO4_PDB */, unsigned int aiLastVirtualNodeIndex /* name src: FO4_PDB */, char* aspLoadedNavmeshes /* name src: FO4_PDB */); // sub_141206750
    SKD_METHOD unsigned int BuildPathFromNavMeshSearchGoal(unsigned int goalIndex /* src: GUESS (medium) */, char* outResult /* src: GUESS (medium) */, __int64 resultList__p /* src: GUESS (low) */); // sub_141207840
    SKD_METHOD void** Destruct();                       // sub_141204600
    SKD_METHOD char BuildStraightPathForVirtualNodes(unsigned firstIdx /* src: GUESS (medium) */, unsigned lastIdx /* src: GUESS (medium) */); // sub_141207430
    SKD_METHOD char GetEndLocation(BSPathingLocation* apCurrentNode /* name src: FO4_PDB */, BSPathingLocation* apNextNode /* name src: FO4_PDB */, Opaque_1412081e0_context* apRetPathingLocation /* name src: FO4_PDB */);         // sub_1412081e0
    SKD_METHOD char BuildHighLevelPath(int* start /* src: GUESS (medium) */, char* goal /* src: GUESS (medium) */); // sub_1412051a0
    SKD_METHOD long long UpdatePathMoveToLow();         // sub_141204c60
    SKD_METHOD unsigned BuildPathToValidNavMeshTriangle(char* req /* src: GUESS (medium) */, char* out /* src: GUESS (medium) */, unsigned char flagIn /* src: GUESS (low) */, char* aux /* src: GUESS (low) */); // sub_141207b30
    SKD_METHOD int BuildStraightPathUsingRayCasts(void* reqA__p, void* reqB__p, Struct_1411f6c20* extra /* src: GUESS (low) */); // sub_141207e10
    SKD_METHOD unsigned char TryBuildStraightPath(float* from /* src: GUESS (medium) */, float* to /* src: GUESS (medium) */); // sub_141209920
    SKD_METHOD unsigned char RunPathSmoother(void* extra2__p, void* extra3__p, void* extra4__p, void* extra5__p, void* extra6__p); // sub_141209dd0
    SKD_METHOD int UpdatePathMoveToHigh(unsigned int index /* src: GUESS (medium) */); // sub_141204c80
    SKD_METHOD bool FindNearestOpenEdge(char* location /* src: GUESS (medium) */, float* queryPoint /* src: GUESS (medium) */, void* a4__p, char flag /* src: GUESS (low) */); // sub_141209550
    SKD_METHOD int UpdatePathStartingAtVirtualNode(unsigned int startNodeIdx /* src: GUESS (medium) */, unsigned* outRec /* src: GUESS (low) */); // sub_141204a20
};

static_assert(sizeof(BSPathBuilder) == 0x28, "BSPathBuilder layout");
static_assert(offsetof(BSPathBuilder, request) == 0x08, "BSPathBuilder layout");
static_assert(offsetof(BSPathBuilder, solution) == 0x10, "BSPathBuilder layout");
static_assert(offsetof(BSPathBuilder, scrapHeap) == 0x18, "BSPathBuilder layout");
static_assert(offsetof(BSPathBuilder, pathUpdate) == 0x20, "BSPathBuilder layout");
