// name: [thunk]:Clear1nTracksFilter::`scalar deleting destructor'`adjustor{40}'  // src: EXE (adjustor thunk: takes 40 off this and jumps to sub_1410a5db0; RTTI: vtable slot 0 of the Clear1nTracksFilter base at +28)
// sub_1410a5d50: this-adjuster thunk (-0x28) to sub_1410a5db0
#include "types/_A0x422024b4__Clear1nTracksFilter.h"
#include "skd_derived.h"

extern "C" _A0x422024b4__Clear1nTracksFilter* Clear1nTracksFilter_delete(_A0x422024b4__Clear1nTracksFilter* self, char flags);  // 1410a5db0

extern "C" _A0x422024b4__Clear1nTracksFilter* sub_1410a5d50(hkpRayCollidableFilter* self, char flags) {
    return Clear1nTracksFilter_delete(SKD_DERIVED(_A0x422024b4__Clear1nTracksFilter, self), flags);
}
