// name: hkClass::getDeclaredEnumByName  // src: HAVOK_SDK (similar code, object vote 0.985; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkClassEnum const * hkClass::getDeclaredEnumByName(char const *)const)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkClass.h"
#include <stddef.h>

extern "C" char* hkClass_getDeclaredMember(char* a, char* b);  // 140ab1b80
extern "C" unsigned int hkClass_getNumDeclaredMembers(char* a);  // 140ab1ca0
extern "C" int hkString_strCmp(char* a, void* b);  // 140aa58f0

// Linear search over a1's entries; returns the slot whose *slot matches a2, else null.
struct Opaque_140ab1ba0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" unsigned char** sub_140ab1ba0(hkClass* self, Opaque_140ab1ba0_a2* name /* name src: FO4_PDB */) {
    int innerIndex = 0;
    unsigned char** result;
    if ((int)hkClass_getNumDeclaredMembers((char*)self) <= 0)
        return 0;
    for (;;) {
        result = (unsigned char**)hkClass_getDeclaredMember((char*)self, (char*)(size_t)(unsigned int)innerIndex);
        if (!hkString_strCmp((char*)*result, name))
            break;
        if (++innerIndex >= (int)hkClass_getNumDeclaredMembers((char*)self))
            return 0;
    }
    return result;
}
