// name: BSScrapArray<NamedRecord0x48>::~BSScrapArray  // src: GUESS (confidence: high) (destroys the two arrays and releases the name of each 0x48-byte element, then frees the storage)
// sub_140bd79d0: clear a 0x48-stride record array at a1+8 (count at a1+0x18), then tail-call sub_140ce0ca0(&count).

namespace {
// Struct_140bd79d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd79d0_a1 {
    unsigned char _pad_0[0x8];
    char* items;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bd79d0_a1) == 0x20, "Struct_140bd79d0_a1 layout");
}
struct ScrapArray;
extern "C" void TwoScrapArrays0x40_dtor(char* self);  // 140bd91d0
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" void BSFixedString_Release(void);  // 140eb1100

extern "C" void* sub_140bd79d0(Struct_140bd79d0_a1* self /* src: GUESS (high) */) {
    try {
        char* b = self->items;
        unsigned* cnt = (unsigned*)&self->count;
        if (b) {
            if (*cnt) {
                size_t n = *cnt;
                do {
                    TwoScrapArrays0x40_dtor(b + 8);
                    ((void (*)(char*))BSFixedString_Release)(b);
                    b += 0x48;
                    --n;
                } while (n);
            }
            BSScrapArrayAllocator_Deallocate((ScrapArray*)self);
            *cnt = 0;
        }
        return ((void* (*)(void*))BSTArrayBase_dtor_e0ca0)(cnt);
    } catch (...) {
        throw;
    }
}
