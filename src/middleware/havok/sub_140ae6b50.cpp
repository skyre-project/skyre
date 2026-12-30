// name: hkbProjectStringData_getVtable  // src: EXE (hkTypeInfo record 14325f9c0 "hkbProjectStringData": its vtable comes from this function)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ae6b50: builds four 8-byte helper objects and one 24-byte object, returns the hkbProjectStringData vtable address.
#include <windows.h>
#include "global_names.h"

extern "C" char DAT_1419dd5e8[];

extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0

namespace {
struct Triple {
    void* a;
    void* b;
    void* c;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_140ae6b50() {
    void* vt = hkbProjectStringData_vftable;
    void* firstMember;
    void* secondMember;
    void* thirdMember;
    void* fourthMember;
    Triple triple;
    typedef char* (*F2)(void*, int);
    ((F2)hkStringPtr_ctor_a77c0)(&firstMember, 0);
    ((F2)hkStringPtr_ctor_a77c0)(&secondMember, 0);
    ((F2)hkStringPtr_ctor_a77c0)(&thirdMember, 0);
    ((F2)hkStringPtr_ctor_a77c0)(&fourthMember, 0);
    hkStringPtr_ctor_a76c0((char*)&triple);
    return (void**)vt;
}
