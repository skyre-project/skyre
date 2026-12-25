// name: bhkCompressedMeshShapeData::CopyBuffers  // src: GUESS (confidence: low) (folder name; copies hkArray-style buffers record to record)
#include "types/hkContainerHeapAllocator__Allocator.h"
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410abb30_dstRec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410abb30_dstRec {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    int unk18;                          // 18
    int unk1C;                          // 1C
    void* unk20;                        // 20
    int unk28;                          // 28
    int unk2C;                          // 2C
    void* unk30;                        // 30
    int unk38;                          // 38
    int unk3C;                          // 3C
    unsigned short unk40;               // 40
    unsigned short unk42;               // 42
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_1410abb30_dstRec) == 0x48, "Struct_1410abb30_dstRec layout");
}

namespace {
// Struct_1410abb30_srcRec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410abb30_srcRec {
    unsigned char _pad_0[0x10];
    long long unk10;                    // 10
    int unk18;                          // 18
    unsigned char _pad_1C[0x4];
    long long unk20;                    // 20
    int unk28;                          // 28
    unsigned char _pad_2C[0x4];
    long long unk30;                    // 30
    int unk38;                          // 38
    unsigned char _pad_3C[0x4];
    unsigned short unk40;               // 40
    unsigned short unk42;               // 42
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_1410abb30_srcRec) == 0x48, "Struct_1410abb30_srcRec layout");
}
extern "C" char DAT_1420bce08[];
namespace {
__forceinline void vfree_(void* allocator /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned bytes /* src: GUESS (medium) */) {
    (*(void (**)(void*, void*, unsigned))(*(char**)allocator + 0x20))(allocator, buffer, bytes);
}
__forceinline int* valloc_(void* allocator /* src: GUESS (medium) */, int* newCapacity /* src: GUESS (medium) */) {
    return (int*)(*(void* (**)(void*, int*))(*(char**)allocator + 0x18))(allocator, newCapacity);
}
}
// copies a buffer record src -> dst with capacity growth through the global allocator object
extern "C" __int64 sub_1410abb30(__int64 dst /* src: GUESS (medium) */, Struct_1410abb30_srcRec* src /* src: GUESS (medium) */) {
    Struct_1410abb30_dstRec* dstRec = (Struct_1410abb30_dstRec*)dst;  // src: GUESS (medium)
    Struct_1410abb30_srcRec* srcRec = src;  // src: GUESS (medium)
    hkContainerHeapAllocator__Allocator* allocator = (hkContainerHeapAllocator__Allocator*)hkContainerHeapAllocator_s_alloc;  // src: GUESS (medium)
    int newCapacity;  // src: GUESS (medium)
    _mm_storeu_ps((float*)dstRec, _mm_loadu_ps((const float*)srcRec));
    int capA = dstRec->unk1C;  // src: GUESS (medium)
    int countA = srcRec->unk18;  // src: GUESS (medium)
    if ((capA & 0x3FFFFFFF) < countA) {
        if (capA >= 0) {
            vfree_(allocator, dstRec->unk10, 2u * (unsigned)(capA & 0x3FFFFFFF));
            countA = srcRec->unk18;
        }
        newCapacity = 2 * countA;
        dstRec->unk10 = valloc_(allocator, &newCapacity);
        dstRec->unk1C = newCapacity / 2;
        countA = srcRec->unk18;
    }
    unsigned short* arrA = (unsigned short*)dstRec->unk10;  // src: GUESS (medium)
    s64 idxA = 0;  // src: GUESS (medium)
    dstRec->unk18 = countA;
    s64 countA64 = countA;  // src: GUESS (medium)
    if (countA > 0) {
        s64 i = 0;  // src: GUESS (medium)
        long long diffA = srcRec->unk10 - (long long)arrA;  // src: GUESS (medium)
        do {
            ++i;
            *arrA = *(unsigned short*)((char*)arrA + diffA);
            ++arrA;
        } while (i < countA);
    }
    int countB = srcRec->unk28;  // src: GUESS (medium)
    unsigned capB = (unsigned int)dstRec->unk2C & 0x3FFFFFFF;  // src: GUESS (medium)
    if ((int)capB < countB) {
        if (dstRec->unk2C >= 0) {
            vfree_(allocator, dstRec->unk20, capB);
            countB = srcRec->unk28;
        }
        newCapacity = countB;
        dstRec->unk20 = valloc_(allocator, &newCapacity);
        dstRec->unk2C = newCapacity;
        countB = srcRec->unk28;
    }
    unsigned char* arrB = (unsigned char*)dstRec->unk20;  // src: GUESS (medium)
    dstRec->unk28 = countB;
    s64 countB64 = countB;  // src: GUESS (medium)
    if (countB > 0) {
        unsigned char* cursorB = arrB;  // src: GUESS (medium)
        long long diffB = srcRec->unk20 - (long long)arrB;  // src: GUESS (medium)
        do {
            *cursorB = cursorB[diffB];
            ++cursorB;
        } while (cursorB - arrB < countB);
    }
    int countC = srcRec->unk38;  // src: GUESS (medium)
    unsigned capC = (unsigned int)dstRec->unk3C & 0x3FFFFFFF;  // src: GUESS (medium)
    if ((int)capC < countC) {
        if (dstRec->unk3C >= 0) {
            vfree_(allocator, dstRec->unk30, 2u * capC);
            countC = srcRec->unk38;
        }
        newCapacity = 2 * countC;
        dstRec->unk30 = valloc_(allocator, &newCapacity);
        dstRec->unk3C = newCapacity / 2;
        countC = srcRec->unk38;
    }
    unsigned short* arrC = (unsigned short*)dstRec->unk30;  // src: GUESS (medium)
    dstRec->unk38 = countC;
    if (countC > 0) {
        long long diffC = srcRec->unk30 - (long long)arrC;  // src: GUESS (medium)
        do {
            ++idxA;
            *arrC = *(unsigned short*)((char*)arrC + diffC);
            ++arrC;
        } while (idxA < countC);
    }
    dstRec->unk40 = srcRec->unk40;
    dstRec->unk42 = srcRec->unk42;
    return dst;  // src: GUESS (low)
}
