// name: GFxLogBase<GFxLoaderImpl>::`scalar deleting destructor'  // src: GUESS (confidence: medium) (sets the base vtable 141a3be28 and frees 8 bytes with bit 0 of the flags)
// sub_140df3c70: scalar deleting dtor; sets vtable, frees 8-byte object if (flags & 1), returns this
#include "types/GVClass_141a3be28.h"
#include "global_names.h"
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141a3be28[];

extern "C" void** sub_140df3c70(GVClass_141a3be28* self /* src: EXE (the objects of vtable 141a3be28 this stores) */, char flags /* src: GUESS (medium) */) {
    self->__vftable = GFxLogBase_GFxLoaderImpl_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void**, int))operator_delete_sized)((void**)self, 8);
    return (void**)self;
}
