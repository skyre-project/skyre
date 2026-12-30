// name: hkDataObjectToNative::setNativeEnum  // src: GUESS (confidence: medium) (writes an enum or flags member with the size the class says; returns 1 for another kind of member)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/Struct_140cbaa00.h"
extern "C" void hkDataObject_Value_asInt(char* a);  // 140c5abd0
extern "C" void hkClassMember_setEnumValue(char* a, int* b, int c);  // 140ab10d0

extern "C" int sub_140cbd190(void* unusedArg /* src: GUESS (low) */, int* memberAddress, Struct_140cbaa00* object /* src: GUESS (low) */, char* valueHandle /* src: GUESS (high) */) {
    unsigned char t = object->memberType;
    if (t != 0x18 && t != 0x1F)
        return 1;
    if (object->unk10) {
        int enumValue = ((int (*)(char*))hkDataObject_Value_asInt)(valueHandle);
        hkClassMember_setEnumValue((char*)object, memberAddress, enumValue);
    }
    return 0;
}
