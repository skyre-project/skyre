// name: BSGraphics_CreateLines_1410184e0  // src: GUESS (confidence: medium) (packs the vertex attributes, creates the buffers and a BSLines object for them; TESObjectLAND makes cell borders with it)
// Builds a shape of line segments from separate arrays of vertex attributes; a null array means that the vertices lack
// that attribute. Each line takes two indices.
#include <stdint.h>
#include "game_memory.h"
#include "types/BSGraphicsBufferPairRecord.h"
#include "types/BSLines.h"
#include "types/ScrapHeap.h"
#include "global_names.h"  // global names
struct BSGraphicsBufferPairRecord;
struct BSLines;

// Opaque_1410184e0_bitangents: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410184e0_bitangents;

// Opaque_1410184e0_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410184e0_block;

// Opaque_1410184e0_boneIndices: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410184e0_boneIndices;

// Opaque_1410184e0_colors: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410184e0_colors;

// Opaque_1410184e0_extra0: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410184e0_extra0;

// Opaque_1410184e0_extra1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410184e0_extra1;

// Opaque_1410184e0_extra2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410184e0_extra2;

// Opaque_1410184e0_normals: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410184e0_normals;

// Opaque_1410184e0_tangents: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410184e0_tangents;

// Opaque_1410184e0_vertices: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410184e0_vertices;

// Opaque_1410184e0_weights: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410184e0_weights;

struct RendererContext;

extern "C" RendererContext DAT_143331f40;

extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0: the thread's scrap heap
// Packs the attributes into `target` and returns the layout of a vertex. `bytes` receives the size needed.
extern "C" uint64_t BSGraphics_BuildVertexDescAndPackStreams(unsigned vertexCount, const float* positions, const void* uvs, const void* uvs2, const void* normals,
                                                             const void* tangents, const void* bitangents, const void* colors, const void* weights, const void* boneIndices, const void* extra0,
                                                             const void* extra1, const void* extra2, void* target, unsigned* bytes, const uint16_t* order, unsigned splitFlags, void* target2, unsigned stride2);
extern "C" BSGraphicsBufferPairRecord* sub_14100cfb0(RendererContext* context, void* vertices, int vertexBytes, long long vertexLayout, int vertexCount, void* indices, int indexCount);
extern "C" BSLines* BSLines_ctor_70bc0(void* self, BSGraphicsBufferPairRecord* buffers, void* vertexLayout, short vertexCount, short lineCount);  // 141570bc0: BSLines::BSLines
extern "C" void NiBound_ComputeFromData(void* self, int count, void* positions);  // 140efe640: NiBound::ComputeFromData

extern "C" BSLines* sub_1410184e0(unsigned lineCount, const uint16_t* indices, unsigned vertexCount, const float* positions, const void* uvs,
                                  const void* uvs2, const Opaque_1410184e0_normals* normals, const Opaque_1410184e0_tangents* tangents, const Opaque_1410184e0_bitangents* bitangents, const Opaque_1410184e0_colors* colors, const Opaque_1410184e0_weights* weights,
                                  const Opaque_1410184e0_boneIndices* boneIndices, const Opaque_1410184e0_extra0* extra0, const Opaque_1410184e0_extra1* extra1, const Opaque_1410184e0_extra2* extra2) {
    unsigned vertexBytes = 0;
    auto packVertices = [&](void* target) {
        return BSGraphics_BuildVertexDescAndPackStreams(vertexCount, positions, uvs, uvs2, normals, tangents, bitangents, colors, weights, boneIndices, extra0, extra1,
                                                        extra2, target, &vertexBytes, nullptr, 0, nullptr, 0);
    };

    ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(game::Memory(), nullptr);
    packVertices(nullptr);  // only asks for the size
    Opaque_1410184e0_vertices* vertices = (Opaque_1410184e0_vertices*)heap->Allocate(vertexBytes, 8);
    uint64_t vertexLayout = packVertices((void*)vertices);
    BSGraphicsBufferPairRecord* buffers = sub_14100cfb0(&BSGraphics_gRenderer, vertices, vertexBytes, vertexLayout, vertexCount, (void*)indices, 2 * lineCount);
    heap->Deallocate((unsigned long long)vertices);

    Opaque_1410184e0_block* block = (Opaque_1410184e0_block*)game::Allocate(sizeof(BSLines));
    BSLines* lines = block ? BSLines_ctor_70bc0(block, buffers, (void*)vertexLayout, vertexCount, lineCount) : nullptr;
    NiBound_ComputeFromData(&lines->modelBound, vertexCount, (void*)positions);
    return lines;
}
