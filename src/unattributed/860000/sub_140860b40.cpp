// name: ReleaseHandleSlot  // src: GUESS (confidence: low) (conditionally releases the pointer at self+8, zeroes the dword at self+0x18, then calls two cleanup )
// sub_140860b40: if *(a1+8) then release it via sub_140ce0ed0 and zero dword at a1+0x18; pick holder; call sub_140ce0ca0(holder); return sub_140ce0f30(a1+8).

namespace {
// Struct_140860b40_handleSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140860b40_handleSlot {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140860b40_handleSlot) == 0x18, "Struct_140860b40_handleSlot layout");
}

namespace {
// Struct_140860b40_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140860b40_self {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140860b40_self) == 0x20, "Struct_140860b40_self layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self) throw(...);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder) throw(...);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self) throw(...);  // 140ce0f30

extern "C" __int64 sub_140860b40(Struct_140860b40_self* self /* src: GUESS (high) */) noexcept {
    try {
        Struct_140860b40_handleSlot* handleSlot = (Struct_140860b40_handleSlot*)&self->entries;  // src: GUESS (medium)
        char* cleanupTarget;  // src: GUESS (medium)
        if (self->entries) {
            BSTArrayHeapAllocator_Deallocate(handleSlot);
            cleanupTarget = (char*)&handleSlot->count;
            *(int*)cleanupTarget = 0;
        } else {
            cleanupTarget = (char*)&self->count;
        }
        BSTArrayBase_dtor_e0ca0(cleanupTarget);
        return ((__int64 (*)(void*))BSTArrayHeapAllocator_dtor)(handleSlot);
    } catch (...) {
        throw;
    }
}
