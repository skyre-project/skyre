// name: BSTArray<QuestAliasRecord>::Assign  // src: GUESS (confidence: medium) (copies 32-byte elements over another array, growing or shrinking it; TESQuest::FillRefAlias uses it)
// sub_1403db740: BSTArray<32-byte element> copy-assign src(a1) -> dst(a2); returns 1 on success, 0 if the grow failed.
#include <emmintrin.h>

namespace {
// Struct_1403db740_srcCur_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1403db740_srcCur_el {
    unsigned char unk00[0x20];  // 00
};
}

namespace {
// Struct_1403db740_dstArr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403db740_dstArr {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403db740_dstArr) == 0x14, "Struct_1403db740_dstArr layout");
}

namespace {
// Struct_1403db740_dstCur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403db740_dstCur {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403db740_dstCur) == 0x18, "Struct_1403db740_dstCur layout");
}

namespace {
// Struct_1403db740_dstCur2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403db740_dstCur2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403db740_dstCur2) == 0x18, "Struct_1403db740_dstCur2 layout");
}

namespace {
// Struct_1403db740_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403db740_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
    unsigned char unk10[0x10];  // +10
};
static_assert(sizeof(Struct_1403db740_data_el) == 0x20, "Struct_1403db740_data_el layout");
}

namespace {
// Struct_1403db740_fillPtr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403db740_fillPtr {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_1403db740_fillPtr) == 0x20, "Struct_1403db740_fillPtr layout");
}

// Opaque_1403db740_srcArr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403db740_srcArr;

namespace {
struct BArr {
    Struct_1403db740_data_el* data;
    unsigned cap;
    unsigned pad_;
    unsigned count;
};
}

extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void*** alloc, unsigned cur, unsigned req, int extra);  // 140ce0c10
extern "C" bool BSTArrayHeapAllocator_Allocate(void** arr, unsigned want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void** arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);  // 140ce0d50
extern "C" unsigned BSTArray_AppendCopy32(char* array, __m128* src);  // 1403deed0
extern "C" char vtbl_1417e16e8[];

extern "C" char sub_1403db740(BArr* src /* src: GUESS (high) source array header */, Struct_1403db740_dstArr* dstArr /* src: GUESS (high) */) {
    BArr* dst = (BArr*)dstArr;  // src: GUESS (high) destination array header
    unsigned srcCount = src->count;  // src: GUESS (high) count read once up front

    if (dst->count >= srcCount) {
        unsigned i = 0;  // src: GUESS (medium) element copy index
        if (srcCount) {
            char* srcCur = (char*)src->data;  // src: GUESS (medium) read cursor
            char* srcEnd = (char*)&((Struct_1403db740_srcCur_el*)srcCur)[srcCount];  // src: GUESS (medium) end cursor
            if (srcCur != srcEnd) {
                do {
                    Struct_1403db740_dstCur* dstCur = (Struct_1403db740_dstCur*)(dst->data)[i].unk00;  // src: GUESS (medium) write cursor
                    _mm_storeu_si128((__m128i*)dstCur, _mm_loadu_si128((const __m128i*)srcCur));
                    _mm_storeu_si128((__m128i*)&dstCur->unk10, _mm_loadu_si128((const __m128i*)&((Struct_1403db740_data_el*)srcCur)->unk10[0]));
                    ++i;
                    srcCur += 0x20;
                } while (srcCur != srcEnd);
                srcCount = src->count;
            }
            if (srcCount) {
                unsigned dstCount = dst->count;  // src: GUESS (medium) destination count
                if (srcCount != dstCount) {
                    unsigned dstCap = dst->cap;  // src: GUESS (medium) destination capacity
                    if (srcCount <= dstCap) {
                        if (srcCount >= dstCount) {
                            unsigned fillCount = srcCount - dstCount;  // src: GUESS (medium) new slots to zero
                            Struct_1403db740_fillPtr* fillPtr = (Struct_1403db740_fillPtr*)(dst->data)[dstCount].unk00;  // src: GUESS (medium) first new slot
                            if (fillCount) {
                                do {
                                    *(unsigned*)fillPtr = 0;
                                    fillPtr->unk08 = 0;
                                    fillPtr->unk10 = 0;
                                    fillPtr->unk18 = 0;
                                    ++fillPtr;
                                    --fillCount;
                                } while (fillCount);
                            }
                        }
                    } else {
                        bool grown;  // src: GUESS (medium) result of the grow call
                        if (dstCap)
                            grown = BSTArrayHeapAllocator_Reallocate((void**)dst, srcCount, dstCount, 0, 0, 0x20);
                        else
                            grown = BSTArrayHeapAllocator_Allocate((void**)dst, srcCount, 0x20);
                        if (!grown)
                            return 1;
                        unsigned newCount = dst->count;  // src: GUESS (medium) count after grow
                        unsigned fillLeft = srcCount - newCount;  // src: GUESS (medium) slots still to zero
                        Struct_1403db740_fillPtr* fillPtr = (Struct_1403db740_fillPtr*)(dst->data)[newCount].unk00;  // src: GUESS (medium) first new slot
                        if (fillLeft) {
                            do {
                                *(unsigned*)fillPtr = 0;
                                fillPtr->unk08 = 0;
                                fillPtr->unk10 = 0;
                                fillPtr->unk18 = 0;
                                ++fillPtr;
                                --fillLeft;
                            } while (fillLeft);
                        }
                    }
                }
            }
        }
        dst->count = srcCount;
        return 1;
    }

    unsigned cap = dst->cap;  // src: GUESS (medium) current capacity
    if (cap < srcCount) {
        struct {
            void* vt;
            void* arr;
        } functor = {vtbl_1417e16e8, (char*)dstArr};
        char result = BSTArrayBase_SetAllocSize(&dstArr->count, (void***)&functor, cap, srcCount, 0x20);
        if (!result)
            return result;
    }

    unsigned dstCount2 = dst->count;  // src: GUESS (medium) destination count before copy
    unsigned j = 0;  // src: GUESS (medium) element copy index
    unsigned srcCount2 = src->count;  // src: GUESS (medium) source count
    if (srcCount2) {
        char* srcCur2 = (char*)src->data;  // src: GUESS (medium) read cursor
        char* srcEnd2 = (char*)&((Struct_1403db740_srcCur_el*)srcCur2)[srcCount2];  // src: GUESS (medium) end cursor
        if (srcCur2 != srcEnd2) {
            do {
                if (j >= dstCount2) {
                    BSTArray_AppendCopy32((char*)dstArr, (__m128*)srcCur2);
                } else {
                    Struct_1403db740_dstCur2* dstCur2 = (Struct_1403db740_dstCur2*)(dst->data)[j].unk00;  // src: GUESS (medium) write cursor
                    _mm_storeu_si128((__m128i*)dstCur2, _mm_loadu_si128((const __m128i*)srcCur2));
                    _mm_storeu_si128((__m128i*)&dstCur2->unk10, _mm_loadu_si128((const __m128i*)&((Struct_1403db740_data_el*)srcCur2)->unk10[0]));
                    ++j;
                }
                srcCur2 += 0x20;
            } while (srcCur2 != srcEnd2);
        }
    }
    return 1;
}
