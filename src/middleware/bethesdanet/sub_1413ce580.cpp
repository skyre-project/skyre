// name: Delete_FixedVector_1413ce580  // src: GUESS (confidence: medium) (destroys the elements inside the vector or on the heap and frees the vector)
// Clears the element array at self (0x760-byte stride), resets count, runs sub_1413cf8e0 and optional hook.
#include "global_names.h"  // global names

namespace {
// Struct_1413ce580_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413ce580_self {
    char* heapBegin;                        // 00  src: GUESS (medium)
    char* heapEnd;                        // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long inlineCount;           // 18  src: GUESS (medium)
    unsigned char inlineItems[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413ce580_self) == 0x28, "Struct_1413ce580_self layout");
}
extern "C" void bnet_Entitlements_CombinedItem_dtor(void* elem);  // 1413cf970
extern "C" void* std_vector_dtor_cf8e0(void* self);  // 1413cf8e0
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1413ce580(long long* a1) {
    Struct_1413ce580_self* self = (Struct_1413ce580_self*)a1;
    if (!a1) return 0;
    char* b = self->heapBegin;
    char* e = self->heapEnd;
    if (b == e) {
        unsigned long long i = 0;
        if (self->inlineCount) {
            char* p = (char*)&self->inlineItems;
            do {
                bnet_Entitlements_CombinedItem_dtor(p);
                i++;
                p += 0x760;
            } while (i < self->inlineCount);
        }
    } else {
        do {
            if (b) bnet_Entitlements_CombinedItem_dtor(b);
            b += 0x760;
        } while (b != e);
        self->heapEnd = self->heapBegin;
    }
    self->inlineCount = 0;
    void* r = std_vector_dtor_cf8e0(self);
    if (g_bnet_ModDetails_dtor_pItem) {
        r = g_bnet_ModDetails_dtor_ptr;
        if (r) return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(self);
    }
    return r;
}
