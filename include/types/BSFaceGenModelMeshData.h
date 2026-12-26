// BSFaceGenModelMeshData -- the class owns functions of the original (names from its link map / debug information); its members have the layout of Fallout 4's class
// Declares the methods of src/engine/facegen/BSFaceGenModelMeshData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct Struct_1403c36c0;
struct BSFaceGenModelMeshData {
    SKD_METHOD void Destruct_140434e90();               // sub_140434e90

    // members
    unsigned char _pad_0[0x8];
    void* modelRoot;                         // 08  // src: FO4_PDB (confidence: high) BSFaceGenModelMeshData::spModelRoot (counted reference)
    void* model;                             // 10  // src: FO4_PDB (confidence: high) BSFaceGenModelMeshData::spModel (Triangle shape set by PrepareHeadGeometry and cloned by CreateNewMesh)
    Struct_1403c36c0* tri;                   // 18  // src: FO4_PDB (confidence: high) BSFaceGenModelMeshData::hTri (Filled by BSFaceGenDB_TRI_Demand with the morph file's entry)
    void* charGenMorphs;                     // 20  // src: FO4_PDB (confidence: high) BSFaceGenModelMeshData::spCharGenMorphs (Holds the loaded object that ApplyDynamicMorph is then run with)
};
static_assert(offsetof(BSFaceGenModelMeshData, modelRoot) == 0x08, "BSFaceGenModelMeshData layout");
static_assert(offsetof(BSFaceGenModelMeshData, model) == 0x10, "BSFaceGenModelMeshData layout");
static_assert(offsetof(BSFaceGenModelMeshData, tri) == 0x18, "BSFaceGenModelMeshData layout");
static_assert(offsetof(BSFaceGenModelMeshData, charGenMorphs) == 0x20, "BSFaceGenModelMeshData layout");
static_assert(sizeof(BSFaceGenModelMeshData) == 0x28, "BSFaceGenModelMeshData layout");
