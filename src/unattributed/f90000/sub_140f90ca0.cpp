// name: ComputeScalarFromYComponents  // src: GUESS (confidence: low) (reads the +4 Y float of two vector pointers, passes them with a scalar to a 3-float helper, stores r)
// sub_140f90ca0: float helper; calls sub_140f98a10(a1, a2->+4, a3->+4) and stores the result to *a4

namespace {
// Struct_140f90ca0_vecA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f90ca0_vecA {
    unsigned char _pad_0[0x4];
    float unk04;  // 04
};
static_assert(sizeof(Struct_140f90ca0_vecA) == 0x8, "Struct_140f90ca0_vecA layout");
}

extern "C" float NiInterpScalar_Linear(float f0, float f1, float f2);  // 140f98a10: three floats in xmm0-2

// a1 is a float forwarded untouched in xmm0
extern "C" void sub_140f90ca0(float value /* src: GUESS (low) */, Struct_140f90ca0_vecA* vecA /* src: GUESS (low) */, Struct_140f90ca0_vecA* vecB /* src: GUESS (low) */, float* result /* src: GUESS (medium) */) {
    *result = NiInterpScalar_Linear(value, vecA->unk04, vecB->unk04);
}
