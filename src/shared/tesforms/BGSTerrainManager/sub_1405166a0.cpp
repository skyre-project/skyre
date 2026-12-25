// name: BGSTerrainManager::GetNormalTextureForPoint  // src: FO4_PDB (BGSTerrainManager::GetNormalTextureForPoint, exact hash of the masked bytes, unique on both sides)
// sub_1405166a0: load a1->+0x10; if non-null, call sub_140518ad0(v,a2,0); if non-null tail-call sub_140511520(v,1), else return 0.
// sub_140518ad0 is SpatialNode_FindAtPosition; sub_140511520 is BGSTerrainChunk::GetTexture (comment use only).
#include "types/NiTexture.h"
#include "types/Struct_140518ad0.h"
#include "types/BGSTerrainChunk.h"
#include "types/BGSTerrainManager.h"
struct BGSTerrainChunk;

// Opaque_1405166a0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405166a0_a2;

namespace {
}
extern "C" BGSTerrainChunk* BGSTerrainNode_GetChunkForPoint(void* a, void* b, unsigned char c);  // 140518ad0

extern "C" NiTexture* /* src: FO4_PDB */ sub_1405166a0(BGSTerrainManager* self /* src: GUESS (medium) */, Opaque_1405166a0_a2* aPoint /* name src: FO4_PDB */ /* src: GUESS (low) */) {
    Struct_140518ad0* child = (Struct_140518ad0*)self->rootNode;  // src: GUESS (medium) (field at +0x10 of the object)
    if (child) {
        BGSTerrainChunk* resolved = BGSTerrainNode_GetChunkForPoint(child, aPoint, 0);  // src: GUESS (low)
        if (resolved)
            return (NiTexture*)resolved->GetTexture(1);
    }
    return nullptr;
}
