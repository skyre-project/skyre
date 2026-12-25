// name: NiColorA::IsEqual  // src: GUESS (confidence: medium) (compares four consecutive floats exactly; both named callers are color/material equality checks)
// sub_14155aec0: 4-component float equality check
extern "C" bool sub_14155aec0(const float* lhs /* src: GUESS (low) */, const float* rhs /* src: GUESS (low) */) {
    if (rhs[0] == lhs[0] && rhs[1] == lhs[1] && rhs[2] == lhs[2] && rhs[3] == lhs[3])
        return true;
    return false;
}
