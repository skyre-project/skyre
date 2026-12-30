// name: std::vector::~vector_141273c30  // src: GUESS (confidence: high) (destroys the elements, frees the block and clears the three pointers)
// sub_141273c30: if *(a1) non-null, call sub_141264fd0(*a1, a1[1], a1), optional DAT_143356370(*a1), then zero a1[0..2].
#include "global_names.h"  // global names

namespace {
// Struct_141273c30_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141273c30_a1 {
    void* begin;                        // 00  src: GUESS (medium)
    void* end;                        // 08  src: GUESS (medium)
    void* capacityEnd;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_141273c30_a1) == 0x18, "Struct_141273c30_a1 layout");
}
extern "C" void std_Destroy_range_0x910(void*, void*, void*);  // 141264fd0
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" __int64 sub_141273c30(Struct_141273c30_a1* self /* src: GUESS (medium) */) {
    __int64 result;
    void* v = self->begin;
    if (v) {
        std_Destroy_range_0x910(v, self->end, self);
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(self->begin);
        }
        self->begin = 0;
        self->end = 0;
        self->capacityEnd = 0;
        return 0;
    }
    return result;
}
