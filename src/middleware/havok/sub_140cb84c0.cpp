// name: hkaMatrix<float>::hkaMatrix<float>  // src: FO4_PDB (hkaMatrix<float>::hkaMatrix<float>, grow rv6 G1)
// Initialize 2D float array with given dimensions
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
struct ArrData {
    float* data;
    int size;
    int cap;
    int rows;
    int cols;
};
}

extern "C" void* DAT_1420bce08;
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0

extern "C" ArrData* sub_140cb84c0(ArrData* matrixOut /* src: GUESS (medium) */, int numRows /* src: GUESS (low) */, int numColumns /* src: GUESS (low) */) {
    matrixOut->cap = 0x80000000;
    matrixOut->data = nullptr;
    matrixOut->size = 0;
    int total = numRows * numColumns;
    matrixOut->rows = numRows;
    matrixOut->cols = numColumns;
    int cap = matrixOut->cap & 0x3FFFFFFF;
    if (cap < total) {
        int doubleCap = cap * 2;
        int req = total;
        if (total < doubleCap)
            req = doubleCap;
        hkArrayUtil_reserve((void***)&hkContainerHeapAllocator_s_alloc, matrixOut, req, 4);
        matrixOut->size = total;
        return matrixOut;
    } else {
        matrixOut->size = total;
        return matrixOut;
    }
}
