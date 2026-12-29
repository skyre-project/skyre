// name: IsPointInBox  // src: LE_MAP (matched by reading the code, confidence: high: point, BSNavmeshObstacleData pointer and two height margins, tests the turned box; same parameters in LE map)
// Transforms (a1 - origin) by the 3x3 basis in a2[0x10..0x18] and tests it against the bounds in a2 (0x19..0x1E) and a3/a4.
extern "C" bool sub_1411f27c0(float* pos /* src: GUESS (medium) */, float** xform /* src: GUESS (medium) */, float lowerBias /* src: GUESS (low) */, float upperBias /* src: GUESS (low) */) {
    float* xf = *xform;  // src: GUESS (medium)
    float dx = pos[0] - xf[8];  // src: GUESS (medium)
    float dz = pos[2] - xf[10];  // src: GUESS (medium)
    float dy = pos[1] - xf[9];  // src: GUESS (medium)
    float outX = (dy * xf[0x13] + dx * xf[0x10]) + dz * xf[0x16];  // src: GUESS (medium)
    float partial = dy * xf[0x14] + dx * xf[0x11];  // src: GUESS (low)
    float outY = (dy * xf[0x15] + dx * xf[0x12]) + dz * xf[0x18];  // src: GUESS (medium)
    float outZ = partial + dz * xf[0x17];  // src: GUESS (medium)
    return outY >= (xf[0x1B] - lowerBias) && outY <= (upperBias + xf[0x1E]) && outX >= xf[0x19] && outX <= xf[0x1C] && outZ >= xf[0x1A] && outZ <= xf[0x1D];
}
