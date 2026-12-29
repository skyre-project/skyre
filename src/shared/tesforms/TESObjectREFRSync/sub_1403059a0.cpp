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
    float lhsAxisOne = A[0], a1 = A[1], lhsAxisThree = A[2], a3 = A[3], a4 = A[4], lhsAxisSix = A[5], a6 = A[6], a7 = A[7], lhsAxisNine = A[8];
    out[0] = lhsAxisOne * rhsAxisOne + a1 * b3 + lhsAxisThree * rhsAxisSeven;
    out[1] = lhsAxisOne * b1 + a1 * b4 + lhsAxisThree * rhsAxisEight;
    out[2] = lhsAxisOne * b2 + a1 * b5 + lhsAxisThree * rhsAxisNine;
    out[3] = rhsAxisOne * a3 + b3 * a4 + rhsAxisSeven * lhsAxisSix;
    out[4] = b1 * a3 + b4 * a4 + rhsAxisEight * lhsAxisSix;
    out[5] = b2 * a3 + b5 * a4 + rhsAxisNine * lhsAxisSix;
    out[6] = rhsAxisOne * a6 + b3 * a7 + rhsAxisSeven * lhsAxisNine;
    out[7] = b1 * a6 + b4 * a7 + rhsAxisEight * lhsAxisNine;
    out[8] = b2 * a6 + b5 * a7 + rhsAxisNine * lhsAxisNine;
    float transX = B[9], t1 = B[10], t2 = B[11];
    float s = A[12];
    out[10] = (transX * A[3] + t1 * A[4] + t2 * A[5]) * s + A[10];
    out[9] = (t1 * a1 + transX * lhsAxisOne + t2 * lhsAxisThree) * s + A[9];
    out[11] = (transX * a6 + t1 * a7 + t2 * lhsAxisNine) * s + A[11];
    return out;
}
