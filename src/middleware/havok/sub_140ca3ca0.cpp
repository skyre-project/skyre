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
    unsigned char unk78[0x8];  // 78  src: SHAPE (embedded object: address only)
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

extern "C" void sub_140ca3ca0(hkxVertexBuffer* a1, Struct_140ca3b70* a2, int a3, int a4) {
    ElemArray* v5 = (ElemArray*)&a1->desc.decls.data;
    ElemArray* v31 = (ElemArray*)((Struct_140ca3ca0_a2*)a2)->unk78;
    bool same = hkxVertexDescription_equals(v5, v31);

    int32_t counts[257];
    hkString_memSet((char*)counts, nullptr, (char*)(uintptr_t)0x404);

    if (a4 >= (int32_t)a1->data.numVerts || a3 >= (int32_t)a2->unk60)
        return;

    if (same) {
        uint32_t s4 = (int32_t)a1->data.uint8Stride;
        if (s4)
            hkString_memCpy((char*)a1->data.uint8Data.data + (uint32_t)(a4 * s4), (char*)a2->unk50 + (uint32_t)(a3 * s4), (char*)(uintptr_t)s4);
        uint32_t s3 = (int32_t)a1->data.uint16Stride;
        if (s3)
            hkString_memCpy((char*)a1->data.uint16Data.data + (uint32_t)(a4 * s3), (char*)a2->unk40 + (uint32_t)(a3 * s3), (char*)(uintptr_t)s3);
        uint32_t s2 = (int32_t)a1->data.uint32Stride;
        if (s2)
            hkString_memCpy((char*)a1->data.uint32Data.data + (uint32_t)(a4 * s2), (char*)a2->unk30 + (uint32_t)(a3 * s2), (char*)(uintptr_t)s2);
        uint32_t s1 = (int32_t)a1->data.floatStride;
        if (s1)
            hkString_memCpy((char*)a1->data.floatData.data + (uint32_t)(a4 * s1), (char*)a2->unk20 + (uint32_t)(a3 * s1), (char*)(uintptr_t)s1);
        uint32_t s0 = (int32_t)a1->data.vectorStride;
        if (s0)
            hkString_memCpy((char*)a1->data.vectorData.data + (uint32_t)(a4 * s0), (char*)a2->unk10 + (uint32_t)(a3 * s0), (char*)(uintptr_t)s0);
        return;
    }

    for (int i = 0; i < v5->size; ++i) {
        ElemDesc* dstDesc = &v5->data[i];
        uint16_t usage = dstDesc->usage;
        int curCount = counts[usage];
        const ElemDesc* srcDesc = FindNthUsage(v31, usage, curCount);
        if (srcDesc && dstDesc->type == srcDesc->type) {
            counts[usage] = curCount + 1;
            char* dstPtr = hkxVertexBuffer_getVertexDataPtr_a3af0(a1, dstDesc);
            char* srcPtr = ((char* (*)(void*, const void*))hkxVertexBuffer_getVertexDataPtr_a3ae0)(a2, srcDesc);
            uint32_t copySize = GetElemByteSize(dstDesc->type, srcDesc);
            hkString_memCpy(
                dstPtr + (uint32_t)(a4 * dstDesc->stride),
                srcPtr + (uint32_t)(a3 * srcDesc->stride),
                (char*)(uintptr_t)copySize);
        }
    }
}
