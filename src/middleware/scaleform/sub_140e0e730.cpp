// name: GASExecuteTag::`scalar deleting destructor'_140e0e730  // src: GUESS (confidence: medium) (sets the base vtable 141a28d18 and frees 0x10 bytes with bit 0 of the flags)
// sub_140e0e730: scalar deleting dtor - set vptr to off_141A28D18, free if (flags & 1), return this
#include "types/GVClass_141a28d18.h"
#include "global_names.h"
extern "C" char DAT_141a28d18[];
extern "C" void operator_delete_sized(void**, unsigned long long);  // 1415a743c

extern "C" void* sub_140e0e730(GVClass_141a28d18* self /* src: EXE (the objects of vtable 141a28d18 this stores) */, char flags /* src: GUESS (medium) */) {
    self->__vftable = GASExecuteTag_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized((void**)self, 0x10);
    return self;
}
