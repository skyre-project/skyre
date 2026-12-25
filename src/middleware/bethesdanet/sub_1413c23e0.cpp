// name: std::vector::~vector_At48_1413c23e0  // src: GUESS (confidence: high) (frees the block at +0x48 and clears the three pointers)
// Releases the two owned pointers (+0x48 and +0x0) via the global free hook, then zeroes their slots.
#include "global_names.h"  // global names

namespace {
// Struct_1413c23e0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413c23e0_p {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    unsigned char _pad_18[0x30];
    void* unk48;                        // 48
    void* unk50;                        // 50
    void* unk58;                        // 58
};
static_assert(sizeof(Struct_1413c23e0_p) == 0x60, "Struct_1413c23e0_p layout");
}
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_1413c23e0(Struct_1413c23e0_p* p) {
    void* v = p->unk48;
    if (v) {
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(v);
        }
        p->unk48 = 0;
        p->unk50 = 0;
        p->unk58 = 0;
    }
    v = p->unk00;
    if (v) {
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(v);
        }
        p->unk00 = 0;
        p->unk08 = 0;
        p->unk10 = 0;
    }
}
