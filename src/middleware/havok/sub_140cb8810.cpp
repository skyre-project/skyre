// name: hkaMatrix<float>::operator-  // src: FO4_PDB (order: between 140cb8770 and 140cb8910; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 52, here 52)
// sub_140cb8810: calls sub_140cb8400(a2, a1), then sub_140cb88b0(a2, a3), returns a2.
extern "C" void hkaMatrix_float_ctor_b8400(void* a, void* b);  // 140cb8400
extern "C" void hkaMatrix_float_subtract(void* a, void* b);  // 140cb88b0

struct Opaque_140cb8810_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140cb8810_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140cb8810_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140cb8810(Opaque_140cb8810_a1* baseMat /* src: GUESS (medium) */, Opaque_140cb8810_a2* out /* src: GUESS (low) */, Opaque_140cb8810_a3* other /* src: GUESS (medium) */) {
    hkaMatrix_float_ctor_b8400(out, baseMat);
    hkaMatrix_float_subtract(out, other);
    return out;
}
