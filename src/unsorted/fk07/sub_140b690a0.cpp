// name: hkpSphereMotion::setInertiaInvLocal  // src: LE_MAP (?setInertiaInvLocal@hkpSphereMotion@@UAEXABVhkMatrix3@@@Z, matched by vtable slot 0x8 of hkpSphereMotion)
// Sets offsets +0xD0, +0xD4, +0xD8 to the minimum of the diagonal elements of a 3x4 matrix.
extern "C" void sub_140b690a0(float* self, const float* inertiaInv) {
    float v = *inertiaInv;
    if (inertiaInv[5] < v)
        v = inertiaInv[5];
    if (inertiaInv[10] < v)
        v = inertiaInv[10];
    self[52] = v;
    self[53] = v;
    self[54] = v;
}
