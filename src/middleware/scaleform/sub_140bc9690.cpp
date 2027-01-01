// name: GraphPhysicsStepListener::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of GraphPhysicsStepListener; destroys the object and frees it when bit 0 of the flags is set)
// sub_140bc9690: bhkIWorldStepListener ctor (member ctor, 30-elem array ctor, vtable store, optional sized delete when a2&1)
#include "types/_A0xfa78e63f__GraphPhysicsStepListener.h"
#include "global_names.h"  // global names

namespace {
// Struct_140bc9690_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bc9690_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned char smartPointers[0xF0];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char pointerArray[0x8];          // 108  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140bc9690_self) == 0x110, "Struct_140bc9690_self layout");
}
extern "C" void BSTArray_NiPointer_dtor_d7de0(void* p);  // 140bd7de0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_sized() throw(...);  // 1415a743c
extern "C" void NiPointer_Release_55d00(void* p);  // 140555d00
extern "C" char DAT_141a06300[];

extern "C" void* sub_140bc9690(Struct_140bc9690_self* self /* src: GUESS (medium) */, unsigned flags) noexcept {
    BSTArray_NiPointer_dtor_d7de0(&self->pointerArray);
    CRT_EHVectorDestructorIterator(&self->smartPointers, 8, 0x1E, NiPointer_Release_55d00);
    self->vtbl = bhkIWorldStepListener_vftable;
    if (flags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x128);
    return self;
}
