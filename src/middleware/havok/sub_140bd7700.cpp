// name: BSScrapArray::~BSScrapArray_140bd7700  // src: GUESS (confidence: high) (frees the storage through BSScrapArrayAllocator::Deallocate and sets the size to 0)
// sub_140bd7700: if (a1->[8]) { sub_140ce11f0(a1); *(u32*)(a1+0x18)=0; } then sub_140ce0ca0(a1+0x18)

namespace {
// Struct_140bd7700_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd7700_a1 {
    unsigned char _pad_0[0x8];
    long long entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140bd7700_a1) == 0x20, "Struct_140bd7700_a1 layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0

extern "C" void sub_140bd7700(Struct_140bd7700_a1* self /* src: GUESS (high) */) {
    try {
        if (self->entries) {
            BSScrapArrayAllocator_Deallocate((ScrapArray*)self);
            self->count = 0;
        }
        ((void (*)(char*))BSTArrayBase_dtor_e0ca0)((char*)&self->count);
    } catch (...) {
        throw;
    }
}
