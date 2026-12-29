// name: GFxSystemFontResourceKeyInterface::`scalar deleting destructor'  // src: GUESS (confidence: medium) (sets the base vtable 141a2dbd8 and frees 8 bytes with bit 0 of the flags)
// sub_140e163d0: scalar deleting dtor for a vtable-bearing 8-byte object; sets vptr, frees if (flags & 1), returns this.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141a2dbd8[];

extern "C" void** sub_140e163d0(void** self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    *self = FunctionTable_BSScaleformObject_dtor;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 8u);
    return self;
}
