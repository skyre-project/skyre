// name: BGSImpactManager::~BGSImpactManager  // src: GUESS (confidence: low) (releases the pointer at offset 0, tears down the member at +0x10, then chains to a base-style cleanu)
// sub_140643ed0: if (*(void**)self) { sub_140ce0ed0(self); *(int*)(self+0x10)=0; sub_140ce0ca0(self+0x10); } else sub_140ce0ca0(self+0x10); return sub_140ce0f30(self);

namespace {
// Struct_140643ed0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140643ed0_self {
    void* buffer;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140643ed0_self) == 0x18, "Struct_140643ed0_self layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" __int64 sub_140643ed0(Struct_140643ed0_self* heapArray /* src: GUESS (high) */) {
    Struct_140643ed0_self* self = heapArray;
    try {
        if (self->buffer) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->count = 0;
            BSTArrayBase_dtor_e0ca0(&self->count);
        } else {
            BSTArrayBase_dtor_e0ca0(&self->count);
        }
    } catch (...) {
        throw;
    }
    return ((__int64 (*)(void*))BSTArrayHeapAllocator_dtor)(self);
}
