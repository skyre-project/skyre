// name: hkAvoidBox::hkAvoidBox  // src: EXE (constructor, RTTI: sets the vtable of hkAvoidBox)
// hkAvoidBox ctor: base init from (a2+0xC, *a2), set vtable, zero fields, post-init, return this.
#include "types/hkAvoidBox.h"
#include <windows.h>
#include "types/hkpAabbPhantom.h"
#include "global_names.h"  // global names

extern "C" char DAT_141a85478[];
extern "C" hkpAabbPhantom* hkpAabbPhantom_ctor_4e380(char* self, const float* aabb, int v);  // 140b4e380
extern "C" void hkAvoidBox_CreateBody(char* self);  // 14108e4e0

extern "C" char* sub_14108d990(hkAvoidBox* a1, unsigned int* a2) {
    try {
        hkpAabbPhantom_ctor_4e380((char*)a1, (const float*)(a2 + 0xC), *a2);
    } catch (...) {
        throw;
    }
    (*(void**)a1) = hkAvoidBox_vftable;
    a1->unk130 = 0;
    a1->unk138 = 0;
    a1->unk13C = 0x80000000u;
    a1->unk148 = 0;
    a1->unk140 = 0;
    a1->unk1E0 = 0x100;
    hkAvoidBox_CreateBody((char*)a1);
    return (char*)a1;
}
