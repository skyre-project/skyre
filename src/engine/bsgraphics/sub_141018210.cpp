// name: CreateTriShapeFromVertexData  // src: GUESS (confidence: low) (builds vertex streams in scrap heap, then news a 0x178-byte geometry object and initializes it)
// sub_141018210: builds vertex/stream data via scrap heap and allocates a 0x178-byte mesh geometry object
#include "types/BSGraphicsBufferPairRecord.h"
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names
struct BSGraphicsBufferPairRecord;
struct BSSubIndexTriShape;
struct MemoryManager;
struct NiPoint3;

// Opaque_141018210_srcData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141018210_srcData;

typedef uint64_t u64;

extern "C" char DAT_143331f40[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void NiBound_ComputeFromData(void* out, int n, void* p);  // 140efe640
extern "C" BSSubIndexTriShape* BSSubIndexTriShape_ctor_f6550(BSSubIndexTriShape* self, void* a2, void* a3, short a4, int a5, unsigned int count);  // 140ff6550
extern "C" BSGraphicsBufferPairRecord* BSGraphics_CreateVertexIndexBuffers(void* a1, const void* a2, unsigned int a3, long long a4, const void* a5, unsigned int a6);  // 14100b770
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c: operator delete
extern "C" unsigned long long BSGraphics_BuildVertexDescAndPackStreams(unsigned int count, NiPoint3* pos, const char* firstTexCoords, const char* secondTexCoords, const void* norm, const void* tang, const void* bitangent, const void* clr, const void* weights, const void* boneIdx, const void* a11, const void* a12, const void* a13, void* dst, void* inoutSize, const void* idx, unsigned int flags, void* altDst, unsigned int altStride);

namespace {
struct MeshObj {
    char pad[0x178];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }

    static void operator delete(void* p, size_t size) noexcept { operator_delete_sized(p, size); }

    // ctor forwards its args to the BSSubIndexTriShape base initializer
    __forceinline MeshObj(void* vbHandle /* src: GUESS (low) */, void* indexStream /* src: GUESS (low) */,
                          short vertexCount /* src: GUESS (low) */, int componentCount /* src: GUESS (low) */,
                          unsigned int flags /* src: GUESS (low) */) {
        BSSubIndexTriShape_ctor_f6550((BSSubIndexTriShape*)this, vbHandle, indexStream, vertexCount, componentCount, flags);
    }
};
}  // namespace

extern "C" char* sub_141018210(
    int componentCount /* src: GUESS (low) */,
    unsigned int flags /* src: GUESS (low) */,
    const Opaque_141018210_srcData* srcData /* src: GUESS (medium) */,
    unsigned int vertexCount /* src: GUESS (medium) */,
    float* srcFloats /* src: GUESS (low) */,
    __int64 param6 /* src: GUESS (low) */,
    __int64 param7 /* src: GUESS (low) */,
    __int64 param8 /* src: GUESS (low) */,
    __int64 param9 /* src: GUESS (low) */,
    __int64 param10 /* src: GUESS (low) */,
    __int64 param11 /* src: GUESS (low) */,
    __int64 param12 /* src: GUESS (low) */,
    __int64 param13 /* src: GUESS (low) */,
    __int64 param14 /* src: GUESS (low) */,
    __int64 param15 /* src: GUESS (low) */,
    __int64 param16 /* src: GUESS (low) */) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ScrapHeap* scrap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium)

    unsigned int size = 0;  // src: GUESS (medium) size query output
    BSGraphics_BuildVertexDescAndPackStreams(vertexCount, (NiPoint3*)srcFloats, (const char*)param6, (const char*)param7, (const void*)param8, (const void*)param9, (const void*)param10, (const void*)param11, (const void*)param12, (const void*)param13, (const void*)param14, (const void*)param15, (const void*)param16, nullptr, &size, nullptr, 0, nullptr, 0);

    u64* buf = scrap->Allocate(size, 8);  // src: GUESS (medium) scrap-allocated buffer
    __int64 indexStream = BSGraphics_BuildVertexDescAndPackStreams(vertexCount, (NiPoint3*)srcFloats, (const char*)param6, (const char*)param7, (const void*)param8, (const void*)param9, (const void*)param10, (const void*)param11, (const void*)param12, (const void*)param13, (const void*)param14, (const void*)param15, (const void*)param16, buf, &size, nullptr, 0, nullptr, 0);  // src: GUESS (low)

    BSGraphicsBufferPairRecord* vbHandle = BSGraphics_CreateVertexIndexBuffers(BSGraphics_gRenderer, buf, size, indexStream, srcData, componentCount * 3);  // src: GUESS (low) [retyped vbHandle -> BSGraphicsBufferPairRecord: GUESS (confidence: medium), read off the code]
    scrap->Deallocate((u64)buf);

    char* obj = (char*)new MeshObj(vbHandle, (void*)indexStream, (short)vertexCount, componentCount, flags);  // src: GUESS (medium) mesh object
    NiBound_ComputeFromData(obj + 0x110, vertexCount, srcFloats);
    return obj;
}
