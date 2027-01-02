// name: hkClassMember::getArrayMemberSize  // src: HAVOK_SDK (between matched neighbours of the same object 0.732; the same declaration in the 2010.2.0-r1 x86 libraries; declared int hkClassMember::getArrayMemberSize(void)const)
// sub_140ab0fc0 -- look up a per-type short from a 0x18-stride table for the node type returned by sub_140ab0ad0, except
// types 0x18/0x1f (-1) and 0x19 (resolved through sub_140ab1030 -> sub_140ab1cb0).
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkClassMember.h"
#include "global_names.h"

namespace {
// Struct_140ab0fc0_DAT_1420bdd60_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ab0fc0_DAT_1420bdd60_el {
    short size;                        // 00  src: GUESS (medium)
    unsigned char _pad_2[0x16];         // 02
};
}
extern "C" int hkClassMember_getArrayType(void*);  // 140ab0ad0
extern "C" void* hkClassMember_getStructClass(void*);  // 140ab1030
extern "C" int hkClass_getObjectSize(void*);  // 140ab1cb0
extern "C" char DAT_1420bdd60[];
extern "C" int sub_140ab0fc0(hkClassMember* a) {
    if (hkClassMember_getArrayType(a) != 0x18) {
        if (hkClassMember_getArrayType(a) != 0x1f) {
            if (hkClassMember_getArrayType(a) != 0x19) return ((Struct_140ab0fc0_DAT_1420bdd60_el*)g_hkClassMember_TypeProperties)[(long long)hkClassMember_getArrayType(a)].size;
            return hkClass_getObjectSize(hkClassMember_getStructClass(a));
        }
    }
    return -1;
}
