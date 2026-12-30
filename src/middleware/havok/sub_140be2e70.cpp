// name: BSScrapArray::~BSScrapArray_140be2e70  // src: GUESS (confidence: high) (frees the storage through BSScrapArrayAllocator::Deallocate and sets the size to 0)

namespace {
// Struct_140be2e70_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be2e70_a1 {
    unsigned char _pad_0[0x8];
    long long entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140be2e70_a1) == 0x20, "Struct_140be2e70_a1 layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
// Conditionally tears down scrap array at self and resets its count at +0x18, then calls sub_140ce0ca0 on that slot.
extern "C" void sub_140be2e70(Struct_140be2e70_a1* self /* src: GUESS (high) */) {
    try {
        void* p = &self->count;
        if (self->entries) {
            BSScrapArrayAllocator_Deallocate((ScrapArray*)self);
            p = &self->count;
            *(int*)p = 0;
        }
        reinterpret_cast<void (*)(void*)>(BSTArrayBase_dtor_e0ca0)(p);
    } catch (...) {
        throw;
    }
}
