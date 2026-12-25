// name: GRenderer_VertexFormatOps::`scalar deleting destructor'_140e86c60  // src: GUESS (confidence: low) (sets the base vtable 141a405f0 and frees 8 bytes with bit 0 of the flags)
// sub_140e86c60: scalar deleting dtor body; set vptr, conditionally free(this, 8), return this
#include "types/GVClass_141a405f0.h"
extern "C" char DAT_141a405f0[];
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_140e86c60(GVClass_141a405f0* self /* src: EXE (the objects of vtable 141a405f0 this stores) */, char flags) {
    self->__vftable = DAT_141a405f0;
    if (flags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 8);
    return self;
}
