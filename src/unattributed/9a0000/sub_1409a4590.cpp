// name: ReleaseHandleAndDestroy  // src: GUESS (confidence: low) (conditionally releases holder at offset 0, clears +0x10 member, then tail-calls a destroy routine)
// sub_1409a4590: conditional teardown of object at +0x10 then tail-call sub_140ce0f30(this)

namespace {
// Struct_1409a4590_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409a4590_self {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1409a4590_self) == 0x18, "Struct_1409a4590_self layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30

extern "C" void sub_1409a4590(Struct_1409a4590_self* obj /* src: GUESS (medium) */) {
    typedef void (*Fn1)(void*);
    Struct_1409a4590_self* self = obj;  // src: GUESS (high) (alias of obj used for offset access)
    try {
        if (self->entries) {
            // holder at +0x0 is non-null: release it (sub_140ce0ed0 = BSTArrayBase::FreeBuffer), then clear +0x10
            BSTArrayHeapAllocator_Deallocate(self);
            self->count = 0;
            BSTArrayBase_dtor_e0ca0(&self->count);
        } else {
            BSTArrayBase_dtor_e0ca0(&self->count);
        }
    } catch (...) {
        throw;
    }
    return BSTArrayHeapAllocator_dtor(self);
}
