// BSNavmeshInfo -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/pathfinding/BSNavmeshInfo.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"

struct BSPathingCell;
struct BSNavmesh;
struct PathingStreamMasterFileRead;  // classhdr: method type
struct BSNavmeshInfo {
    SKD_METHOD void Read(PathingStreamMasterFileRead* arc /* src: GUESS (medium) */); // sub_1411ea0e0
    SKD_METHOD void Write(void* writer /* src: GUESS (medium) */); // sub_1411ea4e0
    SKD_METHOD __int64 FixupNumericIDs(char* visitor /* src: GUESS (medium) */); // sub_1411ea960
    SKD_METHOD bool GetNavMesh(void* dest__p);          // sub_1411eaa10
    __declspec(noinline) long long SetBounds(void* attach__p);    // sub_1411eab00
    SKD_METHOD void RemoveAdjacentMeshByIndex(unsigned short index /* src: GUESS (high) */); // sub_1411eabd0
    SKD_METHOD void SetNavMesh(unsigned long long b);   // sub_1411eaac0
    SKD_METHOD bool GetBounds(void* context__p);        // sub_1411eaad0
    SKD_METHOD int PrintDebugText(char* dst /* src: GUESS (high) */, unsigned int cap /* src: GUESS (high) */); // sub_1411eacf0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint32_t navMeshID;                       // 00  src: FO4_PDB (confidence: medium) BSNavmeshInfo::NavMeshID (old: unk00)
    clib::NiPoint3 approxLocation;            // 04  NiPoint3  // src: FO4_PDB (confidence: high) BSNavmeshInfo::ApproxLocation (x: first of three floats read after the flags in Read in both games; y: second of three floats read after the flags in Read in both games; z: third of three floats read after the flags in Read in both games)
    void* connectedDoors;                    // 10  // src: FO4_PDB (confidence: high) BSNavmeshInfo::pConnectedDoorsA (array of counted door pointers read and fixed up after the linked IDs)
    void* adjacentMeshes;                    // 18  // src: FO4_PDB (confidence: high) BSNavmeshInfo::pAdjacentMeshesA (holds both ID lists, second copied at the preferred start index, in both games)
    uint16_t connectedDoorCount;             // 20  // src: FO4_PDB (confidence: high) BSNavmeshInfo::usConnectedDoorCount (bounds the door loop in FixupNumericIDs and Read)
    uint16_t adjacentMeshCount;              // 22  // src: FO4_PDB (confidence: high) BSNavmeshInfo::usAdjacentMeshCount (sum of the two list sizes read, bounds the ID loop)
    int32_t preferredPercent;                // 24  // src: FO4_PDB (confidence: high) BSNavmeshInfo::fPreferredPercent (fourth value read in Read, right after the three location floats)
    BSNavmesh* navMesh;                      // 28  // src: FO4_PDB (confidence: medium) (BSNavmeshInfo::pNavMesh)  // type src: FO4_PDB
    void* bounds;                            // 30  // src: FO4_PDB (confidence: high) (BSNavmeshInfo::pBounds)
    BSPathingCell* cell;                     // 38  // src: FO4_PDB (confidence: high) BSNavmeshInfo::spCell (read by the pathing cell factory and visited for numeric IDs in both games)  // type src: FO4_PDB
    uint16_t preferredStartIndex;            // 40  // src: FO4_PDB (confidence: medium) (BSNavmeshInfo::usPreferredStartIndex)
    uint8_t flags;                           // 42  // src: FO4_PDB (confidence: high) BSNavmeshInfo::uiFlags (read first in Read; SetBounds sets and clears bit 0x20 in both games)
};
static_assert(offsetof(BSNavmeshInfo, flags) == 0x42, "BSNavmeshInfo layout");
