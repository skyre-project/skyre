// name: std::vector::~vector_14126e590  // src: GUESS (confidence: high) (destroys the elements, frees the block and clears the three pointers)
// sub_14126e590: if *(a1) non-null, release via sub_141264f50 and optional global hook; then zero the 3-slot record.
#include "global_names.h"  // global names

namespace {
// Struct_14126e590_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14126e590_p {
    void* begin;                        // 00  src: GUESS (medium)
    void* end;                        // 08  src: GUESS (medium)
    long long capacityEnd;                    // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14126e590_p) == 0x18, "Struct_14126e590_p layout");
}
extern "C" void std_Destroy_range_64f50(void* a, void* b, void* c);  // 141264f50
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" __int64 sub_14126e590(Struct_14126e590_p* p) {
    void* unk00 = p->begin;
    if (unk00) {
        std_Destroy_range_64f50(unk00, p->end, p);
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(p->begin);
        }
    }
    p->begin = 0;
    p->end = 0;
    p->capacityEnd = 0;
    return 0;
}
