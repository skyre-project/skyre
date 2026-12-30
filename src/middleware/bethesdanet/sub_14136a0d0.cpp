// name: std::vector<bnet::Mods::CuratedList>::~vector  // src: GUESS (confidence: medium) (Destroys each 0xCF8-byte element of a vector-like {begin,end,cap} at a1, calls optional global hook on base, and zeroes the triple)
// Destroys each 0xCF8-byte element of a vector-like {begin,end,cap} at a1, calls optional global hook on base, and zeroes the triple.
#include "global_names.h"  // global names

namespace {
// Struct_14136a0d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14136a0d0_a1 {
    char* begin;                        // 00  src: GUESS (medium)
    char* end;                        // 08  src: GUESS (medium)
    void* capacityEnd;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14136a0d0_a1) == 0x18, "Struct_14136a0d0_a1 layout");
}
extern "C" void bnet_Mods_GetCuratedListResponse_dtor(void*);  // 141359ff0
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" __int64 sub_14136a0d0(Struct_14136a0d0_a1* self /* src: GUESS (medium) */) {
    char* b = self->begin;
    if (!b)
        return 0;
    char* e = self->end;
    if (b != e) {
        do {
            if (b)
                bnet_Mods_GetCuratedListResponse_dtor(b);
            b += 0xcf8;
        } while (b != e);
        b = self->begin;
    }
    if (g_bnet_ModDetails_dtor_pItem) {
        void* f = g_bnet_ModDetails_dtor_ptr;
        if (f)
            ((void (*)(void*))f)(b);
    }
    self->begin = 0;
    self->end = 0;
    self->capacityEnd = 0;
    return 0;
}
