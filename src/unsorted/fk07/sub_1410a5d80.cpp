// name: [thunk]:NeverCollideFilter::`scalar deleting destructor'`adjustor{40}'  // src: EXE (adjustor thunk: takes 40 off this and jumps to sub_1410a5e70; RTTI: vtable slot 0 of the NeverCollideFilter base at +28)
// Adjustor thunk (-0x28) to scalar deleting destructor sub_1410a5e70.
#include "types/_A0x422024b4__NeverCollideFilter.h"
#include "skd_derived.h"

extern "C" _A0x422024b4__NeverCollideFilter* NeverCollideFilter_delete(_A0x422024b4__NeverCollideFilter* self, char flags);  // 1410a5e70

extern "C" _A0x422024b4__NeverCollideFilter* sub_1410a5d80(hkpRayCollidableFilter* self, char flags) {
    return NeverCollideFilter_delete(SKD_DERIVED(_A0x422024b4__NeverCollideFilter, self), flags);
}
