// name: NiMatrix3::operator*  // src: LE_MAP (??DNiMatrix3@@QBE?AV0@ABV0@@Z, grow rv6 G1)
// sub_1401d6580 -- 3x3 float matrix product (row-major): out = A * B, with A = rcx, out = rdx, B = r8;
// out[3r+c] = A[3r]*B[c] + A[3r+1]*B[3+c] + A[3r+2]*B[6+c]. Returns out. (No hoisted temporaries: out may alias A/B,
// so retail re-reads operands between stores.)
extern "C" float* sub_1401d6580(const float* A /* src: GUESS (medium) */, float* out /* src: GUESS (high) */, const float* B /* src: GUESS (medium) */) {
    out[0] = A[0] * B[0] + A[1] * B[3] + A[2] * B[6];
    out[3] = A[3] * B[0] + A[4] * B[3] + A[5] * B[6];
    out[6] = A[6] * B[0] + A[7] * B[3] + A[8] * B[6];
    out[1] = B[1] * A[0] + B[4] * A[1] + B[7] * A[2];
    out[4] = B[1] * A[3] + B[4] * A[4] + B[7] * A[5];
    out[7] = B[1] * A[6] + B[4] * A[7] + B[7] * A[8];
    out[2] = B[2] * A[0] + B[5] * A[1] + B[8] * A[2];
    out[5] = B[2] * A[3] + B[5] * A[4] + B[8] * A[5];
    out[8] = B[2] * A[6] + B[5] * A[7] + B[8] * A[8];
    return out;
}
