// name: MatrixVT::Multiply  // src: GUESS (confidence: medium) (matrixvt.hpp assert text, rows/cols shape check)
// Matrix multiplication for FaceGen MatrixVT objects.
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"

extern "C" char* ResizeUInt32Vector(char** vec, unsigned long long newCount);  // 14043dd90
extern "C" void EmptyFunction_a6bb0(const void*, int);  // 1415a6bb0

namespace {
struct Matrix {
    float* first;
    float* last;
    float* end;
    unsigned int rows;
    unsigned int cols;

    __forceinline ~Matrix() {}
};

typedef void (*AssertFunc)(const char*, int);
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" Matrix* sub_1415a3cd0(const Matrix* lhs /* src: GUESS (medium) */, Matrix* out /* src: GUESS (medium) */, const Matrix* rhs /* src: GUESS (medium) */) {
    if (lhs->cols != rhs->rows) {
        EmptyFunction_a6bb0(
            "e:\\buildagent\\work\\f683c548f9575350\\scripts\\_workspace\\code\\facegen\\matrixvt.hpp",
            0x11A);
    }

    unsigned int cols = rhs->cols;
    unsigned int rows = lhs->rows;
    out->first = nullptr;
    out->last = nullptr;
    out->end = nullptr;
    out->rows = rows;
    out->cols = cols;

    // Allocate the result buffer via ResizeUInt32Vector.
    ResizeUInt32Vector((char**)&out->first, (unsigned int)(rows * cols));  // src: GUESS (low)

    for (unsigned int i = 0; i < lhs->rows; ++i) {  // src: GUESS (medium) (row index of lhs/out)
        unsigned int j = 0;  // src: GUESS (medium) (column index of rhs/out)
        if (rhs->cols != 0) {
            float* outData = out->first;  // src: GUESS (low)
            do {
                outData[(uint64_t)i * out->cols + j] = 0.0f;
                unsigned int k = 0;  // src: GUESS (medium) (inner dot-product index)
                unsigned int inner = lhs->cols;
                if (inner != 0) {
                    const float* lhsValues = lhs->first;  // src: GUESS (medium) (lhs data pointer)
                    const float* rhsValues = rhs->first;  // src: GUESS (medium) (rhs data pointer)
                    do {
                        uint64_t outIdx = (uint64_t)i * out->cols + j;  // src: GUESS (low)
                        u64 idx1 = (uint64_t)i * inner + k;
                        uint64_t idx3 = (uint64_t)k * rhs->cols + j;
                        outData[outIdx] = (lhsValues[idx1] * rhsValues[idx3]) + outData[outIdx];
                        ++k;
                        inner = lhs->cols;
                    } while (k < inner);
                }
                ++j;
            } while (j < rhs->cols);
        }
    }

    return out;  // src: GUESS (low)
}
