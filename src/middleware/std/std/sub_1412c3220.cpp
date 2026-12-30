#include "types/_Ref_count_obj.h"
// name: std::_Ref_count_obj::_Destroy_1412c3220  // src: EXE (RTTI: vtable slot 0 of std::_Ref_count_obj<BSPlatform::contentFetchHandler>)
// sub_1412c3220: tears down the member block at this+0x10 and releases the object at this+0x38.


namespace {
// Struct_1412c3220_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1412c3220_p {
    unsigned char _pad_0[0x38];
    void* callback;  // 38  src: GUESS (medium)
    unsigned char _pad_40[0x10];
    void* entries;  // 50  src: GUESS (medium)
    unsigned char _pad_58[0x8];
    unsigned int count;  // 60  src: GUESS (medium)
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(Struct_1412c3220_p) == 0x68, "Struct_1412c3220_p layout");
}
struct UserContent;
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void BSPlatform_BSUserContent_dtor_5d0f0(UserContent* self);  // 14125d0f0

extern "C" void sub_1412c3220(_Ref_count_obj* self /* src: GUESS (medium) */) {
    Struct_1412c3220_p* p = (Struct_1412c3220_p*)&self->payload;
    BSPlatform_BSUserContent_dtor_5d0f0((UserContent*)&self->unk78);
    if (p->entries) {
        BSTArrayHeapAllocator_Deallocate(&p->entries);
        p->count = 0;
    }
    ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(&p->count);
    ((void (*)(void*))BSTArrayHeapAllocator_dtor)(&p->entries);
    char* obj = (char*)p->callback;
    if (obj) {
        (*(void (**)(void*, bool))(*(char**)obj + 0x20))(obj, obj != (char*)p);
        p->callback = 0;
    }
}
