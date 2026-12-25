// name: IPathBuilderTracker::Warning  // src: FO4_PDB (IPathBuilderTracker::Warning, Diaphora partial match (Local affinity, ratio 0.910), agrees with candidate rank 1)
// sub_141204480: variadic thunk forwarding (this, 1, first_vararg_base, &va) to vtable slot +0x10
#include "types/NullPathBuilderTracker.h"

// Opaque_141204480_firstVararg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141204480_firstVararg;
extern "C" __int64 sub_141204480(NullPathBuilderTracker* self /* src: GUESS (medium) */, Opaque_141204480_firstVararg* firstVararg /* src: GUESS (low) */, ...) {
    // Forwards to vtable slot +0x10 with flag 1; the varargs continue after firstVararg.
    return ((__int64 (*)(void*, __int64, void*, void*))(*(NullPathBuilderTracker_vtbl**)(self))->TrackMessage)(self, 1, firstVararg, (char*)&firstVararg + 8);
}
