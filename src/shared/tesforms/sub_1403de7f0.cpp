// name: Cleanup_ReleaseOptionalHolder  // src: GUESS (confidence: low) (releases optional holder at +8, zeroes dword at +0x18, runs cleanup callbacks; no callers or named c)
// sub_1403de7f0: optional holder release at a1+8, zero dword at a1+0x18, then cleanup callbacks.

namespace {
// Struct_1403de7f0_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403de7f0_holder {
    unsigned char _pad_0[0x10];
    int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403de7f0_holder) == 0x14, "Struct_1403de7f0_holder layout");
}

namespace {
// Struct_1403de7f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403de7f0_self {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403de7f0_self) == 0x20, "Struct_1403de7f0_self layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self) throw(...);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder) throw(...);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self) throw(...);  // 140ce0f30

extern "C" void sub_1403de7f0(Struct_1403de7f0_self* self /* src: GUESS (high) */) noexcept {
    Struct_1403de7f0_holder* holder = (Struct_1403de7f0_holder*)&self->entries;  // src: GUESS (medium) address of the optional holder at +0x8
    try {
        char* target;  // src: GUESS (medium) pointer handed to the first cleanup callback
        if (self->entries) {
            BSTArrayHeapAllocator_Deallocate(holder);
            target = (char*)&holder->count;
            holder->count = 0;
        } else {
            target = (char*)&self->count;
        }
        BSTArrayBase_dtor_e0ca0(target);
        BSTArrayHeapAllocator_dtor(holder);
    } catch (...) {
        throw;
    }
}
