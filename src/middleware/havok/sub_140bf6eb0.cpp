// name: hkMatrixNm::setAdd  // src: HAVOK_SDK (declared in hkMatrixNm.h; copies the first matrix and adds the second)
// sub_140bf6eb0: conditional pre-call on (a1 != a2), then tail-forward (a1, a3) to sub_140bf6e70
extern "C" void hkMatrixNm_assign(void*, void*);  // 140bf83f0
extern "C" void* AddVec4ArrayInPlace(void* dstVecs, void* srcVecs);  // 140bf6e70

struct Opaque_140bf6eb0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140bf6eb0(void* self, void* rhs /* src: GUESS (medium) */, Opaque_140bf6eb0_a3* other /* src: GUESS (low) */) {
    if (self != rhs)
        hkMatrixNm_assign(self, rhs);
    return AddVec4ArrayInPlace(self, other);
}
