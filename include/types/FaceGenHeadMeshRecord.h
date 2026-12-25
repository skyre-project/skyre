// name: FaceGenHeadMeshRecord  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1404351a0
// FaceGenHeadMeshRecord -- a plain struct, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 6 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_1403c36c0;

struct FaceGenHeadMeshRecord {
    unsigned char _pad_0[0x10];
    void* baseMesh;                           // 10  // src: GUESS (confidence: high) (Triangle shape set by PrepareHeadGeometry and cloned by CreateNewMesh)
    Struct_1403c36c0* triHandle;              // 18  (retail code: Struct_1403c36c0)  // src: GUESS (confidence: high) (Filled by BSFaceGenDB_TRI_Demand with the morph file's entry)
    void* dynamicMorphData;                   // 20  // src: GUESS (confidence: medium) (Holds the loaded object that ApplyDynamicMorph is then run with)
};

static_assert(sizeof(FaceGenHeadMeshRecord) == 0x28, "FaceGenHeadMeshRecord layout");
static_assert(offsetof(FaceGenHeadMeshRecord, baseMesh) == 0x10, "FaceGenHeadMeshRecord layout");
static_assert(offsetof(FaceGenHeadMeshRecord, triHandle) == 0x18, "FaceGenHeadMeshRecord layout");
static_assert(offsetof(FaceGenHeadMeshRecord, dynamicMorphData) == 0x20, "FaceGenHeadMeshRecord layout");
