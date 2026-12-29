#include "global_names.h"
// name: hkSimpleLocalFrame_getVtable  // src: EXE (hkTypeInfo record 14325b5f0 "hkSimpleLocalFrame": its vtable comes from this function)
// sub_140aaa4f0: runs sub_140aa77c0 on a 24-byte local frame, returns the hkSimpleLocalFrame vtable address.
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419bec80[];

namespace {
struct Frame {
    void* vt;
    char pad[0x68];
    char buf[24];
};
}

extern "C" void** sub_140aaa4f0() {
    Frame f;
    f.vt = hkSimpleLocalFrame_vftable;
    hkStringPtr_ctor_a77c0(f.buf);
    return (void**)f.vt;
}
