// name: BSTriShape::CreateFromVertexData  // src: GUESS (confidence: medium) (allocates a 0x180-byte geometry object, builds a vertex descriptor, packs vertex/index buffers into )
// sub_141017ee0: constructs a 0x180-byte geometry/vertex data object using a scrap heap buffer
#include "types/BSDynamicTriShape.h"
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names
struct MemoryManager;
struct NiPoint3;

// Opaque_14100c2f0_srcData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100c2f0_srcData;

typedef unsigned long long u64;

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_143331f40[];

extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char* BSDynamicTriShape_ctor_fd540(void* self, unsigned long long a2, unsigned int vertexCount, int triangleCount, unsigned int dynamicDataSize);  // 140efd540
extern "C" unsigned long long BSDynamicTriShape_LockDynamicDataForRead(void* self);  // 140efd6b0
extern "C" unsigned int BSDynamicTriShape_Unlock(void* self);  // 140efd710
extern "C" void NiBound_ComputeFromData(void* out, int n, void* p);  // 140efe640
extern "C" unsigned long long* BSGraphics_Renderer_DrawInstancedTriShape(void* self, void* a2, int flag, unsigned long long a4, int a5, const void* a6, unsigned int count);  // 14100c2f0
extern "C" unsigned long long BSGraphics_BuildVertexDescAndPackStreams(unsigned int count, NiPoint3* pos, const char* firstTexCoords, const char* secondTexCoords, const void* norm, const void* tang, const void* bitangent, const void* clr, const void* weights, const void* boneIdx, const void* a11, const void* a12, const void* a13, void* dst, void* inoutSize, const void* idx, unsigned int flags, void* altDst, unsigned int altStride);  // 141015ca0

namespace {
struct Obj180 {
    char pad[0x180];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }

    static void operator delete(void*, size_t) noexcept {}

    __forceinline Obj180(unsigned long long a2, unsigned int a3, int a4, unsigned int a5) {
        BSDynamicTriShape_ctor_fd540(this, a2, a3, a4, a5);
    }
};
}  // namespace

extern "C" BSDynamicTriShape* sub_141017ee0(
    unsigned int flags /* src: GUESS (low) */,
    int triangleCount /* src: GUESS (low) */,
    const Opaque_14100c2f0_srcData* indexData /* src: GUESS (low) */,
    unsigned int vertexCount /* src: GUESS (medium) */,
    float* vertexData /* src: GUESS (medium) */,
    long long firstTexCoords /* src: GUESS (medium) */,
    long long secondTexCoords /* src: GUESS (medium) */,
    long long normals /* src: GUESS (medium) */,
    long long tangents /* src: GUESS (medium) */,
    long long bitangents /* src: GUESS (medium) */,
    long long colors /* src: GUESS (medium) */,
    long long boneWeights /* src: GUESS (medium) */,
    int* boneIndices /* src: GUESS (medium) */,
    long long extraFirst /* src: GUESS (medium) */,
    long long extraSecond /* src: GUESS (medium) */,
    long long extraThird /* src: GUESS (medium) */) {
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium)
    unsigned int outSize = 0;  // src: GUESS (low)

    float* pVerts = vertexData;  // src: GUESS (low)
    unsigned long long descriptor = BSGraphics_BuildVertexDescAndPackStreams(
        vertexCount, (NiPoint3*)pVerts, (const char*)firstTexCoords, (const char*)secondTexCoords, (const void*)normals, (const void*)tangents, (const void*)bitangents, (const void*)colors, (const void*)boneWeights, boneIndices, (const void*)extraFirst, (const void*)extraSecond, (const void*)extraThird,
        nullptr, &outSize, nullptr, flags, 0, 0);
    *(unsigned long long*)&vertexData = descriptor;

    // stride is derived from the descriptor bits and scales the per-vertex size
    unsigned int stride = (unsigned int)(descriptor >> 2) & 0x3C;  // src: GUESS (medium)
    u64* vertexBuffer = heap->Allocate(outSize, 8) /* src: GUESS (low) */;

    BSDynamicTriShape* geometry = (BSDynamicTriShape*)new Obj180(descriptor, vertexCount, triangleCount, stride * vertexCount);  // src: GUESS (low)

    unsigned long long extraBytes = BSDynamicTriShape_LockDynamicDataForRead(geometry) + 0xC;  // src: GUESS (low)
    if ((flags & 1) == 0) {
        extraBytes = 0;
    }

    BSGraphics_BuildVertexDescAndPackStreams(
        vertexCount, (NiPoint3*)pVerts, (const char*)firstTexCoords, (const char*)secondTexCoords, (const void*)normals, (const void*)tangents, (const void*)bitangents, (const void*)colors, (const void*)boneWeights, boneIndices, (const void*)extraFirst, (const void*)extraSecond, (const void*)extraThird,
        vertexBuffer, &outSize, nullptr, flags, (void*)extraBytes, stride);

    geometry->rendererData = BSGraphics_Renderer_DrawInstancedTriShape(  // src: GUESS (low)
        BSGraphics_gRenderer, vertexBuffer, outSize, (unsigned long long)vertexData, vertexCount, indexData, triangleCount * 3);

    if (pVerts) {
        NiBound_ComputeFromData(&geometry->modelBound, vertexCount, pVerts);  // src: GUESS (low)
    }

    heap->Deallocate((u64)vertexBuffer);
    BSDynamicTriShape_Unlock(geometry);  // src: GUESS (low)
    return geometry;  // src: GUESS (low)
}
