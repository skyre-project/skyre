// name: std::_Ref_count_obj::_Destroy_1405fdcc0  // src: EXE (RTTI: vtable slot 0 of std::_Ref_count_obj<BNETRequester::UInt32ListRequestResponse>)
// sub_1405fdcc0: conditional holder release at +0x48, member teardown at +0x58/+0x48/+0x38/+0x18

namespace {
// Struct_1405fdcc0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405fdcc0_a1 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x20];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x10];          // 38  src: SHAPE (embedded object: address only)
    void* entries;                        // 48  src: GUESS (medium)
    unsigned char _pad_50[0x8];
    unsigned int count;  // 58  src: GUESS (medium)
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_1405fdcc0_a1) == 0x60, "Struct_1405fdcc0_a1 layout");
}
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1405fdcc0(Struct_1405fdcc0_a1* p) {
    Struct_1405fdcc0_a1* self = p;
    try {
        if (self->entries) {
            BSTArrayHeapAllocator_Deallocate(&self->entries);
            self->count = 0;
        }
        ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(&self->count);
        ((void (*)(void*))BSTArrayHeapAllocator_dtor)(&self->entries);
        FreeBlockAndNull((void**)&self->unk38);
        FreeBlockAndNull((void**)&self->unk18);
    } catch (...) {
        throw;
    }
}
