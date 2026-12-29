// name: [thunk]:hkpRayCollidableFilter::~hkpRayCollidableFilter`adjustor{32}'  // src: EXE (adjustor thunk: takes 32 off this and jumps to sub_1410a5e70; RTTI: vtable slot 1 of the NeverCollideFilter base at +20)
// Adjustor thunk (-0x20) forwarding to sub_1410a5e70.
#include "types/_A0x422024b4__NeverCollideFilter.h"
#include "skd_derived.h"
extern "C" _A0x422024b4__NeverCollideFilter* NeverCollideFilter_delete(_A0x422024b4__NeverCollideFilter* self, char flags);  // 1410a5e70

extern "C" _A0x422024b4__NeverCollideFilter* sub_1410a5d74(hkpRayShapeCollectionFilter* self, char flags) {
    return NeverCollideFilter_delete(SKD_DERIVED(_A0x422024b4__NeverCollideFilter, self), flags);
}
