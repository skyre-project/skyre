// BGSTerrainChunk: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSTerrainChunk.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSTerrainChunk.cpp.
#include "types/BGSTerrainNode.h"
#include "types/BGSTerrainChunk.h"
#include "types/BSShaderProperty.h"
#include "types/BSGeometry.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct BGSTerrainManager;
extern "C" unsigned long BGSTerrainManager_SetNeedsImmediateUpdate(BGSTerrainManager* nodeData /* src: GUESS (low) */, void* coordX /* src: GUESS (low) */, void* coordY /* src: GUESS (low) */);  // 140516500
namespace {
// Struct_140511520_data: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140511520_data {
    unsigned char _pad_0[0x48];
    long long unk48;  // 48
    unsigned char _pad_50[0x8];
    long long unk58;  // 58
};
static_assert(sizeof(Struct_140511520_data) == 0x60, "Struct_140511520_data layout");
}
extern "C" char DAT_1433d49d8[];

// sub_1405113c0  name: BGSTerrainChunk::OnLoadFinished  // src: FO4_PDB (order: between 1405111e0 and 140511400; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 50, here 50)
long long BGSTerrainChunk::OnLoadFinished() {
    SKD_FN(1405113c0);
    int coordY;  // src: GUESS (low) short at node+0x4a, passed as param_3
    int coordX;  // src: GUESS (low) short at node+0x48, passed as param_2
    this->doneLoading = true;
    BGSTerrainNode* terrainNode = this->terrainNode;
    coordY = terrainNode->baseCellY;
    coordX = terrainNode->baseCellX;
    return BGSTerrainManager_SetNeedsImmediateUpdate((BGSTerrainManager*)*(long long*)terrainNode, &coordX, &coordY);
}

// sub_140511520  name: BGSTerrainChunk::GetTexture  // src: FO4_PDB (BGSTerrainChunk::GetTexture, Diaphora partial match (Same rare KOKA hash, ratio 0.830), agrees with candidate rank 1)
// Reads a qword from the node's data block; the selector picks which of two offsets is returned.
long long BGSTerrainChunk::GetTexture(int aTexType /* name src: FO4_PDB */) {
    SKD_FN(140511520);
    BSGeometry* geometry = this->landMesh;  // src: GUESS (medium)
    if (!geometry)
        return 0;
    BSShaderProperty* node = geometry->shaderProperty;  // src: GUESS (low)
    if (!node)
        return 0;
    // Type check: the node's vtable slot 2 must return the expected RTTI-like marker.
    if ((char*)node->GetRTTI() != BSLightingShaderProperty_ms_RTTI)
        return 0;
    Struct_140511520_data* data = (Struct_140511520_data*)node->material;  // src: GUESS (low)
    if (!aTexType)
        return data->unk48;
    return data->unk58;
}
