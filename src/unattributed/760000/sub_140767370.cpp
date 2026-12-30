// name: ReleaseHolderAndReset  // src: GUESS (confidence: low) (conditionally releases holder at offset 0, zeroes counter at +0x10, then tail-calls a teardown routi)
// Conditional teardown of object at a1 (release holder, reset counter at +0x10), then tail-call sub_140ce0f30(a1).

namespace {
// Struct_140767370_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140767370_obj {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140767370_obj) == 0x18, "Struct_140767370_obj layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_140767370(Struct_140767370_obj* self) {
    try {
        Struct_140767370_obj* obj = self;  // src: GUESS (medium)
        // Release the holder at offset 0 only when it is non-null; the counter at +0x10 is reset in both paths.
        if (obj->entries) {
            BSTArrayHeapAllocator_Deallocate(obj);
            obj->count = 0;
            BSTArrayBase_dtor_e0ca0(&obj->count);
        } else {
            BSTArrayBase_dtor_e0ca0(&obj->count);
        }
        return ((long long (*)(void*))BSTArrayHeapAllocator_dtor)(obj);
    } catch (...) {
        throw;
    }
}
