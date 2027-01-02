// name: hkMatrixNm::sub  // src: HAVOK_SDK (declared in hkMatrixNm.h; hkMatrixNm::setSub calls it)
// Takes another matrix of the same size off.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "havok_vector_n.h"

extern "C" void sub_140bf6ef0(havok::MatrixNm* self, const havok::MatrixNm* other) {
    __m128* const end = self->elements.items + self->elements.size;
    const __m128* from = other->elements.items;
    for (__m128* row = self->elements.items; row != end; ++row, ++from) *row = _mm_sub_ps(*row, *from);
}
