// name: GFxLogBase<GFxCharacter>::`scalar deleting destructor'  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.920; declared void * GFxLogBase<GFxCharacter>::`scalar deleting destructor'(unsigned int))
// sub_140d30d60: scalar deleting dtor - set vtable, optionally free(this, 8), return this
#include "types/GVClass_141a29d58.h"
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141a29d58[];

extern "C" void* sub_140d30d60(GVClass_141a29d58* a1 /* src: EXE (the objects of vtable 141a29d58 this stores) */, unsigned char a2) {
    a1->__vftable = DAT_141a29d58;
    if ((a2 & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(a1, 8);
    return a1;
}
