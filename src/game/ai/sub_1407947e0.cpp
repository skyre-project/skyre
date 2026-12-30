// name: ReleaseOwnedArray  // src: GUESS (confidence: low) (frees the array at self+8 via sub_140ce11f0, zeroes self+0x18, then calls sub_140ce0ca0 on that subo)
// sub_1407947e0: if (a1->+8) { sub_140ce11f0(a1); a1->+0x18 = 0; } then sub_140ce0ca0(a1+0x18).

namespace {
// Struct_1407947e0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407947e0_self {
    unsigned char _pad_0[0x18];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407947e0_self) == 0x20, "Struct_1407947e0_self layout");
}

namespace {
// Struct_1407947e0_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407947e0_base {
    unsigned char _pad_0[0x8];
    long long storage;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1407947e0_base) == 0x20, "Struct_1407947e0_base layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_1407947e0(ScrapArray* self /* src: GUESS (medium) */) {
    try {
        Struct_1407947e0_base* base = (Struct_1407947e0_base*)self;  // src: GUESS (medium) byte view for raw offsets 0x8 and 0x18
        if (base->storage) {
            BSScrapArrayAllocator_Deallocate(self);
            base->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(((Struct_1407947e0_self*)self)->count);
    } catch (...) {
        throw;
    }
}
