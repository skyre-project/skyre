// name: std::vector::~vector_141456200  // src: GUESS (confidence: high) (destroys the elements, frees the block and clears the three pointers)
// sub_141456200: if *a1 is set, call sub_141450310(*a1, a1[1], a1), invoke the optional DAT_143356370 hook on *a1, then clear a1[0..2] and return 0.
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141456200_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141456200_a1 {
    void* first;                        // 00  src: GUESS (medium)
    void* last;                        // 08  src: GUESS (medium)
    void* end;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141456200_a1) == 0x18, "Struct_141456200_a1 layout");
}

extern "C" void std_Destroy_range_0x70_50310(void*, void*, void*);  // 141450310
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" __int64 sub_141456200(Struct_141456200_a1* self /* src: GUESS (high) */) {
    if (self->first) {
        std_Destroy_range_0x70_50310(self->first, self->last, self);
        if (g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            if (f)
                ((void (*)(void*))f)(self->first);
        }
        self->first = 0;
        self->last = 0;
        self->end = 0;
        return 0;
    }
    return 0;
}
