// name: hkaCGSolver<float>::Negate  // src: FO4_PDB (hkaCGSolver<float>::Negate, obj order: same position between paired neighbours, sim 1.00)
// Negates each float element of a1's array in place (via sub_140cb8850 accessors); returns last written slot.
extern "C" char* hkaMatrix_float_call_b8850(void* a, char* b);  // 140cb8850
extern "C" unsigned long long hkaMatrix_float_Size(void* a);  // 140cb8f00

struct Opaque_140cb8bf0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" float* sub_140cb8bf0(Opaque_140cb8bf0_a1* a /* name src: FO4_PDB */) {
    float* result = (float*)hkaMatrix_float_Size(a);
    int n = (int)(size_t)result;
    for (int i = 0; i < n; i++) {
        float* p = (float*)hkaMatrix_float_call_b8850(a, (char*)(size_t)i);
        result = (float*)hkaMatrix_float_call_b8850(a, (char*)(size_t)i);
        *result = -*p;
    }
    return result;
}
