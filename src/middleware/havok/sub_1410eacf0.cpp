// name: hkpCompressedMeshShapeBuilder::addMaterial  // src: HAVOK_SDK (similar code, object vote 0.835, 3 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpCompressedMeshShapeBuilder::addMaterial(hkpCompressedMeshShape::Chunk &,int))
// Notes the material of the next triangle, in as many bytes as the mesh has for each, or once for the chunk.
#include "havok_object.h"
#include "types/hkpCompressedMeshShape.h"
#include "types/hkpCompressedMeshShapeBuilder.h"
#include "types/hkpCompressedMeshShape__Chunk.h"

extern "C" void sub_1410eacf0(hkpCompressedMeshShapeBuilder* self, hkpCompressedMeshShape__Chunk* chunk, int material) {
    enum MaterialType { kSingleValuePerChunk = 1, kOneBytePerTriangle, kTwoBytesPerTriangle, kFourBytesPerTriangle };  // MaterialType  src: HAVOK_SDK
    constexpr unsigned int kNoMaterial = 0xFFFFFFFF;
    hkpCompressedMeshShape* mesh = self->mesh;
    const uint8_t type = mesh->materialType;
    if (type == kFourBytesPerTriangle) {
        havok::PushBack<uint32_t>(mesh->materials, material);
    } else if (type == kTwoBytesPerTriangle) {
        havok::PushBack<uint16_t>(mesh->materials16, (uint16_t)material);
    } else if (type == kOneBytePerTriangle) {
        havok::PushBack<uint8_t>(mesh->materials8, (uint8_t)material);
    } else if (chunk->materialInfo == kNoMaterial && type == kSingleValuePerChunk) {
        chunk->materialInfo = material;
    }
}
