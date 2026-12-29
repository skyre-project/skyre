// name: hkClass::getMemberIndexByName  // src: HAVOK_SDK (similar code, object vote 1.000; the same declaration in the 2010.2.0-r1 x86 libraries; declared int hkClass::getMemberIndexByName(char const *)const)
// sub_140ab1ad0: search container (via sub_140ab19d0 elements) for a2; return index or -1.
#include "types/hkClass.h"
#include "types/hkClassMember.h"
extern "C" int hkClass_getNumMembers(char* self);  // 140ab1b50
extern "C" void* hkClass_getMember_b19d0(char* self, int idx);  // 140ab19d0
extern "C" int hkString_strCmp(const char* a, const char* b);  // 140aa58f0

extern "C" int sub_140ab1ad0(hkClass* listHead /* src: GUESS (medium) */, const char* name /* name src: FO4_PDB */) {
    int idx = 0;
    if (hkClass_getNumMembers((char*)listHead) <= 0)
        return -1;
    for (;;) {
        hkClassMember* slot = (hkClassMember*)hkClass_getMember_b19d0((char*)listHead, idx);
        if (!hkString_strCmp(slot->name, name))
            break;
        if (++idx >= hkClass_getNumMembers((char*)listHead))
            return -1;
    }
    return idx;
}
