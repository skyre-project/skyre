// name: NiTransform::operator*  // src: GUESS (confidence: high) (combines two transforms: rotation, translation and scale (13 floats); 38 callers)
// sub_1403059a0 -- concatenate two (3x3 rotation, translation, scale) transforms: layout floats [0..8]=rot (row-major),
// [9..11]=translation, [12]=scale. out = A (rcx) o B (r8): rot = A.rot * B.rot, scale = A.scale * B.scale,
// trans = A.trans + A.scale * (A.rot * B.trans). The retail body assembles the 3x3 stores with hand-shuffled SSE;
// this reconstruction is the scalar equivalent. Returns out (rdx).
extern "C" float* sub_1403059a0(float* A, float* out, float* B) {
    out[9] = 0.0f;
    out[10] = 0.0f;
    out[11] = 0.0f;
    out[12] = B[12] * A[12];
    float b0 = B[0], b1 = B[1], b2 = B[2], b3 = B[3], b4 = B[4], b5 = B[5], b6 = B[6], b7 = B[7], b8 = B[8];
    float a0 = A[0], a1 = A[1], a2 = A[2], a3 = A[3], a4 = A[4], a5 = A[5], a6 = A[6], a7 = A[7], a8 = A[8];
    out[0] = a0 * b0 + a1 * b3 + a2 * b6;
    out[1] = a0 * b1 + a1 * b4 + a2 * b7;
    out[2] = a0 * b2 + a1 * b5 + a2 * b8;
    out[3] = b0 * a3 + b3 * a4 + b6 * a5;
    out[4] = b1 * a3 + b4 * a4 + b7 * a5;
    out[5] = b2 * a3 + b5 * a4 + b8 * a5;
    out[6] = b0 * a6 + b3 * a7 + b6 * a8;
    out[7] = b1 * a6 + b4 * a7 + b7 * a8;
    out[8] = b2 * a6 + b5 * a7 + b8 * a8;
    float t0 = B[9], t1 = B[10], t2 = B[11];
    float s = A[12];
    out[10] = (t0 * A[3] + t1 * A[4] + t2 * A[5]) * s + A[10];
    out[9] = (t1 * a1 + t0 * a0 + t2 * a2) * s + A[9];
    out[11] = (t0 * a6 + t1 * a7 + t2 * a8) * s + A[11];
    return out;
}
