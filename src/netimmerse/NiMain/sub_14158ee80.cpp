// name: BSNiTriShapeConstructor::AddTriangles  // src: GUESS (confidence: medium) (appends triangles to the constructor's shape and flushes when full)
#include "types/Struct_14158ed40.h"
#include "engine_views.h"
#include "types/BSGeometryConstructor.h"
#include "types/NiRefObject.h"
#include "types/BSShaderResourceManager.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" unsigned long long BSNiTriShapeConstructor_CreateGeometry(void* partition /* src: GUESS (medium) */);  // 14158f1e0
extern "C" void* crt_memcpy(void* dst /* src: GUESS (medium) */, const void* src /* src: GUESS (medium) */, unsigned long long n /* src: GUESS (medium) */);  // 1415a97ec
extern "C" void* DAT_14331d7c0;

extern "C" void* sub_14158ee80(BSGeometryConstructor* partition /* src: GUESS (medium) */, unsigned int vertexCount /* src: GUESS (medium) */, unsigned int triCount /* src: GUESS (medium) */, const void* positions /* src: GUESS (medium) */, void* weights /* src: GUESS (medium) */, void* triIndices /* src: GUESS (medium) */) {
    unsigned int addTris = triCount;  // src: GUESS (medium)
    unsigned int addVerts = vertexCount;  // src: GUESS (medium)
    // Split to a fresh buffer set when either 16-bit vertex or triangle limit would overflow.
    if (vertexCount + partition->vertexCount > 0xFFFF || triCount + partition->indexCount > 0x2FFFD) {
        Struct_14158ed40* newParts = (Struct_14158ed40*)BSNiTriShapeConstructor_CreateGeometry(partition);  // src: GUESS (medium)
        if (newParts) {
            BSShaderResourceManager* device = (BSShaderResourceManager*)IRendererResourceManager_pInstance;  // src: GUESS (medium)
            CountedObject* newBuf = (CountedObject*)((void* (*)(void*, bool))(*(BSShaderResourceManager_vtbl**)(device))->vf20)(device, true);  // src: GUESS (medium)
            if (newBuf)
                (*(void (**)(void*, void*))(*(char**)newBuf + 0x138))(newBuf, newParts);
            NiRefObject* oldBuf = (NiRefObject*)newParts->shaderProperty;  // src: GUESS (medium)
            if (((char*)oldBuf) != (char*)newBuf) {
                if (newBuf)
                    _InterlockedIncrement((volatile long*)&newBuf->refCount);
                newParts->shaderProperty = newBuf;
                if (oldBuf && _InterlockedExchangeAdd((volatile long*)&oldBuf->_refCount, -1) == 1)
                    oldBuf->DeleteThis();
            }
        }
    }
    crt_memcpy(partition->positions + 12 * (size_t)partition->vertexCount, positions, 12 * (size_t)addVerts);
    crt_memcpy(partition->vtxBuffer + ((size_t)partition->vertexCount << 4), weights, 16 * (size_t)addVerts);
    void* ret = crt_memcpy(partition->idxBuffer + 2 * (size_t)partition->indexCount, triIndices, 2 * (size_t)addTris);  // src: GUESS (medium)
    // Rebase each copied triangle index by the vertex offset of this partition.
    for (unsigned int i = 0; i < addTris; ++i) {  // src: GUESS (medium)
        unsigned int idx = i + partition->indexCount;  // src: GUESS (medium)
        ret = (void*)(uintptr_t)*(unsigned short*)partition;
        *(unsigned short*)(partition->idxBuffer + 2 * (size_t)idx) += (unsigned short)(uintptr_t)ret;
    }
    partition->vertexCount += addVerts;
    partition->indexCount += addTris;
    return ret;  // src: GUESS (low)
}
