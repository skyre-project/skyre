// name: hkClassMember::setEnumValue  // src: LE_MAP (?setEnumValue@hkClassMember@@QBEXPAXH@Z, grow rv6 G3)
extern "C" int hkClassMember_getSizeInBytes(void* p1);  // 140ab0ae0
struct Opaque_140ab10d0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" int sub_140ab10d0(Opaque_140ab10d0_a1* self, void* memberAddress, int value) {
    int r = hkClassMember_getSizeInBytes(self) - 1;
    if (r) {
        r -= 1;
        if (r) {
            if (r == 2)
                *(int*)memberAddress = value;
        } else {
            *(short*)memberAddress = value;
        }
    } else {
        *(char*)memberAddress = value;
    }
    return r;
}
