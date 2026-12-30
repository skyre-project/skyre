// name: MatrixVT::CopySubMatrix  // src: GUESS (confidence: medium) (copies strided sub-block into new matrix, matrixvt.hpp assert)
// Copies a strided sub-block of a matrix into a freshly sized matrix object (FaceGen matrixvt).
#include "types/Struct_14043b4d0.h"
#include "skd_ints.h"
#include <stddef.h>

namespace {
// Struct_1415a4970_srcMatrix: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415a4970_srcMatrix {
    unsigned long long elements;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned int rowCount;                 // 18  src: GUESS (medium)
    unsigned int columnCount;                 // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415a4970_srcMatrix) == 0x20, "Struct_1415a4970_srcMatrix layout");
}

extern "C" void EmptyFunction_a6bb0(const void*, int);  // 1415a6bb0
extern "C" void* crt_memcpy(void*, const void*, unsigned long long);  // 1415a97ec
extern "C" char* ResizeUInt32Vector(void*, unsigned long long, void*);  // 14043dd90

extern "C" long long sub_1415a4970(Struct_1415a4970_srcMatrix* srcMatrix /* src: GUESS (medium) */, Struct_14043b4d0* dstMatrix /* src: GUESS (medium) */, int srcRow /* src: GUESS (medium) */, unsigned int srcCol /* src: GUESS (medium) */, int rows /* src: GUESS (medium) */, int cols /* src: GUESS (medium) */) {
    unsigned int row;  // src: GUESS (medium)
    u64 srcColStart = srcCol;  // src: GUESS (medium)
    // Bounds check against the source matrix's column (+0x1C) and row (+0x18) counts; assert on failure.
    if (srcCol + cols > srcMatrix->columnCount || (unsigned int)(srcRow + rows) > srcMatrix->rowCount)
        EmptyFunction_a6bb0("e:\\buildagent\\work\\f683c548f9575350\\scripts\\_workspace\\code\\facegen\\matrixvt.hpp", 0x42D);
    row = 0;
    dstMatrix->valuesBegin = 0;
    dstMatrix->valuesEnd = 0;
    dstMatrix->valuesCapacityEnd = 0;
    dstMatrix->rowCount = rows;
    dstMatrix->columnCount = cols;
    // Resize destination data buffer to rows * cols elements (ResizeUInt32Vector).
    ResizeUInt32Vector(dstMatrix, (unsigned int)(cols * rows), dstMatrix);
    if (rows && cols && dstMatrix->rowCount) {
        do {
            // Copy one row of the sub-block (cols floats) from source to destination.
            crt_memcpy(
                (char*)dstMatrix->valuesBegin + 4ULL * dstMatrix->columnCount * (unsigned long long)row,
                &((unsigned int*)srcMatrix->elements)[(srcColStart + srcMatrix->columnCount * (unsigned long long)(unsigned int)(row + srcRow))],
                4ULL * dstMatrix->columnCount);
            ++row;
        } while (row < dstMatrix->rowCount);
    }
    return (long long)dstMatrix;
}
