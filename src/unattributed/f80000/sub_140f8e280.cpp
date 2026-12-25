// name: AreBoundsEqual  // src: GUESS (confidence: low) (calls a helper on both operands, then compares float elements 2 and 3 for equality)
// sub_140f8e280: returns sub_140f6ec60(a1,a2) && a2[2]==a1[2] && a2[3]==a1[3]
extern "C" bool NiFloatKey_Equal(float* a1, float* a2);  // 140f6ec60

extern "C" bool sub_140f8e280(float* lhs /* src: GUESS (low) */, float* rhs /* src: GUESS (low) */) {
    return NiFloatKey_Equal(lhs, rhs) && rhs[2] == lhs[2] && rhs[3] == lhs[3];
}
