// name: BSScrapArray<NamePairRecord0x20>::~BSScrapArray  // src: GUESS (confidence: high) (releases the two BSFixedStrings of each 0x20-byte element, then frees the storage)
// sub_140bd7ae0: release each 0x20-byte entry of a1->+8 (count at a1+0x18), clear the count, then tail-call sub_140ce0ca0.
#include <windows.h>

namespace {
// Struct_140bd7ae0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd7ae0_a1 {
    unsigned char _pad_0[0x8];
    char* items;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bd7ae0_a1) == 0x20, "Struct_140bd7ae0_a1 layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" void BSFixedString_Release(void);  // 140eb1100
extern "C" void* sub_140bd7ae0(Struct_140bd7ae0_a1* self /* src: GUESS (high) */) {
    try {
        char* rbx = self->items;
        unsigned* r14 = (unsigned*)&self->count;
        if (rbx) {
            if (*r14) {
                unsigned edi = *r14;
                do {
                    ((void (*)(void*))BSFixedString_Release)(rbx + 8);
                    ((void (*)(void*))BSFixedString_Release)(rbx);
                    rbx += 0x20;
                    --edi;
                } while (edi);
            }
            BSScrapArrayAllocator_Deallocate((ScrapArray*)self);
            *r14 = 0;
        }
        return ((void* (*)(void*))BSTArrayBase_dtor_e0ca0)(r14);
    } catch (...) {
        throw;
    }
}
