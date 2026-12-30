#include "types/_Ref_count_obj.h"
// name: std::_Ref_count_obj::_Destroy_1412c32a0  // src: EXE (RTTI: vtable slot 0 of std::_Ref_count_obj<BSPlatform::searchResultHandler>)
// sub_1412c32a0: tears down sub-objects at this+0x10 (calls on +0xA0, +0x78, +0x60/+0x70, +0x38 vcall).


namespace {
// Struct_1412c32a0_b: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1412c32a0_b {
    unsigned char _pad_0[0x38];
    void* ref;  // 38  src: GUESS (low)
    unsigned char _pad_40[0x20];
    void* unk60;  // 60
    unsigned char _pad_68[0x8];
    int unk70;  // 70
    unsigned char _pad_74[0x4];
    unsigned char unk78[0x18];          // 78  src: SHAPE (embedded object: address only)
    unsigned char unk90[0x8];           // 90  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412c32a0_b) == 0x98, "Struct_1412c32a0_b layout");
}
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void BSTArray_dtor_85690(void* p);  // 140585690
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_1412c32a0(_Ref_count_obj* self) {
    Struct_1412c32a0_b* b = (Struct_1412c32a0_b*)&self->unk10;
    FreeBlockAndNull((void**)&b->unk90);
    BSTArray_dtor_85690(&b->unk78);
    if (b->unk60) {
        BSTArrayHeapAllocator_Deallocate(&b->unk60);
        b->unk70 = 0;
    }
    ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(&b->unk70);
    ((void (*)(void*))BSTArrayHeapAllocator_dtor)(&b->unk60);
    char* heldRef = (char*)b->ref;
    if (heldRef) {
        (*(void (**)(void*, bool))(*(char**)heldRef + 0x20))(heldRef, heldRef != (char*)b);
        b->ref = 0;
    }
}
