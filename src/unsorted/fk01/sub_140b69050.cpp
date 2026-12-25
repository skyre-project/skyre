// name: hkpSphereMotion::setInertiaLocal  // src: LE_MAP (?setInertiaLocal@hkpSphereMotion@@UAEXABVhkMatrix3@@@Z, matched by vtable slot 0x7 of hkpSphereMotion)
// Computes the inverse of the max diagonal element of a 3x4/4x4 matrix and broadcasts it to +0xD0..+0xD8.

extern "C" void sub_140b69050(float* a1, const float* a2) {
    float v = 0.0f;
    float m0 = a2[5] > a2[0] ? a2[5] : a2[0];
    float m = m0 > a2[10] ? m0 : a2[10];
    if (m > 0.0f)
        v = 1.0f / m;
    a1[0x34] = v;
    a1[0x35] = v;
    a1[0x36] = v;
}
