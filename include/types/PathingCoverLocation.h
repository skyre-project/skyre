// PathingCoverLocation -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/shared/pathfinding/PathingCoverLocation/PathingCoverLocation.cpp, src/shared/pathfinding/PathingCoverLocation/PathingCoverLocation_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct PathingCoverLocation;

struct TESObjectCELL;  // classhdr: method type
struct PathingStreamSaveGame;  // classhdr: method type
struct PathingStreamLoadGame;  // classhdr: method type
struct PathingCoverLocation_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Read;  // src: LE_MAP
    /* 002 */ void* Write;  // src: LE_MAP
};
static_assert(sizeof(PathingCoverLocation_vtbl) == 0x18, "PathingCoverLocation vtable");

struct PathingCoverLocation {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~PathingCoverLocation();             // slot 000
    virtual void Read();                                // slot 001  signature unknown
    virtual void Write();                               // slot 002  signature unknown

    // flat union member was: const PathingCoverLocation_vtbl* vtbl;        // classhdr: vtable access

    unsigned char _pad_8[0x8];
    void* navMesh;                            // 10  // src: SHAPE (gap member: 2 accesses in 1 functions, width from our code; no class evidence)  // src: GUESS (confidence: medium) (takes the single navmesh out of the navmesh info and sets flag bit 0)
    void* navMeshInfo;                        // 18  // src: SHAPE (gap member: 2 accesses in 1 functions, width from our code; no class evidence)  // src: GUESS (confidence: high) (result of GetPotentialNavMeshInfoForLocation; zeroed once resolved)
    void* pathingCell;                        // 20  // src: SHAPE (gap member: 2 accesses in 1 functions, width from our code; no class evidence)  // src: GUESS (confidence: high) (reference counted pathing cell passed to SetLocationAndCell)
    uint16_t unk28;                           // 28  std::uint16_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    uint8_t unk2A;                            // 2A  std::uint8_t  // src: SHAPE (gap member: 3 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_2B[0xD];
    float leftVertexX;                        // 38  // src: FNV_XBOX_PDB +0x38 (old: unk38)
    float leftVertexY;                        // 3C  // src: FNV_XBOX_PDB +0x3C (old: unk3C)
    float leftVertexZ;                        // 40  // src: FNV_XBOX_PDB +0x40 (old: unk40)
    float rightVertexX;                       // 44  // src: FNV_XBOX_PDB +0x44 (old: unk44)
    float rightVertexY;                       // 48  // src: FNV_XBOX_PDB +0x48 (old: unk48)
    float rightVertexZ;                       // 4C  // src: FNV_XBOX_PDB +0x4C (old: unk4C)
    float edgeDirectionX;                     // 50  // src: FNV_XBOX_PDB +0x50 (old: unk50)
    float edgeDirectionY;                     // 54  // src: FNV_XBOX_PDB +0x54 (old: unk54)
    float edgeDirectionZ;                     // 58  // src: FNV_XBOX_PDB +0x58 (old: unk58)
    uint8_t coverHeight;                      // 5C  std::uint8_t  // src: FNV_XBOX_PDB +0x5C (old: unk5C)
    uint8_t standCover;                       // 5D  std::uint8_t  // src: FNV_XBOX_PDB +0x5D (old: unk5D)
    uint8_t higherThanCrouch;                 // 5E  std::uint8_t  // src: FNV_XBOX_PDB +0x5E (old: unk5E)
    uint8_t leftEdgeOpen;                     // 5F  std::uint8_t  // src: FNV_XBOX_PDB +0x5F (old: unk5F)
    uint8_t rightEdgeOpen;                    // 60  std::uint8_t  // src: FNV_XBOX_PDB +0x60 (old: unk60)
    uint8_t edge;                             // 61  std::uint8_t  // src: FNV_XBOX_PDB +0x61 (old: unk61)
    uint8_t state;                            // 62  std::uint8_t  // src: FNV_XBOX_PDB +0x62 (old: unk62)
    unsigned char _pad_63[0x5];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD PathingCoverLocation* DeletingDtor(char flags /* src: GUESS (medium) */);       // sub_1404df130
    SKD_METHOD PathingCoverLocation* Construct_1404f4460(__int64 a2); // sub_1404f4460
    SKD_METHOD PathingCoverLocation* Construct_1404f4520(__int64 initArg /* src: GUESS (low) */, TESObjectCELL* navArg /* src: GUESS (low) */); // sub_1404f4520
    SKD_METHOD PathingCoverLocation* Construct_1404f45e0(float* position /* src: GUESS (low) */, long long unk3 /* src: GUESS (low) */); // sub_1404f45e0
    SKD_METHOD PathingCoverLocation* Construct_1404f46a0(int64_t baseArg1 /* src: GUESS (low) */, int64_t baseArg2 /* src: GUESS (low) */, int64_t baseArg3 /* src: GUESS (low) */); // sub_1404f46a0
    SKD_METHOD void Write(PathingStreamSaveGame* aStream /* name src: FO4_PDB */); // sub_1404f47f0
    SKD_METHOD void Read(PathingStreamLoadGame* aStream /* name src: FO4_PDB */);     // sub_1404f46e0
    SKD_METHOD void* sub_1404f4940(void* aLoc__p);      // sub_1404f4940
    SKD_METHOD bool IsLeftSideClosest(float *arPoint /* name src: FO4_PDB */); // sub_1404f49e0
    SKD_METHOD unsigned int GetKey();                   // sub_1404f4a70
    SKD_METHOD unsigned int GetDynamicCoverObstacleTimeStamp(); // sub_1404f4b20
    static SKD_METHOD uint32_t ComputeKey(uint32_t high /* src: GUESS (low) */, uint16_t index /* src: GUESS (low) */, uint8_t low /* src: GUESS (low) */); // sub_1404f4b00
    SKD_METHOD bool CheckDynamicCoverValid(int expected /* src: GUESS (medium) */); // sub_1404f4bf0
};

static_assert(sizeof(PathingCoverLocation) == 0x68, "PathingCoverLocation layout");
static_assert(offsetof(PathingCoverLocation, navMesh) == 0x10, "PathingCoverLocation layout");
static_assert(offsetof(PathingCoverLocation, navMeshInfo) == 0x18, "PathingCoverLocation layout");
static_assert(offsetof(PathingCoverLocation, pathingCell) == 0x20, "PathingCoverLocation layout");
static_assert(offsetof(PathingCoverLocation, unk28) == 0x28, "PathingCoverLocation layout");
static_assert(offsetof(PathingCoverLocation, unk2A) == 0x2A, "PathingCoverLocation layout");
static_assert(offsetof(PathingCoverLocation, leftVertexX) == 0x38, "PathingCoverLocation layout");
static_assert(offsetof(PathingCoverLocation, leftVertexY) == 0x3C, "PathingCoverLocation layout");
static_assert(offsetof(PathingCoverLocation, leftVertexZ) == 0x40, "PathingCoverLocation layout");
static_assert(offsetof(PathingCoverLocation, rightVertexX) == 0x44, "PathingCoverLocation layout");
static_assert(offsetof(PathingCoverLocation, rightVertexY) == 0x48, "PathingCoverLocation layout");
static_assert(offsetof(PathingCoverLocation, rightVertexZ) == 0x4C, "PathingCoverLocation layout");
static_assert(offsetof(PathingCoverLocation, edgeDirectionX) == 0x50, "PathingCoverLocation layout");
static_assert(offsetof(PathingCoverLocation, edgeDirectionY) == 0x54, "PathingCoverLocation layout");
static_assert(offsetof(PathingCoverLocation, edgeDirectionZ) == 0x58, "PathingCoverLocation layout");
static_assert(offsetof(PathingCoverLocation, coverHeight) == 0x5C, "PathingCoverLocation layout");
static_assert(offsetof(PathingCoverLocation, standCover) == 0x5D, "PathingCoverLocation layout");
static_assert(offsetof(PathingCoverLocation, higherThanCrouch) == 0x5E, "PathingCoverLocation layout");
static_assert(offsetof(PathingCoverLocation, leftEdgeOpen) == 0x5F, "PathingCoverLocation layout");
static_assert(offsetof(PathingCoverLocation, rightEdgeOpen) == 0x60, "PathingCoverLocation layout");
static_assert(offsetof(PathingCoverLocation, edge) == 0x61, "PathingCoverLocation layout");
static_assert(offsetof(PathingCoverLocation, state) == 0x62, "PathingCoverLocation layout");
