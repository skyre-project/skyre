// name: hkMatrix3_Transpose  // src: GUESS (confidence: medium) (swaps off-diagonal pairs 1<->4, 2<->8, 6<->9 of a 4-float-stride 3x3 in place; called from buildMass)
// sub_140aaadd0: transpose a 3x3 float matrix stored with 4-float row stride in place
extern "C" void sub_140aaadd0(float* m) {
    float t0 = m[4];
    m[4] = m[1];
    m[1] = t0;

    float t1 = m[8];
    m[8] = m[2];
    m[2] = t1;

    float t2 = m[9];
    m[9] = m[6];
    m[6] = t2;
}
