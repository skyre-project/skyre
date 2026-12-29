// name: hkpCollisionCallbackUtil::~hkpCollisionCallbackUtil  // src: HAVOK_SDK (between matched neighbours of the same object 0.833; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpCollisionCallbackUtil::~hkpCollisionCallbackUtil(void))
// hkpAction-derived ctor: set vptr to hkpAction, construct member at +0x28, then set vptr to hkBaseObject and return it.
#include "global_names.h"  // global names

namespace {
// Struct_140b516b0_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is hkpCollisionCallbackUtil, field names from there)
struct Struct_140b516b0_a1 {
    unsigned char _pad_0[0x28];
    unsigned char endOfStepCallbackUtil[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b516b0_a1) == 0x30, "Struct_140b516b0_a1 layout");
}
extern "C" char DAT_1419ebee8[];
extern "C" char DAT_141820b98[];
extern "C" void* hkStringPtr_dtor(void* a1, void* a2, void* a3, void* a4);  // 140aa77d0

extern "C" void* sub_140b516b0(Struct_140b516b0_a1* self, void* a2, void* a3, void* a4) {
    *(void**)self = hkpAction_vftable_2;
    hkStringPtr_dtor(&self->endOfStepCallbackUtil, a2, a3, a4);
    *(void**)self = hkBaseObject_vftable;
    return hkBaseObject_vftable;
}
