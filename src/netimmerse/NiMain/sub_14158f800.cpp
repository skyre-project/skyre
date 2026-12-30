// name: BSNiLinesConstructor::AddLines  // src: GUESS (confidence: medium) (the overload with separate arrays: appends lines to the constructor's shape and flushes when full)
// sub_14158f800: grow-and-append copy of 12-byte, 16-byte and 1-byte records with a refcounted pointer swap.
#include "types/Struct_14158f5b0.h"
#include "types/NiRefObject.h"
#include "types/BSShaderResourceManager.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14158f800_unk08_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14158f800_unk08_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_14158f800_unk08_el) == 0x10, "Struct_14158f800_unk08_el layout");
}

namespace {
// Struct_14158f800_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14158f800_dst {
    unsigned char _pad_0[0x8];
    char* positions;                        // 08  src: GUESS (medium)
    char* colors;                        // 10  src: GUESS (low)
    char* lineFlags;                        // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14158f800_dst) == 0x20, "Struct_14158f800_dst layout");
}

namespace {
// Struct_14158f800_srcBytes: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14158f800_srcBytes {
    unsigned char _pad_0[0x8];
    Struct_14158f800_unk08_el* items;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14158f800_srcBytes) == 0x10, "Struct_14158f800_srcBytes layout");
}

namespace {
// Struct_14158f800_srcHeader: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14158f800_srcHeader {
    unsigned char _pad_0[0x8];
    void* positions;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int vertexCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14158f800_srcHeader) == 0x20, "Struct_14158f800_srcHeader layout");
}

extern "C" unsigned long long BSNiLinesConstructor_CreateGeometry(void*);  // 14158f9d0
extern "C" void* DAT_14331d7c0;

extern "C" long long sub_14158f800(Struct_14158f800_dst* dst /* src: GUESS (medium) */,
                                   Struct_14158f800_srcHeader* srcHeader /* src: GUESS (medium) */,
                                   Struct_14158f800_srcBytes* srcVec16 /* src: GUESS (low) */,
                                   Struct_14158f800_srcBytes* srcBytes /* src: GUESS (low) */) {
    long long byteValue;  // src: GUESS (low)
    unsigned int sum = *(unsigned int*)dst + srcHeader->vertexCount;  // src: GUESS (medium)
    if (sum > 0xFFFF) {
        Struct_14158f5b0* grown = (Struct_14158f5b0*)BSNiLinesConstructor_CreateGeometry(dst);  // src: GUESS (medium)
        if (grown) {
            BSShaderResourceManager* factory = (BSShaderResourceManager*)IRendererResourceManager_pInstance;  // src: GUESS (low)
            NiRefObject* newRef = (NiRefObject*)((void* (*)(void*, bool))(*(BSShaderResourceManager_vtbl**)(factory))->vf20)(factory, true);  // src: GUESS (low)
            if (newRef)
                (*(void (**)(void*, void*))(*(char**)newRef + 0x138))(newRef, grown);
            NiRefObject* oldRef = (NiRefObject*)grown->unk128;  // src: GUESS (medium)
            if (oldRef != newRef) {
                if (newRef)
                    _InterlockedIncrement((volatile long*)&newRef->_refCount);
                grown->unk128 = newRef;
                if (oldRef) {
                    long refDelta = _InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1);  // src: GUESS (medium)
                    if (refDelta == 1)
                        oldRef->DeleteThis();
                }
            }
        }
    }
    long long index = 0;  // src: GUESS (medium)
    for (index = 0; (unsigned int)index < srcHeader->vertexCount; ++*(unsigned int*)dst) {
        char* srcData = (char*)srcHeader->positions;  // src: GUESS (medium)
        char* dstData = dst->positions;  // src: GUESS (medium)
        long long dstOffset = 3LL * *(unsigned int*)dst;  // src: GUESS (low)
        *(unsigned int*)(dstData + 4 * dstOffset) = *(unsigned int*)(srcData + 0xC * index);
        *(unsigned int*)(dstData + 4 * dstOffset + 4) = *(unsigned int*)(srcData + 0xC * index + 4);
        *(unsigned int*)(dstData + 4 * dstOffset + 8) = *(unsigned int*)(srcData + 0xC * index + 8);
        *(__m128i*)(dst->colors + 0x10LL * *(unsigned int*)dst) =
            *(__m128i*)(srcVec16->items)[(unsigned int)index].unk00;
        byteValue = *(unsigned char*)(index + (char*)srcBytes->items);
        index = (unsigned int)(index + 1);
        *(unsigned char*)(*(unsigned int*)dst + dst->lineFlags) = byteValue;
    }
    return byteValue;  // src: GUESS (low)
}
