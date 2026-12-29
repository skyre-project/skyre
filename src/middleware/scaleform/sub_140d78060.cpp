// name: GFxStream_StringReader::`scalar deleting destructor'  // src: GUESS (confidence: low) (sets the base vtable 141a279a8 and frees 0x10 bytes with bit 0 of the flags)
// sub_140d78060: scalar deleting dtor - set vptr, conditionally free(this, 0x10)
#include "types/GVClass_141a279a8.h"
#include "global_names.h"
extern "C" char DAT_141a279a8[];
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_140d78060(GVClass_141a279a8* self /* src: EXE (the objects of vtable 141a279a8 this stores) */, char flags /* src: GUESS (medium) */) {
    self->__vftable = vftable_GString_InitStruct;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x10);
    return self;
}
