// GUnopenedFile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GUnopenedFile.h
#include "types/GUnopenedFile.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a23900[];
extern "C" void GLock_dtor(void*);
extern "C" void operator_delete_sized(void* block, unsigned long long size);

// sub_140cf8ed0  name: GUnopenedFile::`scalar deleting destructor'  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.789; declared void * GUnopenedFile::`scalar deleting destructor'(unsigned int))
// bit 0 set: also free the object (size 0xC8) after teardown
// sub_140cf8ed0: scalar deleting destructor (vtable reset, DeleteCriticalSection at +0x98, optional free of size 0xC8)
void* GUnopenedFile::sub_140cf8ed0(char deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140cf8ed0);
    GUnopenedFile* self /* src: GUESS (medium) */ = (GUnopenedFile*)this;
    self->vtbl = GMemoryHeap_vftable;
    GLock_dtor(&self->lock);
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(self, 0xc8);
    return self;  // src: GUESS (low)
}
