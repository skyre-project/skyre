// name: hkaSparseLSQMatrix<float>::Multiply  // src: FO4_PDB (hkaSparseLSQMatrix<float>::Multiply, obj order: same position between paired neighbours, sim 0.92)
// sub_140cb8a40: zero a float out-param, call sub_140cb8e70(a2,&v), then tail-jump sub_140cb8aa0(a1..a4).
#include <stdint.h>

extern "C" void hkaMatrix_float_SetAll(__int64 a, void* out);  // 140cb8e70
extern "C" __int64 hkaSparseLSQMatrix_float_MultiplyAdd(__int64 self, __int64 a2, __int64 a3, __int64 scratch);  // 140cb8aa0

extern "C" __int64 sub_140cb8a40(__int64 lsqSolver /* src: GUESS (low) */, __int64 b /* name src: FO4_PDB */, __int64 x /* name src: FO4_PDB */, __int64 scratch /* name src: FO4_PDB */) {
    float v = 0.0f;
    hkaMatrix_float_SetAll(b, &v);
    return hkaSparseLSQMatrix_float_MultiplyAdd(lsqSolver, b, x, scratch);
}
