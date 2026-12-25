// name: ReleaseHolderAndChain  // src: GUESS (confidence: low) (conditionally tears down the holder at offset 0, zeroes a field at +0x10, then tail-calls a base tea)
// Conditional holder teardown, then tail-call sub_140ce0f30(a1).

namespace {
// Struct_1401af760_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401af760_base {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1401af760_base) == 0x18, "Struct_1401af760_base layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_1401af760(Struct_1401af760_base* self /* src: GUESS (low) (placeholder a1, object the function tears down) */) {
    Struct_1401af760_base* base = self;  // src: GUESS (low) (byte view of self for field offsets)
    try {
        if (base->unk00) {
            BSTArrayHeapAllocator_Deallocate(base);
            base->unk10 = 0;
            BSTArrayBase_dtor_e0ca0(&base->unk10);
        } else {
            BSTArrayBase_dtor_e0ca0(&base->unk10);
        }
    } catch (...) {
        throw;
    }
    return ((long long (*)(void*))BSTArrayHeapAllocator_dtor)(base);
}
