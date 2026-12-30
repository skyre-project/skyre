// name: ReleaseHolderAndDestroy  // src: GUESS (confidence: low) (releases holder at offset 0 if set, clears and destroys member at +0x10, then tail-calls a base clea)
// sub_1401ae9e0: if (*(void**)a1) { ed0(a1); *(int*)(a1+0x10)=0; } ca0(a1+0x10); tail f30(a1)

namespace {
// Struct_1401ae9e0_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401ae9e0_obj {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1401ae9e0_obj) == 0x18, "Struct_1401ae9e0_obj layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1401ae9e0(Struct_1401ae9e0_obj* self /* src: GUESS (medium) */) {
    Struct_1401ae9e0_obj* obj = self;  // src: GUESS (medium) byte view of self for field offsets
    try {
        // Buffer at offset 0 is freed first (BSTArrayBase::FreeBuffer), then the count at +0x10 is reset.
        if (obj->entries) {
            BSTArrayHeapAllocator_Deallocate(obj);
            obj->count = 0;
            BSTArrayBase_dtor_e0ca0(&obj->count);
        } else {
            BSTArrayBase_dtor_e0ca0(&obj->count);
        }
    } catch (...) {
        throw;
    }
    BSTArrayHeapAllocator_dtor(obj);
}
