// name: [thunk]:hkpRayCollidableFilter::~hkpRayCollidableFilter`adjustor{24}'  // src: EXE (adjustor thunk: takes 24 off this and jumps to sub_1410a5e70; RTTI: vtable slot 3 of the NeverCollideFilter base at +18)
// sub_1410a5d68: adjustor thunk (-0x18) forwarding to sub_1410a5e70
#include "types/_A0x422024b4__NeverCollideFilter.h"
#include "skd_derived.h"
extern "C" _A0x422024b4__NeverCollideFilter* NeverCollideFilter_delete(_A0x422024b4__NeverCollideFilter* self, char flags);  // 1410a5e70

extern "C" _A0x422024b4__NeverCollideFilter* sub_1410a5d68(hkpShapeCollectionFilter* self, char flags) {
    return NeverCollideFilter_delete(SKD_DERIVED(_A0x422024b4__NeverCollideFilter, self), flags);
}
