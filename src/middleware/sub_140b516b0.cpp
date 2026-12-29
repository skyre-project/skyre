// name: hkpCollisionCallbackUtil::~hkpCollisionCallbackUtil  // src: HAVOK_SDK (between matched neighbours of the same object 0.833; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpCollisionCallbackUtil::~hkpCollisionCallbackUtil(void))
// hkpAction-derived ctor: set vptr to hkpAction, construct member at +0x28, then set vptr to hkBaseObject and return it.
#include "global_names.h"  // global names
#include "types/hkpCollisionCallbackUtil.h"

extern "C" char DAT_1419ebee8[];
extern "C" char DAT_141820b98[];
extern "C" void* hkStringPtr_dtor(void* a1, void* a2, void* a3, void* a4);  // 140aa77d0

extern "C" void* sub_140b516b0(hkpCollisionCallbackUtil* self, void* a2, void* a3, void* a4) {
    *(void**)self = hkpAction_vftable_2;
    hkStringPtr_dtor(&self->endOfStepCallbackUtil, a2, a3, a4);
    *(void**)self = hkBaseObject_vftable;
    return hkBaseObject_vftable;
}
