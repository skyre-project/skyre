// name: Float4_Equal  // src: GUESS (confidence: medium) (compares four consecutive floats of two pointers; the 4-float layout suggests a quaternion or vec4 e)
// sub_140f96cf0: 4-float equality check (a2[0..3] == a1[0..3])
extern "C" bool sub_140f96cf0(const float* a1, const float* a2) {
    return a2[0] == a1[0] && a2[1] == a1[1] && a2[2] == a1[2] && a2[3] == a1[3];
}
