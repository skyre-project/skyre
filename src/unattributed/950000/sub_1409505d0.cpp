// name: ReleaseHeldResource  // src: GUESS (confidence: low) (tests first qword, releases it via sub_140ce0ed0, clears +0x10, then finalizes self)
// sub_1409505d0: if *self is set, run sub_140ce0ed0 and clear dword +0x10; then sub_140ce0ca0(self+0x10) and tail-call sub_140ce0f30(self).

namespace {
// Struct_1409505d0_heldHandle: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409505d0_heldHandle {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1409505d0_heldHandle) == 0x18, "Struct_1409505d0_heldHandle layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" __int64 sub_1409505d0(Struct_1409505d0_heldHandle* self) {
    try {
        Struct_1409505d0_heldHandle* heldHandle = self;  // src: GUESS (low) first qword of self, the held resource handle released via sub_140ce0ed0
        if (heldHandle->entries) {
            BSTArrayHeapAllocator_Deallocate(heldHandle);
            self->count = 0;  // clear the companion dword once the handle is released
            BSTArrayBase_dtor_e0ca0(&self->count);
        } else {
            BSTArrayBase_dtor_e0ca0(&self->count);
        }
    } catch (...) {
        throw;  // no local cleanup; propagate unchanged
    }
    return ((__int64 (*)(void*))BSTArrayHeapAllocator_dtor)(self);
}
