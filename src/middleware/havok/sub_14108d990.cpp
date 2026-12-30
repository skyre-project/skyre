// name: hkAvoidBox::hkAvoidBox  // src: EXE (constructor, RTTI: sets the vtable of hkAvoidBox)
// hkAvoidBox ctor: base init from (a2+0xC, *a2), set vtable, zero fields, post-init, return this.
#include "types/hkAvoidBox.h"
#include <windows.h>
#include "types/hkpAabbPhantom.h"
#include "global_names.h"  // global names

extern "C" char DAT_141a85478[];
extern "C" hkpAabbPhantom* hkpAabbPhantom_ctor_4e380(char* self, const float* aabb, int v);  // 140b4e380
extern "C" void hkAvoidBox_CreateBody(char* self);  // 14108e4e0

extern "C" char* sub_14108d990(hkAvoidBox* avoidBox /* src: GUESS (medium) */, unsigned int* aabbSrc /* src: GUESS (medium) */) {
    try {
        hkpAabbPhantom_ctor_4e380((char*)avoidBox, (const float*)(aabbSrc + 0xC), *aabbSrc);
    } catch (...) {
        throw;
    }
    (*(void**)avoidBox) = hkAvoidBox_vftable;
    avoidBox->collidableAreas = 0;
    avoidBox->collidableAreaCount = 0;
    avoidBox->areaCapacityAndFlags = 0x80000000u;
    avoidBox->unk148 = 0;
    avoidBox->unk140 = 0;
    avoidBox->unk1E0 = 0x100;
    hkAvoidBox_CreateBody((char*)avoidBox);
    return (char*)avoidBox;
}
