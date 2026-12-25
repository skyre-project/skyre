// name: BSTSmallArray_operator_assign  // src: GUESS (confidence: medium) (copies elements from src to dst, grows dst via allocator when capacity is short, reads count at +0x1)
// sub_141245240: BSTSmallArray<unsigned, 1> copy assignment helper
#include <stdint.h>

namespace {
// Struct_141245240_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141245240_dst {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;                        // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141245240_dst) == 0x18, "Struct_141245240_dst layout");
}

extern "C" char vtbl_1418c03e8[];
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp /* src: GUESS (low) */, void* alloc /* src: GUESS (medium) */, unsigned int cur /* src: GUESS (low) */, unsigned int req /* src: GUESS (low) */, int extra /* src: GUESS (low) */);  // 140ce0c10
extern "C" bool BSTSmallArrayHeapAllocatorCore_Allocate(void* self /* src: GUESS (medium) */, unsigned int newCount /* src: GUESS (low) */, unsigned int elemSize /* src: GUESS (low) */, unsigned int elemAlign /* src: GUESS (low) */);  // 140ce26c0
extern "C" bool BSTSmallArrayHeapAllocatorCore_Reallocate(void* arr /* src: GUESS (medium) */, unsigned int newCount /* src: GUESS (low) */, unsigned int nFront /* src: GUESS (low) */, unsigned int gap /* src: GUESS (low) */, unsigned int nBack /* src: GUESS (low) */, unsigned int elemSize /* src: GUESS (low) */, unsigned int inlineBytes /* src: GUESS (low) */);  // 140ce2780
extern "C" unsigned int BSTSmallArray_Push_45450(void* dstObj /* src: GUESS (medium) */, void* srcElem /* src: GUESS (medium) */);  // 141245450

namespace {
struct SmallAllocFunctor4 {
    void* vtbl;
    void* alloc;
    SmallAllocFunctor4(void* a) : vtbl(vtbl_1418c03e8), alloc(a) {}
    ~SmallAllocFunctor4() {}
};
}

extern "C" bool sub_141245240(Struct_141245240_dst* src /* src: GUESS (medium) */, Struct_141245240_dst* dst /* src: GUESS (medium) */) {
    unsigned srcCount = src->unk10;  // src: GUESS (medium)
    if (dst->unk10 >= srcCount) {
        unsigned idx = 0;  // src: GUESS (high)
        if (srcCount != 0) {
            unsigned* srcIt = src->unk00 < 0 ? (unsigned*)&src->unk08 : (unsigned int*)src->unk08;  // src: GUESS (medium)
            unsigned* srcEnd = srcIt + srcCount;  // src: GUESS (medium)
            if (srcIt != srcEnd) {
                do {
                    unsigned* dstData = dst->unk00 < 0 ? (unsigned*)&dst->unk08 : (unsigned int*)dst->unk08;  // src: GUESS (medium)
                    dstData[idx++] = *srcIt++;
                } while (srcIt != srcEnd);
                srcCount = src->unk10;
            }
            if (srcCount != 0) {
                unsigned dstCount = dst->unk10;  // src: GUESS (medium)
                if (srcCount != dstCount) {
                    unsigned dstCap = (unsigned int)dst->unk00 & 0x7FFFFFFFu;  // src: GUESS (medium)
                    if (srcCount > dstCap) {
                        bool ok = dstCap != 0  // src: GUESS (medium)
                                      ? BSTSmallArrayHeapAllocatorCore_Reallocate(dst, srcCount, dstCount, 0, 0, 4, 4)
                                      : BSTSmallArrayHeapAllocatorCore_Allocate(dst, srcCount, 4, 4);
                        if (!ok) {
                            return true;
                        }
                    }
                }
            }
        }
        dst->unk10 = srcCount;
        return true;
    }

    unsigned dstCap = (unsigned int)dst->unk00 & 0x7FFFFFFFu;  // src: GUESS (medium)
    if (dstCap < srcCount) {
        SmallAllocFunctor4 allocFunctor(((char*)dst));  // src: GUESS (medium)
        if (!BSTArrayBase_SetAllocSize(&dst->unk10, &allocFunctor, dstCap, srcCount, 4)) {
            return false;
        }
    }

    unsigned dstCount = dst->unk10;  // src: GUESS (medium)
    unsigned idx = 0;  // src: GUESS (high)
    unsigned srcSize = src->unk10;  // src: GUESS (medium)
    if (srcSize != 0) {
        unsigned* srcIt = src->unk00 < 0 ? (unsigned*)&src->unk08 : (unsigned int*)src->unk08;  // src: GUESS (medium)
        unsigned* srcEnd = srcIt + srcSize;  // src: GUESS (medium)
        for (; srcIt != srcEnd; ++srcIt) {
            if (idx < dstCount) {
                unsigned* dstData = dst->unk00 < 0 ? (unsigned*)&dst->unk08 : (unsigned int*)dst->unk08;  // src: GUESS (medium)
                dstData[idx++] = *srcIt;
            } else {
                BSTSmallArray_Push_45450(dst, srcIt);
            }
        }
    }
    return true;
}
