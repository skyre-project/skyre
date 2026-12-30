// name: BSTArray::CopyAssign  // src: GUESS (confidence: medium) (copies 0x28-byte elements between BSTArrays, grows via GrowWithGap/ReserveSlot, returns failure on a)
// Copy-assign a source array of 0x28-byte elements (a1+8: data/cap/size) into the BSTArray a2 (data/cap/size at +0/+8/+0x10).
// Grows via the heap allocator functor when needed; returns 0 only when allocation fails.
#include "types/_nested.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_ZeroElems_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ZeroElems_p {
    unsigned long long unk00;  // 00
};
}

namespace {
// Struct_1408e2eb0_srcData2_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1408e2eb0_srcData2_el {
    unsigned char unk00[0x28];  // 00
};
}

namespace {
// Struct_1408e2eb0_a0_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408e2eb0_a0_el {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_1408e2eb0_CopyElem_dst: the fields this code uses; src: SHAPE (10 accesses, class not known)
struct Struct_1408e2eb0_CopyElem_dst {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
    unsigned char _pad_A[0x6];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned int unk20;                 // 20
};
static_assert(sizeof(Struct_1408e2eb0_CopyElem_dst) == 0x24, "Struct_1408e2eb0_CopyElem_dst layout");
}

namespace {
// Struct_1408e2eb0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408e2eb0_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x20];
};
static_assert(sizeof(Struct_1408e2eb0_data_el) == 0x28, "Struct_1408e2eb0_data_el layout");
}

namespace {
// Struct_1408e2eb0_srcArr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408e2eb0_srcArr {
    unsigned char _pad_0[0x8];
    void* elements;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1408e2eb0_srcArr) == 0x20, "Struct_1408e2eb0_srcArr layout");
}
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];

extern "C" char BSTArrayHeapAllocator_Reallocate(void* arr, unsigned newCap, unsigned oldSize, unsigned zero0, unsigned zero1, unsigned elemSize);  // 140ce0d50
extern "C" char BSTArrayHeapAllocator_Allocate(void* arr, unsigned newCap, unsigned elemSize);  // 140ce0cd0
extern "C" char BSTArrayBase_SetAllocSize(void* sizeField, void* functor, unsigned cap, unsigned newCap, unsigned elemSize);  // 140ce0c10
extern "C" unsigned BSTArrayBase_AddUninitialized(void* sizeField, void* functor, unsigned cap, unsigned elemSize);  // 140ce0a20

namespace {
struct Functor {
    void* vtbl;
    void* arr;
};

__forceinline void CopyElem(char* dstArg, const char* srcArg) {
    Struct_1408e2eb0_CopyElem_dst* dst = (Struct_1408e2eb0_CopyElem_dst*)dstArg;
    Struct_1408e2eb0_CopyElem_dst* src = (Struct_1408e2eb0_CopyElem_dst*)srcArg;
    *(unsigned long long*)dst = *(const unsigned long long*)src;
    dst->unk08 = src->unk08;
    dst->unk10 = src->unk10;
    dst->unk18 = src->unk18;
    dst->unk1C = src->unk1C;
    dst->unk20 = src->unk20;
}

__forceinline void ZeroElems(char* dst, unsigned long long n) {
    char* p = dst + 0x20;
    do {
        ((Struct_ZeroElems_p*)p)[-1].unk00 = 0;
        *(unsigned*)p = 0;
        p += 0x28;
        --n;
    } while (n);
}
}

extern "C" char sub_1408e2eb0(Struct_1408e2eb0_srcArr* srcArr /* src: GUESS (medium) */, clib::BSTArray<void>* dstArr /* src: GUESS (medium) */) {
    unsigned srcCount = srcArr->count;  // src: GUESS (medium)
    try {
        if (dstArr->size >= srcCount) {
            unsigned copied = 0;  // src: GUESS (medium)
            if (srcCount) {
                char* srcData = (char*)srcArr->elements;  // src: GUESS (medium)
                char* srcEnd = (char*)&((Struct_1408e2eb0_srcData2_el*)srcData)[srcCount];  // src: GUESS (medium)
                if (srcData != srcEnd) {
                    char* srcElem = srcData;  // src: GUESS (medium)
                    do {
                        unsigned long long dstIdx5 = 5ull * copied;  // src: GUESS (medium)
                        char* dstData = (char*)dstArr->data;  // src: GUESS (medium)
                        ++copied;
                        CopyElem((char*)&((Struct_1408e2eb0_a0_el*)dstData)[dstIdx5], srcElem);
                        srcElem += 0x28;
                    } while (srcElem != srcEnd);
                    srcCount = srcArr->count;
                }
                if (srcCount) {
                    unsigned dstSize = dstArr->size;  // src: GUESS (medium)
                    if (srcCount != dstSize) {
                        unsigned dstCap = dstArr->capacity;  // src: GUESS (medium)
                        if (srcCount <= dstCap) {
                            if (srcCount >= dstSize) {
                                u64 zeroCount2 = srcCount - dstSize;  // src: GUESS (low)
                                if (srcCount != dstSize)
                                    ZeroElems((char*)((Struct_1408e2eb0_data_el*)dstArr->data)[dstSize].unk00, zeroCount2);
                            }
                        } else {
                            char grew;  // src: GUESS (medium)
                            if (dstCap)
                                grew = BSTArrayHeapAllocator_Reallocate(dstArr, srcCount, dstSize, 0, 0, 0x28);
                            else
                                grew = BSTArrayHeapAllocator_Allocate(dstArr, srcCount, 0x28);
                            if (!grew)
                                return 1;
                            unsigned dstSize2 = dstArr->size;  // src: GUESS (medium)
                            u64 zeroCount = srcCount - dstSize2;  // src: GUESS (medium)
                            if (srcCount != dstSize2) {
                                ZeroElems((char*)((Struct_1408e2eb0_data_el*)dstArr->data)[dstSize2].unk00, zeroCount);
                                dstArr->size = srcCount;
                                return 1;
                            }
                        }
                    }
                }
            }
            dstArr->size = srcCount;
            return 1;
        }
        unsigned dstCap2 = dstArr->capacity;  // src: GUESS (medium)
        char ret;  // src: GUESS (medium)
        Functor allocFunctor;  // src: GUESS (medium)
        allocFunctor.vtbl = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.arr = dstArr;
        if (dstCap2 >= srcCount || (ret = BSTArrayBase_SetAllocSize(&dstArr->size, &allocFunctor, dstCap2, srcCount, 0x28)) != 0) {
            unsigned dstSize3 = dstArr->size;  // src: GUESS (medium)
            unsigned long long dstIdx = 0;  // src: GUESS (medium)
            unsigned long long srcCount2 = srcArr->count;  // src: GUESS (medium)
            if (!(unsigned)srcCount2)
                return 1;
            char* srcData2 = (char*)srcArr->elements;  // src: GUESS (medium)
            char* srcEnd2 = (char*)&((Struct_1408e2eb0_srcData2_el*)srcData2)[srcCount2];  // src: GUESS (medium)
            if (srcData2 == srcEnd2)
                return 1;
            char* srcElem2 = srcData2;  // src: GUESS (medium)
            do {
                unsigned long long dstIdx2;  // src: GUESS (medium)
                if ((unsigned)dstIdx >= dstSize3) {
                    Functor allocFunctor2;  // src: GUESS (medium)
                    allocFunctor2.vtbl = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                    allocFunctor2.arr = dstArr;
                    unsigned freeIdx = BSTArrayBase_AddUninitialized(&dstArr->size, &allocFunctor2, dstArr->capacity, 0x28);  // src: GUESS (medium)
                    allocFunctor2.vtbl = BSTArrayBase_IAllocatorFunctor_vftable;
                    if (freeIdx == 0xFFFFFFFFu) {
                        srcElem2 += 0x28;
                        continue;
                    }
                    dstIdx2 = 5ull * freeIdx;
                } else {
                    dstIdx2 = 5 * dstIdx;
                    dstIdx = (unsigned)(dstIdx + 1);
                }
                CopyElem((char*)&((unsigned long long*)dstArr->data)[dstIdx2], srcElem2);
                srcElem2 += 0x28;
            } while (srcElem2 != srcEnd2);
            return 1;
        }
        return ret;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
