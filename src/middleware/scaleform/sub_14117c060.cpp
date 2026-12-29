// name: GMemoryHeapPT::`scalar deleting destructor'  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.838; declared void * GMemoryHeapPT::`scalar deleting destructor'(unsigned int))
// Scalar deleting dtor: set vtable, DeleteCriticalSection(this+0x98), if (flag&1) sized-free(this,0xd8); returns this.
#include "global_names.h"  // global names

namespace {
// Struct_14117c060_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14117c060_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x90];
    unsigned char unk98[0x8];  // 98  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14117c060_a1) == 0xA0, "Struct_14117c060_a1 layout");
}
extern "C" char DAT_141a23900[];
extern "C" void GLock_dtor();  // 140d6eb90
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_14117c060(Struct_14117c060_a1* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    self->unk00 = GMemoryHeap_vftable;
    ((void (*)(void*))GLock_dtor)(&self->unk98);
    if (flags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0xd8);
    return self;
}
