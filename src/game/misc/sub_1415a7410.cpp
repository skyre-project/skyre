// name: type_info::`scalar deleting destructor'  // src: LE_MAP (??_Gtype_info@@UAEPAXI@Z, matched by vtable slot 0x0 of type_info)
// Scalar deleting destructor: installs the vtable and, when bit 0 of flags is set, frees the 0x18-byte object.
#include "global_names.h"  // global names
extern "C" char DAT_141b53988[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

extern "C" void** sub_1415a7410(void** self /* src: GUESS (medium) */, unsigned char flags /* src: GUESS (medium) */) {
    *self = type_info_vftable;
    if (flags & 1)
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}
