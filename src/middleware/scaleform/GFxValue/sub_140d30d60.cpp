// name: GFxLogBase<GFxCharacter>::`scalar deleting destructor'  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.920; declared void * GFxLogBase<GFxCharacter>::`scalar deleting destructor'(unsigned int))
// sub_140d30d60: scalar deleting dtor - set vtable, optionally free(this, 8), return this
#include "types/GVClass_141a29d58.h"
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141a29d58[];

extern "C" void* sub_140d30d60(GVClass_141a29d58* self /* src: EXE (the objects of vtable 141a29d58 this stores) */, unsigned char flags /* src: GUESS (medium) */) {
    self->__vftable = DAT_141a29d58;
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(self, 8);
    return self;
}
