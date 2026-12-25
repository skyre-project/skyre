// name: GFxGradientImageResourceKey::`scalar deleting destructor'  // src: GUESS (confidence: medium) (sets the base vtable 141a2dbd8 and frees 8 bytes with bit 0 of the flags)
// Scalar deleting dtor: set vtable; if (flags & 1) sized-delete(this, 8); return this.
#include "global_names.h"  // global names
extern "C" char DAT_141a2dbd8[];
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void** sub_140e032c0(void** a1, char a2) {
    *a1 = FunctionTable_BSScaleformObject_dtor;
    if ((a2 & 1) != 0)
        ((void (*)(void**, unsigned int))operator_delete_sized)(a1, 8);
    return a1;
}
