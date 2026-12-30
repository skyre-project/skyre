// name: BSScrapArray<NamedValue0x10>::~BSScrapArray  // src: GUESS (confidence: high) (releases the BSFixedString of each 16-byte element, then frees the storage)
// Walks a 16-byte-stride array at +0x8 (count at +0x18), calls sub_140ce11f0, zeroes count, tail-calls sub_140ce0ca0.
#include <windows.h>

namespace {
// Struct_140bd7c70_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd7c70_a1 {
    unsigned char _pad_0[0x8];
    char* items;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bd7c70_a1) == 0x20, "Struct_140bd7c70_a1 layout");
}

struct ScrapArray;

extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" void BSFixedString_Release(void);  // 140eb1100

extern "C" void sub_140bd7c70(Struct_140bd7c70_a1* self /* src: GUESS (high) */) {
    try {
        char* rbx = self->items;
        unsigned* r14 = (unsigned*)&self->count;
        if (rbx) {
            if (*r14) {
                unsigned edi = *r14;
                do {
                    ((void (*)(void*))BSFixedString_Release)(rbx);
                    rbx += 0x10;
                    --edi;
                } while (edi);
            }
            BSScrapArrayAllocator_Deallocate((ScrapArray*)self);
            *r14 = 0;
        }
    } catch (...) {
        throw;
    }
    return BSTArrayBase_dtor_e0ca0();
}
