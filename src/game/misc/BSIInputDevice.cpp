// BSIInputDevice: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSIInputDevice.h
#include "types/BSIInputDevice.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141a24140[];

// sub_140cfc0b0  name: BSIInputDevice::~BSIInputDevice  // src: COMMONLIB (vtable slot 0x0: virtual ~BSIInputDevice())
// sub_140cfc0b0: BSIInputDevice scalar deleting dtor (sets vtable; if flag&1, sized delete of 8 bytes); returns this.
BSIInputDevice* BSIInputDevice::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140cfc0b0);
    *(void**)this = BSIInputDevice_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}
