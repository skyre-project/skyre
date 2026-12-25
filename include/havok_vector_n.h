// havok_vector_n.h -- Havok's vectors and matrices of any size: numbers in rows of four.
// Names src: HAVOK_SDK (hkVectorN, hkMatrixNm)
#pragma once
#include "havok_simd.h"
#include "havok_thread_heap.h"

namespace havok {

struct VectorN {            // hkVectorN
    __m128* elements;       // 00
    int size;               // 08
    unsigned int flags;     // 0C

    static constexpr unsigned int kIsAllocated = 0x80000000;

    __forceinline int NumVectors() const { return (size + 3) >> 2; }
};
static_assert(sizeof(VectorN) == 0x10, "VectorN layout");

struct MatrixNm {                          // hkMatrixNm, one column after the other
    clib::hkArrayOf<__m128> elements;      // 00
    int numRows;                           // 10
    int numColumns;                        // 14

    __forceinline int VectorsPerColumn() const { return (numRows + 3) >> 2; }
};
static_assert(sizeof(MatrixNm) == 0x18, "MatrixNm layout");

}  // namespace havok

extern "C" void hkVectorN_setSize(havok::VectorN* self, int size);  // 140c46c50: hkVectorN::_setSize
extern "C" void hkVectorN_setSizeAndZeroLast(havok::VectorN* self, int size);  // 140c46d10: hkVectorN::_setSizeAndZeroLast

namespace havok {

__forceinline void SetSize(VectorN& vector, int size) {
    if (size != vector.size) hkVectorN_setSizeAndZeroLast(&vector, size);
}

// ~hkVectorN
__forceinline void Destroy(VectorN& vector) {
    if (vector.flags & VectorN::kIsAllocated) ThreadRouter()->heap->blockFree(vector.elements, vector.NumVectors() * (int)sizeof(__m128));
}

}  // namespace havok
