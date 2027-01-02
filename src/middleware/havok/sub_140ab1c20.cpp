// name: hkClass::getDeclaredMemberIndexByName  // src: HAVOK_SDK (similar code, object vote 1.000; the same declaration in the 2010.2.0-r1 x86 libraries; declared int hkClass::getDeclaredMemberIndexByName(char const *)const)
// The index of the member of this name among the class's own members, without those of its parents; -1 if there is none.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkClass.h"
#include "types/hkClassMember.h"

extern "C" int hkClass_getNumDeclaredMembers(const hkClass* self);  // 140ab1ca0: hkClass::getNumDeclaredMembers
extern "C" const hkClassMember* hkClass_getDeclaredMember(const hkClass* self, int index);  // 140ab1b80: hkClass::getDeclaredMember
extern "C" int hkString_strCmp(const char* first, const char* second);  // 140aa58f0: hkString::strCmp

extern "C" int sub_140ab1c20(const hkClass* self, const char* name) {
    for (int i = 0; i < hkClass_getNumDeclaredMembers(self); ++i) {
        if (hkString_strCmp(hkClass_getDeclaredMember(self, i)->name, name) == 0)
            return i;
    }
    return -1;
}
