// name: hkxVertexBuffer::copyVertex  // src: GUESS (confidence: medium) (copies one vertex, whole strides when both formats are equal, else element by element; hkxVertexBuffer::copy calls it)
// sub_140ca3ca0: copies a vertex element from a2[a3] to a1[a4] (fast-path per-stream or slow-path per-element)
#include "types/hkxVertexBuffer.h"
#include "types/Struct_140ca3b70.h"
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_140ca3ca0_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ca3ca0_a2 {
    unsigned char _pad_0[0x78];
    unsigned char declarations[0x8];  // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ca3ca0_a2) == 0x80, "Struct_140ca3ca0_a2 layout");
}

extern "C" bool hkxVertexDescription_equals(const void* a1, const void* a2);  // 140ca3710
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70
extern "C" void hkString_memSet(char* a, char* b, char* c);  // 140aa5f90
extern "C" char* hkxVertexBuffer_getVertexDataPtr_a3af0(void* self, const void* a2);  // 140ca3af0
extern "C" void hkxVertexBuffer_getVertexDataPtr_a3ae0();  // 140ca3ae0

namespace {
struct ElemDesc {
    uint16_t offset;
    uint16_t stream;
    uint16_t type;
    uint16_t usage;
    uint32_t stride;
    uint8_t count;
    uint8_t pad[3];
};

struct ElemArray {
    ElemDesc* data;
    int32_t size;
    int32_t cap;
};

__forceinline const ElemDesc* FindNthUsage(const ElemArray* arr, uint16_t usage, int targetIdx) {
    int count = 0;
    int idx = 0;
    int64_t i = 0;
    int64_t n = arr->size;
    if (n <= 0)
        return nullptr;
    const ElemDesc* base = arr->data;
    const uint16_t* pUsage = &base->usage;
    do {
        if (*pUsage == usage) {
            if (count == targetIdx)
                return base + idx;
            ++count;
        }
        ++idx;
        ++i;
        pUsage += 8;
    } while (i < n);
    return nullptr;
}

__forceinline uint32_t GetElemByteSize(uint16_t type, const ElemDesc* desc) {
    switch (type) {
    case 1:
        return desc->count;
    case 2:
        return (uint32_t)desc->count * 2;
    case 3:
        return (uint32_t)desc->count * 4;
    case 4: {
        uint8_t c = desc->count;
        if ((uint8_t)(c - 3) <= 1u)
            return 16;
        if (c < 3u)
            return (uint32_t)c * 4;
        return 0;
    }
    default:
        return 0;
    }
}
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140ca3ca0(hkxVertexBuffer* dstBuf /* src: GUESS (low) */, Struct_140ca3b70* srcBuf /* src: GUESS (low) */, int srcStart /* src: GUESS (low) */, int dstStart /* src: GUESS (low) */) {
    ElemArray* dstDecls = (ElemArray*)&dstBuf->desc.decls.data;
    ElemArray* srcDecls = (ElemArray*)((Struct_140ca3ca0_a2*)srcBuf)->declarations;
    bool same = hkxVertexDescription_equals(dstDecls, srcDecls);

    int32_t counts[257];
    hkString_memSet((char*)counts, nullptr, (char*)(uintptr_t)0x404);

    if (dstStart >= (int32_t)dstBuf->data.numVerts || srcStart >= (int32_t)srcBuf->vertexCount)
        return;

    if (same) {
        uint32_t s4 = (int32_t)dstBuf->data.uint8Stride;
        if (s4)
            hkString_memCpy((char*)dstBuf->data.uint8Data.data + (uint32_t)(dstStart * s4), (char*)srcBuf->unk50 + (uint32_t)(srcStart * s4), (char*)(uintptr_t)s4);
        uint32_t s3 = (int32_t)dstBuf->data.uint16Stride;
        if (s3)
            hkString_memCpy((char*)dstBuf->data.uint16Data.data + (uint32_t)(dstStart * s3), (char*)srcBuf->unk40 + (uint32_t)(srcStart * s3), (char*)(uintptr_t)s3);
        uint32_t s2 = (int32_t)dstBuf->data.uint32Stride;
        if (s2)
            hkString_memCpy((char*)dstBuf->data.uint32Data.data + (uint32_t)(dstStart * s2), (char*)srcBuf->unk30 + (uint32_t)(srcStart * s2), (char*)(uintptr_t)s2);
        uint32_t s1 = (int32_t)dstBuf->data.floatStride;
        if (s1)
            hkString_memCpy((char*)dstBuf->data.floatData.data + (uint32_t)(dstStart * s1), (char*)srcBuf->unk20 + (uint32_t)(srcStart * s1), (char*)(uintptr_t)s1);
        uint32_t s0 = (int32_t)dstBuf->data.vectorStride;
        if (s0)
            hkString_memCpy((char*)dstBuf->data.vectorData.data + (uint32_t)(dstStart * s0), (char*)srcBuf->unk10 + (uint32_t)(srcStart * s0), (char*)(uintptr_t)s0);
        return;
    }

    for (int i = 0; i < dstDecls->size; ++i) {
        ElemDesc* dstDesc = &dstDecls->data[i];
        uint16_t usage = dstDesc->usage;
        int curCount = counts[usage];
        const ElemDesc* srcDesc = FindNthUsage(srcDecls, usage, curCount);
        if (srcDesc && dstDesc->type == srcDesc->type) {
            counts[usage] = curCount + 1;
            char* dstPtr = hkxVertexBuffer_getVertexDataPtr_a3af0(dstBuf, dstDesc);
            char* srcPtr = ((char* (*)(void*, const void*))hkxVertexBuffer_getVertexDataPtr_a3ae0)(srcBuf, srcDesc);
            uint32_t copySize = GetElemByteSize(dstDesc->type, srcDesc);
            hkString_memCpy(
                dstPtr + (uint32_t)(dstStart * dstDesc->stride),
                srcPtr + (uint32_t)(srcStart * srcDesc->stride),
                (char*)(uintptr_t)copySize);
        }
    }
}
