// BSPathingSolution -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/pathfinding/BSPathingSolution.cpp, src/shared/pathfinding/BSPathingSolution_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"

struct Struct_1411d8d80;  // classhdr: method type
struct Struct_1404f9830;  // classhdr: method type
struct PathingStreamSaveGame;  // classhdr: method type
struct PathingCoverLocation;  // classhdr: method type
struct PathingStreamLoadGame;  // classhdr: method type
struct BSPathingSolution {
    SKD_METHOD float ComputeDistanceBetweenParameters(float lo /* src: GUESS (medium) */, float hi /* src: GUESS (medium) */); // sub_1411d8460
    SKD_METHOD float ComputeDistanceToParameter(float t /* src: GUESS (low) */); // sub_1411d8990
    SKD_METHOD long long FindPointOnPathOnCylinder(float* pos /* src: GUESS (medium) */, float a3, float halfHeight /* src: GUESS (medium) */, float a5, char forward /* src: GUESS (medium) */, void* a7__p, void* a8__p, float a9); // sub_1411d8ce0
    SKD_METHOD bool FindTangentOnPath(float param /* src: GUESS (medium) */, Struct_1411d8d80* outTriple__p); // sub_1411d8d80
    SKD_METHOD char FindTangentAndAccelerationOnPath(float progress /* src: GUESS (medium) */, float* outA /* src: GUESS (low) */, float* outB /* src: GUESS (low) */); // sub_1411d8ef0
    SKD_METHOD long long FindClosestPointOnPath(void* ctx__p, float speed /* src: GUESS (low) */, void* out0__p, void* out1__p); // sub_1411d9020
    SKD_METHOD void* FindClosestPointOnPathXY(void* queryArg__p, float threshold /* src: GUESS (low) */, void* extraArg4__p, void* extraArg5__p); // sub_1411d9050
    SKD_METHOD unsigned ComputeApproxLocationForDistance(float afCurrentParameter /* name src: FO4_PDB */, float afDistanceTraveled /* name src: FO4_PDB */, float* arfNewParameter /* name src: FO4_PDB */, int* arRetPoint /* name src: FO4_PDB */); // sub_1411d9670
    SKD_METHOD void ClearCurrentDetailedPath();         // sub_140502b10
    __declspec(noinline) Struct_1404f9830* Construct_1411d7270(); // sub_1411d7270
    SKD_METHOD void Destruct_1411d7300();               // sub_1411d7300
    SKD_METHOD void Write(PathingStreamSaveGame* vis /* src: GUESS (medium) */); // sub_1411d7720
    SKD_METHOD int GetType();                           // sub_1411d78b0
    static SKD_METHOD unsigned GetClassType();          // sub_1411d78f0
    SKD_METHOD void Clear();                            // sub_1411d7930
    SKD_METHOD float ComputeVirtualPathLength(int startIndex /* src: GUESS (medium) */, unsigned int endIndex /* src: GUESS (medium) */); // sub_1411d7c10
    SKD_METHOD float ComputeVirtualDistanceBetweenParameters(float startT /* src: GUESS (medium) */, float endT /* src: GUESS (medium) */); // sub_1411d7cd0
    SKD_METHOD float ComputeTotalPathLength();          // sub_1411d8330
    SKD_METHOD int GetPrevAndNextNodeIndex(float x, int* a, int* b); // sub_1411d95d0
    SKD_METHOD bool ComputeApproxLocationForParameter(float t /* src: GUESS (medium) */, PathingCoverLocation* outResult /* src: GUESS (low) */); // sub_1411d9970
    SKD_METHOD char ComputeDistanceFromPathAndGoal(float* start /* src: GUESS (medium) */, float* out /* src: GUESS (medium) */); // sub_1411da000
    SKD_METHOD char* GetLastNode();                     // sub_1411dcbd0
    SKD_METHOD int GetVirtualPathingNodeIndex(char* record /* src: GUESS (medium) */); // sub_14120a560
    SKD_METHOD float ComputeDetailedPathLength();       // sub_1411d8080
    SKD_METHOD void* GetLastNode_1411c7090();           // sub_1411c7090
    SKD_METHOD void Read(PathingStreamLoadGame* stream /* src: GUESS (medium) */);    // sub_1411d7440
    SKD_METHOD bool IsValid();                          // sub_1411d7a50
    SKD_METHOD bool ComputeLocationFromParameter(float afCurrentSplineParameter /* name src: FO4_PDB */, void* out__p); // sub_1411d8b00
    SKD_METHOD int FindPointOnPath(float sampleParam /* src: GUESS (medium) */, float f3 /* src: GUESS (low) */, bool b /* src: GUESS (low) */, long long outParam /* src: GUESS (low) */, long long outPos /* src: GUESS (low) */, float one /* src: GUESS (low) */); // sub_1411d8c20
    SKD_METHOD bool FindPointOnVirtualPath(float segPos /* src: GUESS (medium) */, float budget /* src: GUESS (medium) */, unsigned char forward /* src: GUESS (medium) */, float* outParam /* src: GUESS (medium) */, void* outPoint__p); // sub_1411d9b70
    __declspec(noinline) long long CopyTo(void* dst__p);          // sub_1411d9f40

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint32_t refCount;                        // 00  src: FO4_PDB (confidence: medium) BSPathingSolution::uiRefCount
    unsigned char _pad_4[0x4];
    int32_t virtualNodeCapacity;             // 08  // src: GUESS (confidence: medium) (its sign bit selects inline or heap storage of the virtual node array)
    unsigned char _pad_C[0x4];
    void* virtualNodes;                      // 10  // src: GUESS (confidence: medium) (0x38-byte virtual pathing nodes, stored inline here or behind this pointer)
    unsigned char _pad_18[0x68];
    uint32_t virtualPathingNodesSize;        // 80  // src: FO4_PDB (confidence: high) BSPathingSolution::VirtualPathingNodes.iSize (last loaded index is compared with this minus one in both games)
    unsigned char _pad_84[0x4];
    uint32_t firstLoadedVirtualNodeIndex;    // 88  // src: FO4_PDB (confidence: high) BSPathingSolution::iFirstLoadedVirtualNodeIndex (written right after the virtual nodes in Write in both games)
    uint32_t lastLoadedVirtualNodeIndex;     // 8C  // src: FO4_PDB (confidence: high) BSPathingSolution::iLastLoadedVirtualNodeIndex (written second after the virtual nodes in Write in both games)
    clib::BSTArray<void> currentPathingNodes;    // 90  BSTArray  // src: FO4_PDB (confidence: high) BSPathingSolution::CurrentPathingNodes (0x48-byte node array written after its count in Write in both games) // size: src: FO4_PDB (confidence: high) BSPathingSolution::CurrentPathingNodes.iSize (count written before the node array in Write in both games)
    uint8_t incompletePath;                  // A8  // src: FO4_PDB (confidence: high) BSPathingSolution::bIncompletePath (first of two bytes written after the path nodes in Write in both games)
    uint8_t requestGoalUnused;               // A9  // src: FO4_PDB (confidence: high) BSPathingSolution::bRequestGoalUnused (second of two bytes written after the path nodes in Write in both games)
};
static_assert(offsetof(BSPathingSolution, requestGoalUnused) == 0xA9, "BSPathingSolution layout");
