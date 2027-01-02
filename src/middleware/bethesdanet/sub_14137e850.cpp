// name: std::vector::~vector_14137e850  // src: GUESS (confidence: high) (destroys the elements, frees the block and clears the three pointers)
// sub_14137e850: release-and-clear a 3-pointer record at a1 (calls sub_14137bde0, then optional callback DAT_143356370 on *a1, then zeroes the fields).
#include "global_names.h"  // global names

namespace {
// Struct_14137e850_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14137e850_self {
    void* begin;                        // 00  src: GUESS (medium)
    void* end;                        // 08  src: GUESS (medium)
    void* capacityEnd;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14137e850_self) == 0x18, "Struct_14137e850_self layout");
}
extern "C" void std_Destroy_range_7bde0(void*, void*, void*);  // 14137bde0
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_14137e850(Struct_14137e850_self* self) {
    void* v = self->begin;
    if (v) {
        std_Destroy_range_7bde0(v, self->end, self);
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(self->begin);
        }
        self->begin = 0;
        self->end = 0;
        self->capacityEnd = 0;
    }
}
