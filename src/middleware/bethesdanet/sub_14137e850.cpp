// name: std::vector::~vector_14137e850  // src: GUESS (confidence: high) (destroys the elements, frees the block and clears the three pointers)
// sub_14137e850: release-and-clear a 3-pointer record at a1 (calls sub_14137bde0, then optional callback DAT_143356370 on *a1, then zeroes the fields).
#include "global_names.h"  // global names

namespace {
// Struct_14137e850_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14137e850_p {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_14137e850_p) == 0x18, "Struct_14137e850_p layout");
}
extern "C" void std_Destroy_range_7bde0(void* a, void* b, void* c);  // 14137bde0
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" __int64 sub_14137e850(void* self /* src: GUESS (medium) */) {
    Struct_14137e850_p* p = (Struct_14137e850_p*)self;
    void* v = p->unk00;
    if (v) {
        std_Destroy_range_7bde0(v, p->unk08, self);
        if (g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            if (f)
                ((void (*)(void*))f)(p->unk00);
        }
        p->unk00 = 0;
        p->unk08 = 0;
        p->unk10 = 0;
        return 0;
    }
    return 0;
}
