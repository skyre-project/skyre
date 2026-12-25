// name: hkClass::getEnumByName  // src: GUESS (confidence: medium) (the same search as hkClass::getMemberByName next to it, over another list with the name as first member)
// The enum of this name, null if the class has none.
#include "types/hkClass.h"
#include "types/hkClassEnum.h"

extern "C" int hkClass_getNumDeclaredEnums(const hkClass* self);  // 140ab19c0: the number of enums
extern "C" const hkClassEnum* hkClass_getDeclaredEnum(const hkClass* self, int index);  // 140ab1920
extern "C" int hkString_strCmp(const char* first, const char* second);  // 140aa58f0: hkString::strCmp

extern "C" const hkClassEnum* sub_140ab1940(const hkClass* self, const char* name) {
    for (int i = 0; i < hkClass_getNumDeclaredEnums(self); ++i) {
        const hkClassEnum* candidate = hkClass_getDeclaredEnum(self, i);
        if (hkString_strCmp(*(const char**)candidate, name) == 0)
            return candidate;
    }
    return nullptr;
}
