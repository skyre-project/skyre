// name: hkClassMember::getEnumValue  // src: LE_MAP (?getEnumValue@hkClassMember@@QBEHPBX@Z, grow rv6 G3)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ab1080: dispatch on sub_140ab0ae0() result (1=movsx byte, 2=movsx word, 4=dword load from a2), else 0
extern "C" int hkClassMember_getSizeInBytes(void* p1);  // 140ab0ae0

struct Opaque_140ab1080_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" int sub_140ab1080(Opaque_140ab1080_a1* self, char* memberAddress) {
    int memberSize = hkClassMember_getSizeInBytes(self);
    switch (memberSize) {
    case 1:
        return *(signed char*)memberAddress;
    case 2:
        return *(short*)memberAddress;
    case 4:
        return *(int*)memberAddress;
    }
    return 0;
}
