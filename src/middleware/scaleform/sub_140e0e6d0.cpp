#include "global_names.h"
// name: GFxRemoveObject2::`scalar deleting destructor'  // src: GUESS (confidence: medium) (sets the base vtable 141a28d18 and frees 0x10 bytes with bit 0 of the flags)
// sub_140e0e6d0: scalar deleting dtor - set vtable, conditionally free(this, 0x10), return this
extern "C" char DAT_141a28d18[];
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_140e0e6d0(void* p, char flags) {
    void** self = (void**)p;
    *self = GASExecuteTag_vftable;
    if (flags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(p, 0x10);
    return p;
}
