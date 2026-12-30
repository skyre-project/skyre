// name: hkaCGSolver<float>::AddScaled  // src: GUESS (confidence: high) (c = a + u * b for all elements; SolveOneColumn uses it)
// Scaled vector addition: a1 = a2 + (*a3) * a4.
extern "C" unsigned long long hkaMatrix_float_Size(void* a);  // 140cb8f00
extern "C" char* hkaMatrix_float_call_b8850(void* a, char* b);  // 140cb8850
extern "C" float hkaMatrix_float_call_b8880(void* a, char* b);  // 140cb8880

struct Opaque_140cb8cf0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140cb8cf0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140cb8cf0_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140cb8cf0(Opaque_140cb8cf0_a1* c /* name src: FO4_PDB */, Opaque_140cb8cf0_a2* a /* name src: FO4_PDB */, float* u /* name src: FO4_PDB */, Opaque_140cb8cf0_a4* b /* name src: FO4_PDB */) {
    int n = hkaMatrix_float_Size(a);
    for (int i = 0; i < n; ++i) {
        float* dst = (float*)hkaMatrix_float_call_b8850(c, (char*)(long long)i);
        float bScaled = hkaMatrix_float_call_b8880(b, (char*)(long long)i) * (*u);
        float aTerm = hkaMatrix_float_call_b8880(a, (char*)(long long)i);
        *dst = bScaled + aTerm;
    }
}
