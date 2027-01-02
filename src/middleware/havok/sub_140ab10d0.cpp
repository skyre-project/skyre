// name: hkClassMember::setEnumValue  // src: LE_MAP (?setEnumValue@hkClassMember@@QBEXPAXH@Z, grow rv6 G3)
#include "types/hkClassMember.h"
extern "C" int hkClassMember_getSizeInBytes(void* p1);  // 140ab0ae0
extern "C" int sub_140ab10d0(hkClassMember* self, void* memberAddress, int value) {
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
