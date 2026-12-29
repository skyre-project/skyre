// name: hkbLookAtModifier::hkbLookAtModifier  // src: EXE (RTTI hkbLookAtModifier; constructor stores vtbl_1419e0ef8)
// hkbLookAtModifier::hkbLookAtModifier (sub_140adebf0): null-guarded ctor, sets fields and vtables, constructs sub-object at +0x38.
#include "types/hkbLookAtModifier.h"
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e0ef8[];

extern "C" void sub_140adebf0(hkbLookAtModifier* p) {
    if (!p) return;
    p->cachedBindables.capacityAndFlags = 0x80000000u;
    p->cachedBindables.data = 0;
    p->cachedBindables.size = 0;
    p->areBindablesCached = 0;
    *(char**)p = hkbNode_vftable;
    hkStringPtr_ctor_a77c0((char*)&p->name);
    p->id = 0xFFFF;
    *(char**)p = hkbLookAtModifier_vftable;
}
