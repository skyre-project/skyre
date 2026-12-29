#include "global_names.h"
// name: hkLocalFrameGroup_getVtable  // src: EXE (hkTypeInfo record 14325b570 "hkLocalFrameGroup": its vtable comes from this function)
// sub_140aaa4b0: builds a 24-byte local via sub_140aa77c0, returns hkLocalFrameGroup vtable
extern "C" char DAT_1419bec60[];
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" void** sub_140aaa4b0() {
    char v1[24];
    void* volatile vp = hkLocalFrameGroup_vftable;
    hkStringPtr_ctor_a77c0(v1);
    return (void**)vp;
}
