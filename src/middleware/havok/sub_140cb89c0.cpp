// name: hkaCGSolver<float>::InnerProduct  // src: FO4_PDB (hkaCGSolver<float>::InnerProduct, exact hash of the masked bytes, unique on both sides)
// Dot product of two vectors a1 and a2.
extern "C" unsigned long long hkaMatrix_float_Size(void* a);  // 140cb8f00
extern "C" float hkaMatrix_float_call_b8880(void* a, char* b);  // 140cb8880

struct Opaque_140cb89c0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140cb89c0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" float sub_140cb89c0(Opaque_140cb89c0_a1* a /* name src: FO4_PDB */, Opaque_140cb89c0_a2* b /* name src: FO4_PDB */) {
    int n = hkaMatrix_float_Size(a);
    float sum = 0.0f;
    for (int i = 0; i < n; ++i) {
        float aVal = hkaMatrix_float_call_b8880(a, (char*)(long long)i);
        float bVal = hkaMatrix_float_call_b8880(b, (char*)(long long)i);
        sum += aVal * bVal;
    }
    return sum;
}
