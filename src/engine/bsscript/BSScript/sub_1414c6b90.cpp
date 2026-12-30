// name: BSTArray_ReleaseAndClear  // src: GUESS (confidence: low) (loops releasing pointer array at +0x8 using count at +0x18, frees storage, zeroes count, then tail-c)
// sub_1414c6b90: loop-release pointer array at +8 (count +0x18), tear down, zero count, tail-call sub_140ce0ca0.

namespace {
// Struct_1414c6b90_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c6b90_self {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c6b90_self) == 0x20, "Struct_1414c6b90_self layout");
}

namespace {
// Struct_1414c6b90_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c6b90_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1414c6b90_a1) == 0x10, "Struct_1414c6b90_a1 layout");
}
struct ScrapArray;
extern "C" void BSScript_Object_ReleaseHeld(void* pp) noexcept;  // 140383b70
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_1414c6b90(Struct_1414c6b90_self* self /* src: GUESS (medium) self-object pointer */) {
    try {
        void** entries = (void**)self->entries;  // src: GUESS (medium) pointer array at +0x8
        unsigned int* countPtr = (unsigned int*)&self->count;  // src: GUESS (medium) element count at +0x18
        if (entries) {
            if (*countPtr) {
                unsigned long long remaining = *countPtr;  // src: GUESS (high) loop counter from count
                do {
                    BSScript_Object_ReleaseHeld(entries++);
                    --remaining;
                } while (remaining);
            }
            BSScrapArrayAllocator_Deallocate(self);
            *countPtr = 0;
        }
    } catch (...) {
        throw;
    }
    BSTArrayBase_dtor_e0ca0(&self->count);
}
