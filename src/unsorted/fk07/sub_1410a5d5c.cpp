// name: [thunk]:NeverCollideFilter::`scalar deleting destructor'`adjustor{16}'  // src: EXE (adjustor thunk: takes 16 off this and jumps to sub_1410a5e70; RTTI: vtable slot 0 of the NeverCollideFilter base at +10)
// sub_1410a5d5c: adjustor thunk (-0x10) to sub_1410a5e70
#include "types/_A0x422024b4__NeverCollideFilter.h"
#include "skd_derived.h"
extern "C" _A0x422024b4__NeverCollideFilter* NeverCollideFilter_delete(_A0x422024b4__NeverCollideFilter* self, char flags);  // 1410a5e70

extern "C" _A0x422024b4__NeverCollideFilter* sub_1410a5d5c(hkpCollidableCollidableFilter* self, char flags) {
    return NeverCollideFilter_delete(SKD_DERIVED(_A0x422024b4__NeverCollideFilter, self), flags);
}
