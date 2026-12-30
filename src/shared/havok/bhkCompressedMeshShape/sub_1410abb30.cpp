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
    void* arrA;                        // 10  src: GUESS (low)
    int countA;                          // 18  src: GUESS (low)
    int capA;                          // 1C  src: GUESS (low)
    void* arrB;                        // 20  src: GUESS (low)
    int countB;                          // 28  src: GUESS (low)
    int capacity;                          // 2C  src: GUESS (low)
    void* arrC;                        // 30  src: GUESS (low)
    int countC;                          // 38  src: GUESS (low)
    int capacityC;                          // 3C  src: GUESS (medium)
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
    long long storageA;                    // 10  src: GUESS (medium)
    int countA;                          // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
    long long storageB;                    // 20  src: GUESS (medium)
    int countB;                          // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
    long long storageC;                    // 30  src: GUESS (medium)
    int countC;                          // 38  src: GUESS (low)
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
    int capA = dstRec->capA;  // src: GUESS (medium)
    int countA = srcRec->countA;  // src: GUESS (medium)
    if ((capA & 0x3FFFFFFF) < countA) {
        if (capA >= 0) {
            vfree_(allocator, dstRec->arrA, 2u * (unsigned)(capA & 0x3FFFFFFF));
            countA = srcRec->countA;
        }
        newCapacity = 2 * countA;
        dstRec->arrA = valloc_(allocator, &newCapacity);
        dstRec->capA = newCapacity / 2;
        countA = srcRec->countA;
    }
    unsigned short* arrA = (unsigned short*)dstRec->arrA;  // src: GUESS (medium)
    s64 idxA = 0;  // src: GUESS (medium)
    dstRec->countA = countA;
    s64 countA64 = countA;  // src: GUESS (medium)
    if (countA > 0) {
        s64 i = 0;  // src: GUESS (medium)
        long long diffA = srcRec->storageA - (long long)arrA;  // src: GUESS (medium)
        do {
            ++i;
            *arrA = *(unsigned short*)((char*)arrA + diffA);
            ++arrA;
        } while (i < countA);
    }
    int countB = srcRec->countB;  // src: GUESS (medium)
    unsigned capB = (unsigned int)dstRec->capacity & 0x3FFFFFFF;  // src: GUESS (medium)
    if ((int)capB < countB) {
        if (dstRec->capacity >= 0) {
            vfree_(allocator, dstRec->arrB, capB);
            countB = srcRec->countB;
        }
        newCapacity = countB;
        dstRec->arrB = valloc_(allocator, &newCapacity);
        dstRec->capacity = newCapacity;
        countB = srcRec->countB;
    }
    unsigned char* arrB = (unsigned char*)dstRec->arrB;  // src: GUESS (medium)
    dstRec->countB = countB;
    s64 countB64 = countB;  // src: GUESS (medium)
    if (countB > 0) {
        unsigned char* cursorB = arrB;  // src: GUESS (medium)
        long long diffB = srcRec->storageB - (long long)arrB;  // src: GUESS (medium)
        do {
            *cursorB = cursorB[diffB];
            ++cursorB;
        } while (cursorB - arrB < countB);
    }
    int countC = srcRec->countC;  // src: GUESS (medium)
    unsigned capC = (unsigned int)dstRec->capacityC & 0x3FFFFFFF;  // src: GUESS (medium)
    if ((int)capC < countC) {
        if (dstRec->capacityC >= 0) {
            vfree_(allocator, dstRec->arrC, 2u * capC);
            countC = srcRec->countC;
        }
        newCapacity = 2 * countC;
        dstRec->arrC = valloc_(allocator, &newCapacity);
        dstRec->capacityC = newCapacity / 2;
        countC = srcRec->countC;
    }
    unsigned short* arrC = (unsigned short*)dstRec->arrC;  // src: GUESS (medium)
    dstRec->countC = countC;
    if (countC > 0) {
        long long diffC = srcRec->storageC - (long long)arrC;  // src: GUESS (medium)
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
