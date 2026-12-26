// BSPathingLocation -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/pathfinding/BSPathingLocation.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"

struct Struct_1411b6600;  // classhdr: method type
struct Struct_141208400;  // classhdr: method type
struct Struct_1411b6b80;  // classhdr: method type
struct FindTriangleForLocationFilterCheckDeltaZ;  // classhdr: method type
struct PathingStreamLoadGame;  // classhdr: method type
struct PathingStreamSaveGame;  // classhdr: method type
struct Struct_1412418c0;  // classhdr: method type
struct Struct_141207fd0;  // classhdr: method type
struct BSPathingCell;
struct BSPathingLocation {
    SKD_METHOD void* SetLocationAndCell(int* arLocation /* name src: FO4_PDB */, void** aspCell /* name src: FO4_PDB */); // sub_1411b6cf0
    SKD_METHOD void* Construct_1411b65c0();             // sub_1411b65c0
    SKD_METHOD Struct_1411b6600* Construct_1411b6600(void* src__p); // sub_1411b6600
    SKD_METHOD unsigned* ctor(unsigned* arLocation /* name src: FO4_PDB */, void* aspCell__p); // sub_1411b6810
    SKD_METHOD char* Construct_1411b68b0(unsigned* srcData /* src: GUESS (medium) */, void* target__p); // sub_1411b68b0
    SKD_METHOD char* Construct_1411b6900(unsigned* src /* src: GUESS (medium) */, Struct_141208400* owner /* src: GUESS (medium) */, unsigned short handleFlags /* src: GUESS (low) */); // sub_1411b6900
    SKD_METHOD unsigned * Construct_1411b6950(unsigned *point /* src: GUESS (medium) */, void* context__p, long long worldspace /* src: GUESS (low) */); // sub_1411b6950
    SKD_METHOD void Destruct_1411b6ab0();               // sub_1411b6ab0
    SKD_METHOD void* sub_1411b6ae0(void* arLoc__p);     // sub_1411b6ae0
    SKD_METHOD unsigned int SetNavMeshInfo(Struct_1411b6b80* owner /* src: GUESS (medium) */); // sub_1411b6b80
    SKD_METHOD unsigned char ResolveNavMeshInfo(FindTriangleForLocationFilterCheckDeltaZ* ctx /* src: GUESS (medium) */); // sub_1411b70d0
    SKD_METHOD bool ResolveToClosestNavmeshAndTriangle(FindTriangleForLocationFilterCheckDeltaZ* ctx); // sub_1411b75a0
    SKD_METHOD char ResolveNavMeshInfoOnly();           // sub_1411b7b20
    SKD_METHOD bool QValid();                           // sub_1411b7d40
    SKD_METHOD int PrintDebugText(char* text /* src: GUESS (high) */, int size /* src: GUESS (high) */); // sub_1411b7d90
    SKD_METHOD char IsValidLocation(float radius /* src: GUESS (medium) */); // sub_1411b8000
    SKD_METHOD __int64 Read(PathingStreamLoadGame* aStream /* name src: FO4_PDB */); // sub_1411b81e0
    SKD_METHOD void Write(PathingStreamSaveGame* aStream /* name src: FO4_PDB */); // sub_1411b8320
    SKD_METHOD void SetLocation(void* src__p);          // sub_1411b6bf0
    SKD_METHOD void SetupData(unsigned* arLocation /* name src: FO4_PDB */, void* aspCell__p); // sub_1411b83e0
    SKD_METHOD char* Construct_1411b66b0(void* arLoc__p); // sub_1411b66b0
    SKD_METHOD char* Construct_1411b6760(Struct_1412418c0* arLoc /* name src: FO4_PDB */); // sub_1411b6760
    SKD_METHOD bool GetNavMeshInfos(void* req__p);      // sub_1411b6df0
    SKD_METHOD bool GetNavMesh(void* pp__p);            // sub_1411b6e50
    SKD_METHOD bool GetNavMeshAndTriangle(void* other__p, unsigned short* outValue /* src: GUESS (medium) */); // sub_1411b6ec0
    SKD_METHOD char GetNavMeshAndTriangle_1411b6f20(void* ctx__p, unsigned short* outId /* src: GUESS (high) */); // sub_1411b6f20
    SKD_METHOD bool GetFastNavMeshTriLocation(void* out__p); // sub_1411b6fc0
    SKD_METHOD long long IsCloseTo(Struct_141207fd0* aOtherLoc /* name src: FO4_PDB */, float afTolerance /* name src: FO4_PDB */); // sub_1411b81a0
    SKD_METHOD bool AreAllMeshesReachable();            // sub_1411b84b0

    // members: same offsets as in Fallout 4
    clib::NiPoint3 location;                  // 0  NiPoint3  // src: FO4_PDB (confidence: high) BSPathingLocation::Location (copied first by SetLocation)
    unsigned char _pad_C[0x4];
    void* navMesh;                            // 10  // src: FO4_PDB (confidence: high) BSPathingLocation::pNavMesh (set by the constructors and SetNavMeshInfo)
    clib::BSTArray<void>* navMeshes;           // 18  // src: FO4_PDB (confidence: high) BSPathingLocation::pNavMeshes (candidate list walked by ResolveNavMeshInfo)
    BSPathingCell* pathingCell;               // 20  // src: FO4_PDB (confidence: high) BSPathingLocation::spCell (counted reference taken in SetLocationAndCell)
    uint16_t triangle;                        // 28  // src: FO4_PDB (confidence: high) BSPathingLocation::usTriangle (returned by GetNavMeshAndTriangle)
    uint8_t flags;                            // 2A  // src: FO4_PDB (confidence: high) BSPathingLocation::uiFlags (bits tested by QValid and the resolve methods)
    uint8_t clientData;                       // 2B  // src: FO4_PDB (confidence: medium) BSPathingLocation::uiClientData (last byte of the record in both games)
};
static_assert(offsetof(BSPathingLocation, navMesh) == 0x10, "BSPathingLocation layout");
static_assert(offsetof(BSPathingLocation, pathingCell) == 0x20, "BSPathingLocation layout");
static_assert(offsetof(BSPathingLocation, flags) == 0x2A, "BSPathingLocation layout");
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation layout");
