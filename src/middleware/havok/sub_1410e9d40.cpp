// name: hkpCompressedMeshShapeBuilder::addChunk_1410e9d40  // src: GUESS (confidence: medium) (addChunk, sub_1410e98a0, calls it for a part that is small enough)
// Fills a chunk with a piece of the geometry: its vertices in 16 bits, the triangles as strips and what is left over one by one. `mapping`
// gets the place of each triangle in the chunk.
#include "havok_array_size.h"
#include "havok_mesh_builder.h"
#include "havok_tjunctions.h"
#include "types/hkpCompressedMeshShape.h"
#include "types/hkpCompressedMeshShape__Chunk.h"

using Chunk = hkpCompressedMeshShape__Chunk;
using IntArray = clib::hkArrayOf<int>;
using Mapping = clib::hkArrayOf<havok::TriangleMapping>;

namespace {
struct Builder {  // hkpCompressedMeshShapeBuilder  src: HAVOK_SDK
    float error;  // 00
    unsigned char _pad_4[0xF4];
    hkpCompressedMeshShape* mesh;  // F8
};
static_assert(offsetof(Builder, mesh) == 0xF8, "mesh builder layout");
struct IndexedMesh {  // hkgpIndexedMesh  src: SHAPE
    unsigned char unk00[0x80];
};
struct StripConfig {  // hkgpIndexedMesh::StripConfig  src: SHAPE
    int minStripLength;
    int maxStrips;  // src: GUESS (low)
    int unk08;
};

enum MaterialType { kNone,
                    kSingleValuePerChunk,
                    kOneBytePerTriangle,
                    kTwoBytesPerTriangle,
                    kFourBytesPerTriangle };  // MaterialType  src: HAVOK_SDK
constexpr int kNoMaterial = -1;
}

extern "C" void hkpCompressedMeshShapeBuilder_quantizeVertices(float quantization, const clib::hkVector4f* offset, const havok::Geometry* geometry, clib::hkArrayOf<uint16_t>* vertices);  // 1410e9700
extern "C" void hkgpIndexedMesh_ctor(IndexedMesh* memory);  // 141111890: constructor
extern "C" void sub_141111ab0(IndexedMesh* self, const havok::Geometry* geometry);  // adds all triangles
// Makes strips out of the triangles; `order` gets the triangles as they come in the strips and then in the list.
extern "C" void hkGeometryUtils_weldVertices_12260(IndexedMesh* self, clib::hkArrayOf<IntArray>* strips, IntArray* triangleList, IntArray* order, const StripConfig* config);  // 141112260
extern "C" void hkgpAbstractMesh_dtor_eb9a0(IndexedMesh* self);  // 1410eb9a0: destructor
extern "C" void hkpCompressedMeshShapeBuilder_addMaterial(Builder* self, Chunk* chunk, int material);  // 1410eacf0: addMaterial
extern "C" void hkArrayUtil_reduce(hkMemoryAllocator* heap, void* array, int elementSize, void* inplace, int size);  // 140aa3820: hkArrayUtil::_reduce

namespace {
// Puts the entries into the order of the strips.
__forceinline void Reorder(Mapping& mapping, const IntArray& order) {
    Mapping ordered;
    havok::InitArray(ordered);
    const int count = order.size;
    if (count > 0)
        hkArrayUtil_reserve(havok::ContainerHeap(), &ordered, count, (int)sizeof(havok::TriangleMapping));
    for (int i = 0; i < count; ++i) ordered.items[i] = {-1, -1, -1, -1, 0xFFFFFFFF};
    ordered.size = count;
    for (int i = 0; i < order.size; ++i) ordered.items[i] = mapping.items[order.items[i]];
    havok::AssignAndConstruct(mapping, ordered);
    havok::FreeArray<sizeof(havok::TriangleMapping)>(ordered);
}
__forceinline void PushIndex(Chunk* chunk, int index) {
    const uint16_t value = (uint16_t)index;
    havok::ReserveOneMore<sizeof(uint16_t)>(chunk->indices);
    chunk->indices.items[chunk->indices.size] = value;
    ++chunk->indices.size;
}
}

extern "C" void sub_1410e9d40(Builder* self, const havok::Geometry* geometry, const clib::hkVector4f* offset, Chunk* chunk, Mapping* mapping) {
    chunk->offset = *offset;
    const hkpCompressedMeshShape* const mesh = self->mesh;
    switch (mesh->materialType) {
    case kOneBytePerTriangle:
        chunk->materialInfo = mesh->materials8.size;
        break;
    case kTwoBytesPerTriangle:
        chunk->materialInfo = mesh->materials16.size;
        break;
    case kFourBytesPerTriangle:
        chunk->materialInfo = mesh->materials.size;
        break;
    default:
        chunk->materialInfo = 0xFFFFFFFF;
        break;
    }
    hkpCompressedMeshShapeBuilder_quantizeVertices(self->error, offset, geometry, &chunk->vertices);

    IndexedMesh indexed;
    hkgpIndexedMesh_ctor(&indexed);
    sub_141111ab0(&indexed, geometry);
    clib::hkArrayOf<IntArray> strips;
    IntArray triangleList, order;
    havok::InitArray(strips);
    havok::InitArray(triangleList);
    havok::InitArray(order);
    const StripConfig config = {4, 0xFFFF, 0};
    hkGeometryUtils_weldVertices_12260(&indexed, &strips, &triangleList, &order, &config);
    if (mapping)
        Reorder(*mapping, order);

    // Triangles without a material of their own only count for the welding.
    const auto materialOf = [=](int triangle) { return geometry->triangles.items[triangle].material; };
    havok::SetSize(chunk->stripLengths, strips.size);
    int firstIndex = 0;
    int triangle = 0;
    for (int strip = 0; strip < strips.size; ++strip) {
        const int length = strips.items[strip].size;
        chunk->stripLengths.items[strip] = (uint16_t)length;
        for (int i = 0; i < length; ++i) {
            PushIndex(chunk, strips.items[strip].items[i]);
            int material = kNoMaterial;
            if (i < length - 2) {
                if (mapping) {
                    mapping->items[triangle].triangleIndex = i + firstIndex;
                    mapping->items[triangle].winding = i & 1;
                }
                material = materialOf(order.items[triangle]);
                ++triangle;
            }
            hkpCompressedMeshShapeBuilder_addMaterial(self, chunk, material);
        }
        firstIndex += length;
    }
    for (int i = 0; i < triangleList.size; ++i) {
        PushIndex(chunk, triangleList.items[i]);
        int material = kNoMaterial;
        if (i % 3 == 0) {
            if (mapping)
                mapping->items[triangle].triangleIndex = i + firstIndex;
            material = materialOf(order.items[triangle]);
            ++triangle;
        }
        hkpCompressedMeshShapeBuilder_addMaterial(self, chunk, material);
    }
    if (chunk->indices.size < (chunk->indices.capacityAndFlags & havok::kArrayCapacityMask))
        hkArrayUtil_reduce(havok::ContainerHeap(), &chunk->indices, (int)sizeof(uint16_t), nullptr, chunk->indices.size);

    havok::FreeArray<sizeof(int)>(order);
    havok::FreeArray<sizeof(int)>(triangleList);
    for (int i = strips.size - 1; i >= 0; --i) havok::FreeArray<sizeof(int)>(strips.items[i]);
    havok::FreeArray<sizeof(IntArray)>(strips);
    hkgpAbstractMesh_dtor_eb9a0(&indexed);
}
