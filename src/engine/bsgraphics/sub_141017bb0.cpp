// name: BSTriShape::Create  // src: GUESS (confidence: medium) (allocates a 0x160-byte object and wraps vertex data via BSTriShape::BSTriShape; callers are Sun/Moon)
// Makes a shape from separate arrays of positions, texture coordinates and so on; any but the positions may be missing.
// The arrays are packed into one vertex buffer: the first pass only finds out its size, the second one fills a
// temporary block, which then goes to the graphics card. Without vertices or triangles the shape stays empty.
#include "game_memory.h"
#include "types/BSGraphicsBufferPairRecord.h"
#include "types/BSTriShape.h"
#include "types/NiPoint3.h"
#include "types/ScrapHeap.h"
#include "global_names.h"  // global names
struct BSGraphicsBufferPairRecord;
struct NiPoint3;

// Opaque_141017bb0_vertices: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141017bb0_vertices;

namespace {
struct VertexStreams {
    const NiPoint3* positions;
    const void* uv0;
    const void* uv1;
    const void* normals;
    const void* tangents;
    const void* bitangents;
    const void* colors;
    const void* boneWeights;
    const void* boneIndices;
    const void* extra0;
    const void* extra1;
    const void* extra2;
};
}

// Describes the vertex format in the result, and packs the streams into `target` unless it is null.
extern "C" unsigned long long BSGraphics_BuildVertexDescAndPackStreams(unsigned int vertexCount, NiPoint3* positions, const char* uv0, const char* uv1, const void* normals, const void* tangents, const void* bitangents, const void* colors, const void* boneWeights, const void* boneIndices, const void* extra0, const void* extra1, const void* extra2, void* target, void* byteCount, const void* remap, unsigned int remapCount, void* unk18, unsigned int unk19);
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* manager, const char* name);  // 140cdd7e0: the thread's heap for temporary blocks
extern "C" BSGraphicsBufferPairRecord* BSGraphics_CreateVertexIndexBuffers(void* renderer, const void* vertices, unsigned int vertexBytes, long long vertexFormat, const void* indices, unsigned int indexCount);
extern "C" BSTriShape* BSTriShape_ctor_f2200(void* memory, BSGraphicsBufferPairRecord* buffers, unsigned long long vertexFormat,
                                             unsigned int vertexCount, int triangleCount);  // constructor
extern "C" BSTriShape* BSTriShape_ctor_f2250(void* memory);  // 140ef2250: default constructor
extern "C" void NiBound_ComputeFromData(void* bound, int count, void* points);  // 140efe640: NiBound::ComputeFromData
extern "C" char DAT_143331f40[];  // the renderer

static __forceinline unsigned long long PackVertices(const VertexStreams& in, unsigned int vertexCount, void* target, unsigned int* byteCount) {
    return BSGraphics_BuildVertexDescAndPackStreams(vertexCount, (NiPoint3*)in.positions, (const char*)in.uv0, (const char*)in.uv1, in.normals, in.tangents, in.bitangents, in.colors, in.boneWeights,
                                                    in.boneIndices, in.extra0, in.extra1, in.extra2, target, byteCount, nullptr, 0, nullptr, 0);
}

extern "C" BSTriShape* sub_141017bb0(int triangleCount, const unsigned short* indices, unsigned int vertexCount, const NiPoint3* positions,
                                     const void* firstTexCoords /* src: GUESS (medium) */, const void* secondTexCoords /* src: GUESS (medium) */, const void* normals, const void* tangents, const void* bitangents,
                                     const void* colors, const void* boneWeights, const void* boneIndices, const void* extra0,
                                     const void* extra1, const void* extra2) {
    if (!vertexCount || !triangleCount) {
        void* memory = game::Allocate(sizeof(BSTriShape));
        return memory ? BSTriShape_ctor_f2250(memory) : nullptr;
    }

    const VertexStreams streams = {positions, firstTexCoords, secondTexCoords, normals, tangents, bitangents, colors, boneWeights, boneIndices, extra0, extra1, extra2};
    ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(game::Memory(), nullptr);
    unsigned int byteCount = 0;
    PackVertices(streams, vertexCount, nullptr, &byteCount);
    Opaque_141017bb0_vertices* vertices = (Opaque_141017bb0_vertices*)heap->Allocate(byteCount, 8);
    const unsigned long long vertexFormat = PackVertices(streams, vertexCount, vertices, &byteCount);
    BSGraphicsBufferPairRecord* buffers = BSGraphics_CreateVertexIndexBuffers(BSGraphics_gRenderer, vertices, byteCount, vertexFormat, indices, 3 * triangleCount);
    heap->Deallocate((unsigned long long)vertices);

    void* memory = game::Allocate(sizeof(BSTriShape));
    BSTriShape* shape = memory ? BSTriShape_ctor_f2200(memory, buffers, vertexFormat, vertexCount, triangleCount) : nullptr;
    NiBound_ComputeFromData(&shape->modelBound, vertexCount, (void*)positions);
    return shape;
}
