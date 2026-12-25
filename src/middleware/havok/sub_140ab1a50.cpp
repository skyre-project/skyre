// name: hkClass::getMemberByName  // src: HAVOK_SDK (called from a matched function 0.985; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkClassMember const * hkClass::getMemberByName(char const *)const)
// The member of this name, null if the class has none.
#include "types/hkClass.h"
#include "types/hkClassMember.h"

extern "C" int hkClass_getNumMembers(const hkClass* self);  // 140ab1b50: hkClass::getNumMembers
extern "C" const hkClassMember* hkClass_getMember_b19d0(const hkClass* self, int index);  // 140ab19d0: hkClass::getMember
extern "C" int hkString_strCmp(const char* first, const char* second);  // 140aa58f0: hkString::strCmp

extern "C" const hkClassMember* sub_140ab1a50(const hkClass* self, const char* name) {
    for (int i = 0; i < hkClass_getNumMembers(self); ++i) {
        const hkClassMember* member = hkClass_getMember_b19d0(self, i);
        if (hkString_strCmp(member->name, name) == 0)
            return member;
    }
    return nullptr;
}
