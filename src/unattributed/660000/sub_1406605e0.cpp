// name: ReleaseHolderPairs  // src: GUESS (confidence: low) (three conditional holder releases at offsets 0x30, 0x18, 0x0, each followed by dword clear and two h)
// Releases three holder pairs at this+0x30, +0x18, +0x0 (conditional holder release, dword clear, two helper calls).

namespace {
// Struct_1406605e0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406605e0_self {
    void* firstBuffer;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    int firstCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    void* secondBuffer;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    int secondCount;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
    void* thirdBuffer;  // 30  src: GUESS (low)
    unsigned char _pad_38[0x8];
    int thirdCount;  // 40  src: GUESS (low)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_1406605e0_self) == 0x48, "Struct_1406605e0_self layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1406605e0(Struct_1406605e0_self* obj /* src: GUESS (medium) */) {
    Struct_1406605e0_self* self = obj;  // src: GUESS (medium)
    try {
        // Release each holder only if it is set, then clear its paired dword.
        if (self->thirdBuffer) {
            BSTArrayHeapAllocator_Deallocate(&self->thirdBuffer);
            self->thirdCount = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->thirdCount);
        BSTArrayHeapAllocator_dtor(&self->thirdBuffer);

        if (self->secondBuffer) {
            BSTArrayHeapAllocator_Deallocate(&self->secondBuffer);
            self->secondCount = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->secondCount);
        BSTArrayHeapAllocator_dtor(&self->secondBuffer);

        if (self->firstBuffer) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->firstCount = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->firstCount);
        BSTArrayHeapAllocator_dtor(self);
    } catch (...) {
        throw;
    }
}
