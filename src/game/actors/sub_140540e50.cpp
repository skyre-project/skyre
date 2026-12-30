// name: Actor_ResetSubObject  // src: GUESS (confidence: low) (conditionally tears down sub-object at +0x18 via two helpers, then resets it)
// sub_140540e50: if (a->+8) { sub_140ce11f0(a); a->+0x18 = 0; } then sub_140ce0ca0(a+0x18).

namespace {
// Struct_140540e50_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140540e50_self {
    unsigned char _pad_0[0x8];
    long long entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140540e50_self) == 0x20, "Struct_140540e50_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_140540e50(Struct_140540e50_self* self /* src: GUESS (medium) */) {
    try {
        // Non-zero qword at +8 means the sub-object at +0x18 needs tearing down first.
        if (self->entries) {
            BSScrapArrayAllocator_Deallocate(self);
            self->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->count);
    } catch (...) {
        throw;
    }
}
