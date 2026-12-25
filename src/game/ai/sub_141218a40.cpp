// name: MovementSelectIdleUtils::BuildIdleSelectionRecord  // src: GUESS (confidence: low) (packs three vectors and a 0x15-dword block into out, sets out[0]=1, called from SelectClosestIdleToP)
// sub_141218a40: packs a record from six sources (a3,a4,a5 3-dword; a2 0x15-dword block; a6 3-dword); sets tag = 1.
// Returns the last dword read (a2[0x12]) in eax.
extern "C" unsigned sub_141218a40(
    unsigned* out /* src: GUESS (low) */,
    unsigned* block /* src: GUESS (medium) */,
    unsigned* vecA /* src: GUESS (low) */,
    unsigned* vecB /* src: GUESS (low) */,
    unsigned* vecC /* src: GUESS (low) */,
    unsigned* vecD /* src: GUESS (low) */) {
    out[1] = vecA[0];
    out[2] = vecA[1];
    out[3] = vecA[2];
    out[4] = vecB[0];
    out[5] = vecB[1];
    out[6] = vecB[2];
    out[7] = vecC[0];
    out[8] = vecC[1];
    out[9] = vecC[2];
    for (int i = 0; i < 12; ++i)
        out[10 + i] = block[i];
    out[22] = vecD[0];
    out[23] = vecD[1];
    out[24] = vecD[2];
    for (int i = 0; i < 6; ++i)
        out[25 + i] = block[12 + i];
    out[31] = block[19];
    out[32] = block[20];
    unsigned last = block[18];  // src: GUESS (high) last dword of the block, returned to caller
    out[33] = last;
    out[0] = 1;
    return last;  // src: GUESS (low)
}
