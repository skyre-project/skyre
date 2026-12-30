// name: MemoryManager::ResetHolderSlot  // src: GUESS (confidence: low) (conditionally releases holder at +0x58, zeroes +0x68 slot, then calls sub_140ce0ca0 on it)
// sub_140812b80: conditional reset of this+0x58 holder, then teardown via sub_140ce0ca0 / sub_140ce0f30.

namespace {
// Struct_140812b80_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140812b80_self {
    unsigned char _pad_0[0x58];
    void* entries;  // 58  src: GUESS (medium)
    unsigned char _pad_60[0x8];
    unsigned char entryCount[0x8];  // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140812b80_self) == 0x70, "Struct_140812b80_self layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder /* src: GUESS (low) */);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

namespace {
struct Scope {
    void** h;  // src: GUESS (low)
    ~Scope() { BSTArrayHeapAllocator_dtor(h); }
};
}

extern "C" void sub_140812b80(Struct_140812b80_self* self /* src: GUESS (low) */) {
    Scope g{(void**)&self->entries};  // src: GUESS (low)
    char* slot;  // src: GUESS (medium)
    if (self->entries) {
        BSTArrayHeapAllocator_Deallocate(&self->entries);
        slot = (char*)&self->entryCount;
        *(unsigned*)slot = 0;
    } else {
        slot = (char*)&self->entryCount;
    }
    BSTArrayBase_dtor_e0ca0(slot);
}
