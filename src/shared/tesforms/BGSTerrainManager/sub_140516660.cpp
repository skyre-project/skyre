// name: BGSTerrainManager::GetDiffuseTextureForPoint  // src: FO4_PDB (BGSTerrainManager::GetDiffuseTextureForPoint, exact hash of the masked bytes, unique on both sides)
// Loads obj+0x10; if non-null and SpatialNode_FindAtPosition returns non-null, tail-calls BGSTerrainChunk::GetTexture(result, 0); else returns 0.
#include "types/NiTexture.h"
#include "types/Struct_140518ad0.h"
#include "types/BGSTerrainChunk.h"
#include "types/BGSTerrainManager.h"
struct BGSTerrainChunk;

namespace {
}
extern "C" BGSTerrainChunk* BGSTerrainNode_GetChunkForPoint(void* self, void* aPoint, unsigned char flag);  // 140518ad0

extern "C" NiTexture* /* src: FO4_PDB */ sub_140516660(BGSTerrainManager* self /* src: GUESS (medium) */, long long aPoint /* name src: FO4_PDB */) {
    Struct_140518ad0* child = (Struct_140518ad0*)self->rootNode;  // src: GUESS (medium)
    if (child) {
        BGSTerrainChunk* result = BGSTerrainNode_GetChunkForPoint(child, (void*)aPoint, 0);  // src: GUESS (medium)
        if (result)
            return (NiTexture*)result->GetTexture(0);
    }
    return nullptr;
}
