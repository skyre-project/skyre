// name: NiTransform::operator*  // src: GUESS (confidence: high) (combines two transforms: rotation, translation and scale (13 floats); 38 callers)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1403059a0 -- concatenate two (3x3 rotation, translation, scale) transforms: layout floats [0..8]=rot (row-major),
// [9..11]=translation, [12]=scale. out = A (rcx) o B (r8): rot = A.rot * B.rot, scale = A.scale * B.scale,
// trans = A.trans + A.scale * (A.rot * B.trans). The retail body assembles the 3x3 stores with hand-shuffled SSE;
// this reconstruction is the scalar equivalent. Returns out (rdx).
extern "C" float* sub_1403059a0(float* A, float* out, float* B) {
    out[9] = 0.0f;
    out[10] = 0.0f;
    out[11] = 0.0f;
    out[12] = B[12] * A[12];
    float rhsAxisOne = B[0], b1 = B[1], b2 = B[2], b3 = B[3], b4 = B[4], b5 = B[5], rhsAxisSeven = B[6], rhsAxisEight = B[7], rhsAxisNine = B[8];
    float lhsAxisOne = A[0], lhsAxisTwo = A[1], lhsAxisThree = A[2], lhsAxisFour = A[3], lhsAxisFive = A[4], lhsAxisSix = A[5], lhsAxisSeven = A[6], lhsAxisEight = A[7], lhsAxisNine = A[8];
    out[0] = lhsAxisOne * rhsAxisOne + lhsAxisTwo * b3 + lhsAxisThree * rhsAxisSeven;
    out[1] = lhsAxisOne * b1 + lhsAxisTwo * b4 + lhsAxisThree * rhsAxisEight;
    out[2] = lhsAxisOne * b2 + lhsAxisTwo * b5 + lhsAxisThree * rhsAxisNine;
    out[3] = rhsAxisOne * lhsAxisFour + b3 * lhsAxisFive + rhsAxisSeven * lhsAxisSix;
    out[4] = b1 * lhsAxisFour + b4 * lhsAxisFive + rhsAxisEight * lhsAxisSix;
    out[5] = b2 * lhsAxisFour + b5 * lhsAxisFive + rhsAxisNine * lhsAxisSix;
    out[6] = rhsAxisOne * lhsAxisSeven + b3 * lhsAxisEight + rhsAxisSeven * lhsAxisNine;
    out[7] = b1 * lhsAxisSeven + b4 * lhsAxisEight + rhsAxisEight * lhsAxisNine;
    out[8] = b2 * lhsAxisSeven + b5 * lhsAxisEight + rhsAxisNine * lhsAxisNine;
    float transX = B[9], t1 = B[10], t2 = B[11];
    float s = A[12];
    out[10] = (transX * A[3] + t1 * A[4] + t2 * A[5]) * s + A[10];
    out[9] = (t1 * lhsAxisTwo + transX * lhsAxisOne + t2 * lhsAxisThree) * s + A[9];
    out[11] = (transX * lhsAxisSeven + t1 * lhsAxisEight + t2 * lhsAxisNine) * s + A[11];
    return out;
}
