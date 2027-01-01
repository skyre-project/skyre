// name: BSPlatform::ContentVersion::`scalar deleting destructor'  // src: GUESS (confidence: medium) (Destroys the sub-objects of the object at a1 (BSPlatform::ContentVersion::`scalar deleting destructor'); optionally frees it with size 0xB0 when flags&1; returns a1)
// Destroys the sub-objects of the object at a1 (sub_14129a4c0); optionally frees it with size 0xB0 when flags&1; returns a1.
#include <windows.h>

namespace {
// Struct_14129a4c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14129a4c0_a1 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x10];          // 28  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x18];          // 38  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x10];          // 50  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x20];          // 60  src: SHAPE (embedded object: address only)
    void* items;                        // 80  src: GUESS (medium)
    unsigned char _pad_88[0x8];
    int count;  // 90  src: GUESS (medium)
    unsigned char _pad_94[0x4];
    unsigned char unk98[0x8];  // 98  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14129a4c0_a1) == 0xA0, "Struct_14129a4c0_a1 layout");
}

extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void BSTArrayBase_dtor_e0ca0() throw(...);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_14129a4c0(Struct_14129a4c0_a1* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) noexcept {
    FreeBlockAndNull((void**)&self->unk98);
    if (self->items != 0) {
        BSTArrayHeapAllocator_Deallocate(&self->items);
        self->count = 0;
    }
    ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(&self->count);
    ((void (*)(void*))BSTArrayHeapAllocator_dtor)(&self->items);
    FreeBlockAndNull((void**)&self->unk60);
    FreeBlockAndNull((void**)&self->unk50);
    FreeBlockAndNull((void**)&self->unk38);
    FreeBlockAndNull((void**)&self->unk28);
    BSPlatform_ContentId_dtor((char*)self);
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(self, 0xb0);
    return self;
}
