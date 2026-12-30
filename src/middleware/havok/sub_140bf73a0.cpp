// name: hkMatrixNm::invert  // src: HAVOK_SDK (declared in hkMatrixNm.h; Gauss-Jordan with pivoting in place; returns 1 when the matrix is singular)
// sub_140bf73a0: in-place inverse of a dense float matrix {data, .., stride +0x10, n +0x14}: SIMD Gauss-Jordan with full pivoting; returns 1 when singular (asm-checked, incl. the lane pick comparing values with lane numbers).
#include <stdint.h>
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bf73a0_a1_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140bf73a0_a1_el {
    unsigned char unk00[0x4];  // 00
};
}

namespace {
// Struct_140bf73a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bf73a0_a1 {
    char* unk00;                        // 00
    int outCapacity;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    int cols;                          // 10  src: GUESS (low)
    int rows;                          // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_140bf73a0_a1) == 0x18, "Struct_140bf73a0_a1 layout");
}

namespace {
struct ArrData {
    void* data;
    int size;
    int capAndFlags;
};

template <typename T, unsigned N>
struct InplaceArr : ArrData {
    T storage[N];
};
}  // namespace

extern "C" void* DAT_1420bce08;
extern "C" __m128 DAT_1417f3db0;
extern "C" __m128 DAT_141829450;
extern "C" __m128 DAT_1419f68a0;
extern "C" __m128 DAT_141a09ef0;
extern "C" float DAT_141b5be28;
extern "C" __m128 DAT_141b5c730;
extern "C" unsigned char DAT_1420c5d40[];
extern "C" __m128 DAT_14325b810[];

extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" void sub_140bf84b0(char* a, char* b);

namespace {
__forceinline void FreeArr(ArrData& a, int elemShift) {
    a.size = 0;
    int cap = a.capAndFlags;
    if (cap >= 0) {
        void*** alloc = (void***)&hkContainerHeapAllocator_s_alloc;
        auto fn = (void(__fastcall*)(void***, void*, unsigned int))((*alloc)[4]);
        fn(alloc, a.data, (cap & 0x3FFFFFFF) << elemShift);
    }
    a.data = nullptr;
    a.capAndFlags = 0x80000000;
}
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_140bf73a0(Struct_140bf73a0_a1* matrix /* src: GUESS (medium) */) {
    int stride = (matrix->cols + 3) & ~3;
    intptr_t n = matrix->rows;
    int vecsPerRow = ((int)n + 3) >> 2;

    InplaceArr<int, 32> colPerm;
    colPerm.data = colPerm.storage;
    colPerm.size = 0;
    colPerm.capAndFlags = 0x80000020;
    if ((int)n > 0x20) {
        int req = (int)n < 0x40 ? 0x40 : (int)n;
        hkArrayUtil_reserve((void***)&hkContainerHeapAllocator_s_alloc, &colPerm, req, 4);
    }
    colPerm.size = n;

    InplaceArr<int, 32> rowPerm;
    rowPerm.data = rowPerm.storage;
    rowPerm.size = 0;
    rowPerm.capAndFlags = 0x80000020;
    if ((int)n > 0x20) {
        int req = (int)n < 0x40 ? 0x40 : (int)n;
        hkArrayUtil_reserve((void***)&hkContainerHeapAllocator_s_alloc, &rowPerm, req, 4);
    }
    rowPerm.size = n;

    InplaceArr<unsigned char, 4> pivoted;
    pivoted.data = pivoted.storage;
    pivoted.size = 0;
    pivoted.capAndFlags = 0x80000004;
    if (vecsPerRow > 4) {
        int req = vecsPerRow < 8 ? 8 : vecsPerRow;
        hkArrayUtil_reserve((void***)&hkContainerHeapAllocator_s_alloc, &pivoted, req, 1);
    }
    int prevSize = pivoted.size;
    unsigned char* pivPtr = (unsigned char*)pivoted.data;
    if (vecsPerRow - prevSize > 0) {
        memset(pivPtr + prevSize, 0, vecsPerRow - prevSize);
        pivPtr = (unsigned char*)pivoted.data;
    }
    pivoted.size = vecsPerRow;

    InplaceArr<float*, 32> rowPtrs;
    rowPtrs.data = rowPtrs.storage;
    rowPtrs.size = 0;
    rowPtrs.capAndFlags = 0x80000020;
    if ((int)n > 0x20) {
        int req = (int)n < 0x40 ? 0x40 : (int)n;
        hkArrayUtil_reserve((void***)&hkContainerHeapAllocator_s_alloc, &rowPtrs, req, 8);
        pivPtr = (unsigned char*)pivoted.data;
    }
    rowPtrs.size = n;

    char* basePtr = *(char**)matrix;
    intptr_t nCopy = n;
    for (intptr_t i = 0; i < n; ++i) {
        ((char**)rowPtrs.data)[i] = basePtr;
        basePtr += (intptr_t)stride * 4;
    }
    pivPtr = (unsigned char*)pivoted.data;

    int shiftLog = 0;
    if (vecsPerRow > 1) {
        int v = 1;
        do {
            ++shiftLog;
            v = _rotl(v, 1);
        } while (vecsPerRow > v);
    }

    int rowIndexStep = 1 << (shiftLog + 2);
    int rowRemStep = rowIndexStep - vecsPerRow * 4;
    intptr_t vecCount = vecsPerRow;

    __m128 vStep4 = DAT_1419f68a0;
    __m128 vZero = _mm_setzero_ps();
    __m128 vRowFull = _mm_cvt_si2ss(_mm_setzero_ps(), rowIndexStep);
    vRowFull = _mm_shuffle_ps(vRowFull, vRowFull, 0);
    __m128 vRowRem = _mm_cvt_si2ss(_mm_setzero_ps(), rowRemStep);
    vRowRem = _mm_shuffle_ps(vRowRem, vRowRem, 0);

    unsigned int retVal = 1;

    if ((int)n > 0) {
        __m128 vInitIdx = kVec4_Neg1;
        __m128 vZeroScalar = _mm_setzero_ps();
        __m128 vStartCounter = DAT_141a09ef0;
        __m128 vSignMask = _mm_load_ss((const float*)&kMask_AllS_copy3);
        __m128 vAbsMask = kMask_AllA_copy2;

        for (intptr_t step = 0; step < n; ++step) {
            __m128 bestVal = vZero;
            __m128 bestIdx = vInitIdx;
            __m128 curIdx = vStartCounter;
            __m128 bestValSpill = bestVal;
            __m128 bestIdxSpill = bestIdx;

            int r9 = 0;
            for (intptr_t r = 0; r < n; ++r, ++r9) {
                if (pivPtr[r9 >> 2] & (1 << (r9 & 3))) {
                    curIdx = _mm_add_ps(curIdx, vRowFull);
                } else {
                    const __m128* pRow = (const __m128*)((void**)rowPtrs.data)[r];
                    for (intptr_t v = 0; v < vecCount; ++v, ++pRow) {
                        unsigned int maskNib = pivPtr[v];
                        if (maskNib != 0xF) {
                            unsigned int lutIdx = DAT_1420c5d40[maskNib];
                            __m128 selMask = hkVector4Comparison_s_maskFromBits[lutIdx];
                            __m128 absVal = _mm_and_ps(*pRow, vAbsMask);
                            __m128 maskedVal = _mm_or_ps(_mm_andnot_ps(selMask, absVal), _mm_and_ps(selMask, vZero));
                            __m128 cmp = _mm_cmplt_ps(bestVal, maskedVal);
                            bestVal = _mm_or_ps(_mm_and_ps(cmp, maskedVal), _mm_andnot_ps(cmp, bestVal));
                            bestValSpill = bestVal;
                            bestIdx = _mm_or_ps(_mm_and_ps(cmp, curIdx), _mm_andnot_ps(cmp, bestIdx));
                            bestIdxSpill = bestIdx;
                        }
                        curIdx = _mm_add_ps(curIdx, vStep4);
                    }
                    curIdx = _mm_add_ps(curIdx, vRowRem);
                }
            }

            int bestLaneInt = 0;
            intptr_t bestLane = 0;
            if (_mm_comigt_ss(_mm_shuffle_ps(bestValSpill, bestValSpill, 1), vZeroScalar)) {
                bestLaneInt = 1;
                bestLane = 1;
            }
            __m128 thresh1 = _mm_cvt_si2ss(_mm_setzero_ps(), bestLaneInt);
            if (_mm_comigt_ss(_mm_shuffle_ps(bestValSpill, bestValSpill, 2), thresh1)) {
                bestLaneInt = 2;
                bestLane = 2;
            }
            __m128 thresh2 = _mm_cvt_si2ss(_mm_setzero_ps(), bestLaneInt);
            if (_mm_comigt_ss(_mm_shuffle_ps(bestValSpill, bestValSpill, 3), thresh2)) {
                bestLane = 3;
            }

            float chosenIdxF = ((float*)&bestIdxSpill)[bestLane];
            if (!(chosenIdxF >= 0.0f)) {  // retail: comiss + jc (also taken when unordered)
                goto cleanup;
            }

            int chosenIdx = chosenIdxF;
            int pivCol = chosenIdx & (rowIndexStep - 1);
            int pivRow = chosenIdx >> (shiftLog + 2);

            pivPtr[(intptr_t)pivCol >> 2] |= (unsigned char)(1 << (pivCol & 3));

            if (pivCol != pivRow) {
                void** rows = (void**)rowPtrs.data;
                void* tmp = rows[pivCol];
                rows[pivCol] = rows[pivRow];
                rows[pivRow] = tmp;
            }

            ((int*)rowPerm.data)[step] = pivCol;
            ((int*)colPerm.data)[step] = pivRow;

            float* pivRowPtr = ((float**)rowPtrs.data)[pivCol];
            float invPiv = kFloat_1_copy10 / pivRowPtr[pivCol];
            pivRowPtr[pivCol] = 1.0f;

            __m128* pPivVec = ((__m128**)rowPtrs.data)[pivCol];
            __m128 vInvPiv = _mm_set1_ps(invPiv);
            for (intptr_t v = 0; v < vecCount; ++v) {
                pPivVec[v] = _mm_mul_ps(vInvPiv, pPivVec[v]);
            }

            for (intptr_t k = 0; k < n; ++k) {
                if (k != pivCol) {
                    float* targetRow = ((float**)rowPtrs.data)[k];
                    __m128 factor = _mm_load_ss(&targetRow[pivCol]);
                    targetRow[pivCol] = 0.0f;
                    factor = _mm_xor_ps(factor, vSignMask);
                    __m128 vFactor = _mm_shuffle_ps(factor, factor, 0);
                    __m128* pTargetVec = (__m128*)targetRow;
                    __m128* pSrcVec = ((__m128**)rowPtrs.data)[pivCol];
                    for (intptr_t v = 0; v < vecCount; ++v) {
                        pTargetVec[v] = _mm_add_ps(_mm_mul_ps(pSrcVec[v], vFactor), pTargetVec[v]);
                    }
                }
            }
            pivPtr = (unsigned char*)pivoted.data;
        }
    }

    for (intptr_t k = (int)n - 1; k >= 0; --k) {
        intptr_t c1 = ((int*)rowPerm.data)[k];
        intptr_t c2 = ((int*)colPerm.data)[k];
        if ((int)c1 != (int)c2) {
            char* colA = (char*)&((Struct_140bf73a0_a1_el*)(*(char**)matrix))[c1];
            char* colB = (char*)&((Struct_140bf73a0_a1_el*)(*(char**)matrix))[c2];
            int done = 0;
            intptr_t byteStride = (intptr_t)stride * 4;
            if ((int)n >= 4) {
                unsigned int blocks = ((unsigned int)((int)n - 4) >> 2) + 1;
                done = blocks * 4;
                for (unsigned int b = 0; b < blocks; ++b) {
                    for (int u = 0; u < 4; ++u) {
                        float t = *(float*)colA;
                        *(int*)colA = *(int*)colB;
                        *(float*)colB = t;
                        colA += byteStride;
                        colB += byteStride;
                    }
                }
            }
            if (done < (int)n) {
                intptr_t diff = colB - colA;
                int rem = (int)n - done;
                do {
                    float t = *(float*)colA;
                    *(int*)colA = *(int*)(colA + diff);
                    *(float*)(colA + diff) = t;
                    colA += byteStride;
                } while (--rem);
            }
        }
    }

    {
        ArrData outArr;
        outArr.data = nullptr;
        outArr.size = 0;
        outArr.capAndFlags = 0x80000000;
        int outCap = matrix->outCapacity;
        if (outCap > 0) {
            hkArrayUtil_reserve((void***)&hkContainerHeapAllocator_s_alloc, &outArr, outCap, 0x10);
        }
        outArr.size = outCap;
        __m128* dst = (__m128*)outArr.data;
        for (intptr_t r = 0; r < nCopy; ++r) {
            const __m128* src = ((const __m128**)rowPtrs.data)[r];
            for (intptr_t v = 0; v < vecCount; ++v) {
                dst[v] = src[v];
            }
            dst += vecCount;
        }
        sub_140bf84b0((char*)matrix, (char*)&outArr);
        outArr.size = 0;
        if (outArr.capAndFlags >= 0) {
            void*** alloc = (void***)&hkContainerHeapAllocator_s_alloc;
            auto fn = (void(__fastcall*)(void***, void*, unsigned int))((*alloc)[4]);
            fn(alloc, outArr.data, (outArr.capAndFlags & 0x3FFFFFFF) << 4);
        }
        retVal = 0;
    }

cleanup:
    FreeArr(rowPtrs, 3);
    FreeArr(pivoted, 0);
    FreeArr(rowPerm, 2);
    rowPerm.size = 0;
    colPerm.size = 0;
    if (colPerm.capAndFlags >= 0) {
        void*** alloc = (void***)&hkContainerHeapAllocator_s_alloc;
        auto fn = (void(__fastcall*)(void***, void*, unsigned int))((*alloc)[4]);
        fn(alloc, colPerm.data, (colPerm.capAndFlags & 0x3FFFFFFF) << 2);
    }
    return retVal;
}
