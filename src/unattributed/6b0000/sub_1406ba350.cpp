// name: ReleaseHeldObjectAndDestroy  // src: GUESS (confidence: low) (releases the pointer at offset 0 if set, zeroes +0x10, then tail-calls a teardown routine on self; l)
// sub_1406ba350: if *(a1) { sub_140ce0ed0(a1); [a1+0x10]=0; } sub_140ce0ca0(a1+0x10); tail-jump sub_140ce0f30(a1).

namespace {
// Struct_1406ba350_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406ba350_self {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1406ba350_self) == 0x18, "Struct_1406ba350_self layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_1406ba350(Struct_1406ba350_self* objPtr /* src: GUESS (medium) (raw object address passed in rcx) */) {
    Struct_1406ba350_self* self = objPtr;  // src: GUESS (high) (raw object pointer, no class header available)
    try {
        // Release the held object first when the pointer at offset 0 is set.
        if (self->entries) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->count = 0;
            BSTArrayBase_dtor_e0ca0(&self->count);
        } else {
            BSTArrayBase_dtor_e0ca0(&self->count);
        }
    } catch (...) {
        throw;
    }
    return ((long long (*)(void*))BSTArrayHeapAllocator_dtor)(self);
}
