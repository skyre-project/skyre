// name: ReleaseHolderAndDestroyBase  // src: GUESS (confidence: low) (releases the pointer at offset 0 if set, clears +0x10, then tail-calls a base-cleanup routine on sel)
// sub_1403041d0: if *(p) non-null, call ed0(p), zero dword at p+0x10; then ca0(p+0x10); tail-call f30(p)

namespace {
// Struct_1403041d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403041d0_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1403041d0_self) == 0x18, "Struct_1403041d0_self layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1403041d0(Struct_1403041d0_self* obj /* src: GUESS (medium) */) {
    Struct_1403041d0_self* self = obj;
    try {
        // offset 0 holds a pointer that must be released first
        if (self->unk00) {
            BSTArrayHeapAllocator_Deallocate(self);
            // clear the dword at +0x10 before the base cleanup runs
            self->unk10 = 0;
            BSTArrayBase_dtor_e0ca0(&self->unk10);
        } else {
            BSTArrayBase_dtor_e0ca0(&self->unk10);
        }
    } catch (...) {
        // rethrow only; keeps the EH region that the original code has
        throw;
    }
    BSTArrayHeapAllocator_dtor(self);
}
