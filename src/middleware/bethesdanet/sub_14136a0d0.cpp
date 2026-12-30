// name: std::vector<bnet::Mods::CuratedList>::~vector  // src: GUESS (confidence: medium) (Destroys each 0xCF8-byte element of a vector-like {begin,end,cap} at a1, calls optional global hook on base, and zeroes the triple)
// Destroys each 0xCF8-byte element of a vector-like {begin,end,cap} at a1, calls optional global hook on base, and zeroes the triple.
#include "global_names.h"  // global names

namespace {
// Struct_14136a0d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14136a0d0_a1 {
    char* unk00;                        // 00
    char* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_14136a0d0_a1) == 0x18, "Struct_14136a0d0_a1 layout");
}
extern "C" void bnet_Mods_GetCuratedListResponse_dtor(void*);  // 141359ff0
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" __int64 sub_14136a0d0(Struct_14136a0d0_a1* self /* src: GUESS (medium) */) {
    char* b = self->unk00;
    if (!b)
        return 0;
    char* e = self->unk08;
    if (b != e) {
        do {
            if (b)
                bnet_Mods_GetCuratedListResponse_dtor(b);
            b += 0xcf8;
        } while (b != e);
        b = self->unk00;
    }
    if (g_bnet_ModDetails_dtor_pItem) {
        void* f = g_bnet_ModDetails_dtor_ptr;
        if (f)
            ((void (*)(void*))f)(b);
    }
    self->unk00 = 0;
    self->unk08 = 0;
    self->unk10 = 0;
    return 0;
}
