// name: hkMatrixNm::setSub  // src: HAVOK_SDK (declared in hkMatrixNm.h; copies the first matrix and takes the second off)
// sub_140bf6f30: if (a1 != a2) sub_140bf83f0(a1,a2,a3); return sub_140bf6ef0(a1,a3);
extern "C" void hkMatrixNm_assign(void* a, void* b, void* c);  // 140bf83f0
extern "C" void* hkMatrixNm_sub(void* a, void* b);  // 140bf6ef0

struct Opaque_140bf6f30_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140bf6f30(void* self, void* rhs /* src: GUESS (medium) */, Opaque_140bf6f30_a3* other /* src: GUESS (medium) */) {
    if (self != rhs)
        hkMatrixNm_assign(self, rhs, other);
    return hkMatrixNm_sub(self, other);
}
