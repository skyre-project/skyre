// name: BSNiTriShapeConstructor::AddTriangles  // src: GUESS (confidence: medium) (appends triangles to the constructor's shape and flushes when full)
#include "types/Struct_14158ed40.h"
#include "types/NiRefObject.h"
#include "types/BSShaderResourceManager.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14158ee80_newBuf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14158ee80_newBuf {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_14158ee80_newBuf) == 0xC, "Struct_14158ee80_newBuf layout");
}

namespace {
// Struct_14158ee80_partition: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14158ee80_partition {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    char* unk08;                        // 08
    char* unk10;                        // 10
    char* unk18;                        // 18
};
static_assert(sizeof(Struct_14158ee80_partition) == 0x20, "Struct_14158ee80_partition layout");
}

extern "C" unsigned long long BSNiTriShapeConstructor_CreateGeometry(void* partition /* src: GUESS (medium) */);  // 14158f1e0
extern "C" void* crt_memcpy(void* dst /* src: GUESS (medium) */, const void* src /* src: GUESS (medium) */, unsigned long long n /* src: GUESS (medium) */);  // 1415a97ec
extern "C" void* DAT_14331d7c0;

extern "C" void* sub_14158ee80(Struct_14158ee80_partition* partition /* src: GUESS (medium) */, unsigned int vertexCount /* src: GUESS (medium) */, unsigned int triCount /* src: GUESS (medium) */, const void* positions /* src: GUESS (medium) */, void* weights /* src: GUESS (medium) */, void* triIndices /* src: GUESS (medium) */) {
    unsigned int addTris = triCount;  // src: GUESS (medium)
    unsigned int addVerts = vertexCount;  // src: GUESS (medium)
    // Split to a fresh buffer set when either 16-bit vertex or triangle limit would overflow.
    if (vertexCount + partition->unk00 > 0xFFFF || triCount + partition->unk04 > 0x2FFFD) {
        Struct_14158ed40* newParts = (Struct_14158ed40*)BSNiTriShapeConstructor_CreateGeometry(partition);  // src: GUESS (medium)
        if (newParts) {
            BSShaderResourceManager* device = (BSShaderResourceManager*)IRendererResourceManager_pInstance;  // src: GUESS (medium)
            Struct_14158ee80_newBuf* newBuf = (Struct_14158ee80_newBuf*)((void* (*)(void*, bool))(*(BSShaderResourceManager_vtbl**)(device))->vf20)(device, true);  // src: GUESS (medium)
            if (newBuf)
                (*(void (**)(void*, void*))(*(char**)newBuf + 0x138))(newBuf, newParts);
            NiRefObject* oldBuf = (NiRefObject*)newParts->unk128;  // src: GUESS (medium)
            if (((char*)oldBuf) != (char*)newBuf) {
                if (newBuf)
                    _InterlockedIncrement((volatile long*)&newBuf->unk08);
                newParts->unk128 = newBuf;
                if (oldBuf && _InterlockedExchangeAdd((volatile long*)&oldBuf->_refCount, -1) == 1)
                    oldBuf->DeleteThis();
            }
        }
    }
    crt_memcpy(partition->unk08 + 12 * (size_t)partition->unk00, positions, 12 * (size_t)addVerts);
    crt_memcpy(partition->unk10 + ((size_t)partition->unk00 << 4), weights, 16 * (size_t)addVerts);
    void* ret = crt_memcpy(partition->unk18 + 2 * (size_t)partition->unk04, triIndices, 2 * (size_t)addTris);  // src: GUESS (medium)
    // Rebase each copied triangle index by the vertex offset of this partition.
    for (unsigned int i = 0; i < addTris; ++i) {  // src: GUESS (medium)
        unsigned int idx = i + partition->unk04;  // src: GUESS (medium)
        ret = (void*)(uintptr_t)*(unsigned short*)partition;
        *(unsigned short*)(partition->unk18 + 2 * (size_t)idx) += (unsigned short)(uintptr_t)ret;
    }
    partition->unk00 += addVerts;
    partition->unk04 += addTris;
    return ret;  // src: GUESS (low)
}
