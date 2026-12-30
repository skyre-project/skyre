// name: hkMatrix3f::changeBasis  // src: FO4_PDB (hkMatrix3f::changeBasis, loose hash (mnemonics + operand kinds), unique on both sides)
#include <intrin.h>
extern "C" void hkMatrix3_setMulInverse(__m128* out, __m128* a, __m128* b);  // 140aaaeb0
extern "C" __m128* hkMatrix3_setMul(__m128* a, __m128* b, __m128* c);  // 140aaae50
// sub_140aab0f0: build a temp __m128[3] via sub_140aaaeb0, then return sub_140aaae50(a1, a2, temp).
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" __m128* sub_140aab0f0(__m128* self, __m128* r /* name src: FO4_PDB */) {
    __m128 inverseProduct[3];
    hkMatrix3_setMulInverse(inverseProduct, self, r);
    return hkMatrix3_setMul(self, r, inverseProduct);
}
