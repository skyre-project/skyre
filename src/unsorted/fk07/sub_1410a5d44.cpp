// name: [thunk]:hkpRayCollidableFilter::~hkpRayCollidableFilter`adjustor{32}'  // src: EXE (adjustor thunk: takes 32 off this and jumps to sub_1410a5db0; RTTI: vtable slot 1 of the Clear1nTracksFilter base at +20)
// sub_1410a5d44: adjustor thunk (-0x20) forwarding to sub_1410a5db0
#include "types/_A0x422024b4__Clear1nTracksFilter.h"
#include <stdint.h>
#include "skd_derived.h"

extern "C" _A0x422024b4__Clear1nTracksFilter* Clear1nTracksFilter_delete(_A0x422024b4__Clear1nTracksFilter* self, char flags);  // 1410a5db0

extern "C" _A0x422024b4__Clear1nTracksFilter* sub_1410a5d44(hkpRayShapeCollectionFilter* self, char flags) {
    return Clear1nTracksFilter_delete(SKD_DERIVED(_A0x422024b4__Clear1nTracksFilter, self), flags);
}
