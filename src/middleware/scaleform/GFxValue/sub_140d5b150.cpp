// name: GFxLogBase<GASEnvironment>::`scalar deleting destructor'  // src: GUESS (confidence: medium) (sets the base vtable 141a2b958 and frees 8 bytes with bit 0 of the flags)
// Scalar deleting destructor: set vtable; if (flags & 1) free(this, 8); return this.
#include "types/GASEnvironment.h"
#include "global_names.h"
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141a2b958[];

extern "C" void* sub_140d5b150(GASEnvironment* self /* src: EXE (the objects of vtable 141a2b958 this stores) */, char flags /* src: GUESS (medium) */) {
    self->__vftable = GFxLogBase_GASEnvironment_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 8u);
    return self;
}
