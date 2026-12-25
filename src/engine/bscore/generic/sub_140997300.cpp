// name: `anonymous namespace'::NullMapCameraCallbacks::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x2 of IMapCameraCallbacks; 2 of 2 other sourced functions in this slot have the name)
// IMapCameraCallbacks scalar deleting dtor: set vptr, optionally free (size 8), return this.
#include "types/_A0x47e0b371__NullMapCameraCallbacks.h"
#include "global_names.h"  // global names
extern "C" char DAT_141985f58[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" _A0x47e0b371__NullMapCameraCallbacks* sub_140997300(_A0x47e0b371__NullMapCameraCallbacks* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    *((void**)self) = IMapCameraCallbacks_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 8);
    return self;  // src: GUESS (low)
}
