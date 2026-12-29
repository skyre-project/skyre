// name: Float4_Equal  // src: GUESS (confidence: medium) (compares four consecutive floats of two pointers; the 4-float layout suggests a quaternion or vec4 e)
// sub_140f96cf0: 4-float equality check (right[0..3] == left[0..3])
extern "C" bool sub_140f96cf0(const float* left /* src: GUESS (medium) */, const float* right /* src: GUESS (medium) */) {
    return right[0] == left[0] && right[1] == left[1] && right[2] == left[2] && right[3] == left[3];
}
