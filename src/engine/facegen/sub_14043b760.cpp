// name: BSFaceGenUtils::MergeFaceGenCoord  // src: FO4_PDB (?MergeFaceGenCoord@BSFaceGenUtils@@YAXAEAY111$$CBV?$FR2MatrixVTC@M@@0AEAY111V2@_NM@Z, matched within its source file (tools: small pool), confidence: medium: score 10.9, gap 7.8)
// sub_14043b760: adds or copies 2x2 matrix blocks from a1 and a2 into a3, clamping row RMS to a5.
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>

extern "C" char* ResizeUInt32Vector(char** vec, unsigned long long newCount);  // 14043dd90
extern "C" float FR2MatrixVTC_float_lengthSqr(void* self);  // 14043e230
extern "C" float* std_vector_float_Emplace_reallocate(void* self, void* place, const void* value);  // 14043dc30

namespace {
struct Mat {
    float* begin;
    float* end;
    float* cap;
    int rows;
    int cols;
};
}

extern "C" void sub_14043b760(Mat (*srcA)[2] /* src: GUESS (medium) */, Mat (*srcB)[2] /* src: GUESS (medium) */, Mat (*dstBlocks)[2] /* src: GUESS (medium) */, bool copyRow1 /* src: GUESS (low) */, float maxRms /* src: GUESS (medium) */) {
    for (size_t i = 0; i < 2; ++i) {
        for (size_t j = 0; j < 2; ++j) {
            int rowCount = srcA[i][j].rows;  // src: GUESS (medium)
            int colCount = srcA[i][j].cols;  // src: GUESS (medium)
            if (rowCount != 0) {
                if (colCount == 0)
                    rowCount = 0;
            } else {
                colCount = 0;
            }
            Mat* dst = &dstBlocks[i][j];
            int count = rowCount * colCount;
            dst->rows = rowCount;
            dst->cols = colCount;
            ResizeUInt32Vector((char**)dst, (long long)count);
            if (rowCount != 0 && colCount != 0) {
                if (i == 1 && copyRow1) {
                    Mat* src1 = &srcA[1][j];
                    Mat* dst1 = &dstBlocks[1][j];
                    if (dst1 != src1) {
                        int srcRows = src1->rows;  // src: GUESS (medium)
                        dst1->rows = srcRows;
                        int srcCols = src1->cols;  // src: GUESS (medium)
                        dst1->cols = srcCols;
                        ResizeUInt32Vector((char**)dst1, (unsigned int)(srcRows * srcCols));
                        memcpy(dst1->begin, src1->begin, 4ULL * (unsigned int)(dst1->rows * dst1->cols));
                    }
                    if (maxRms > 0.0f) {
                        float sumSq = FR2MatrixVTC_float_lengthSqr(dst);  // src: GUESS (medium)
                        float rms = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(sumSq / (float)(unsigned int)rowCount)));  // src: GUESS (medium)
                        if (rms > maxRms) {
                            float scale = maxRms / rms;  // src: GUESS (medium)
                            for (float* p = dst1->begin; p != dst1->end; ++p)  // src: GUESS (low)
                                *p = scale * *p;
                        }
                    }
                } else {
                    dst->end = dst->begin;
                    if (count != 0) {
                        size_t off = 0;
                        size_t rem = (unsigned int)count;
                        do {
                            float val = *(float*)((char*)srcB[i][j].begin + off) + *(float*)((char*)srcA[i][j].begin + off);  // src: GUESS (low)
                            float* cur = dst->end;  // src: GUESS (medium)
                            if (dst->cap == cur) {
                                std_vector_float_Emplace_reallocate(dst, cur, &val);
                            } else {
                                *cur = val;
                                dst->end = cur + 1;
                            }
                            off += 4;
                            --rem;
                        } while (rem != 0);
                    }
                    if (maxRms > 0.0f) {
                        float sumSq = FR2MatrixVTC_float_lengthSqr(dst);  // src: GUESS (medium)
                        float rms = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(sumSq / (float)(unsigned int)rowCount)));  // src: GUESS (medium)
                        if (rms > maxRms) {
                            float scale = maxRms / rms;  // src: GUESS (medium)
                            for (float* p = dst->begin; p != dst->end; ++p)  // src: GUESS (low)
                                *p = scale * *p;
                        }
                    }
                }
            }
        }
    }
}
