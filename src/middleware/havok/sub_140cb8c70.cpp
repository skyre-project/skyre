// name: hkaCGSolver<float>::ScaleAdd  // src: FO4_PDB (hkaCGSolver<float>::ScaleAdd, exact hash of the masked bytes, unique on both sides)
// In-place scaled vector addition: a1 += (*a2) * a3.
extern "C" unsigned long long hkaMatrix_float_Size(void* a);  // 140cb8f00
extern "C" char* hkaMatrix_float_call_b8850(void* a, char* b);  // 140cb8850
extern "C" float hkaMatrix_float_call_b8880(void* a, char* b);  // 140cb8880

struct Opaque_140cb8c70_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140cb8c70_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140cb8c70(Opaque_140cb8c70_a1* a /* name src: FO4_PDB */, float* u /* name src: FO4_PDB */, Opaque_140cb8c70_a3* b /* name src: FO4_PDB */) {
    int n = hkaMatrix_float_Size(a);
    for (int i = 0; i < n; ++i) {
        float* dst = (float*)hkaMatrix_float_call_b8850(a, (char*)(long long)i);
        float val = hkaMatrix_float_call_b8880(b, (char*)(long long)i);
        *dst += val * (*u);
    }
}
