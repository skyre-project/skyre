// name: hkpSphereMotion::setInertiaLocal  // src: LE_MAP (?setInertiaLocal@hkpSphereMotion@@UAEXABVhkMatrix3@@@Z, matched by vtable slot 0x7 of hkpSphereMotion)
// Computes the inverse of the max diagonal element of a 3x4/4x4 matrix and broadcasts it to +0xD0..+0xD8.

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140b69050(float* inertiaOut /* src: GUESS (medium) */, const float* transform /* src: GUESS (medium) */) {
    float v = 0.0f;
    float maxDiagonal = transform[5] > transform[0] ? transform[5] : transform[0];
    float m = maxDiagonal > transform[10] ? maxDiagonal : transform[10];
    if (m > 0.0f)
        v = 1.0f / m;
    inertiaOut[0x34] = v;
    inertiaOut[0x35] = v;
    inertiaOut[0x36] = v;
}
