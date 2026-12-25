// name: bnet::ServiceUrl::~ServiceUrl  // src: GUESS (confidence: low) (Conditionally releases the two owned pointers at this+0x220 and this+0 via the global release hook, then clears their slots)
// Conditionally releases the two owned pointers at this+0x220 and this+0 via the global release hook, then clears their slots.
#include "global_names.h"  // global names

namespace {
// Struct_1412f9f40_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f9f40_a1 {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    unsigned char _pad_18[0x208];
    void* unk220;                       // 220
    void* unk228;                       // 228
    void* unk230;                       // 230
};
static_assert(sizeof(Struct_1412f9f40_a1) == 0x238, "Struct_1412f9f40_a1 layout");
}
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_1412f9f40(Struct_1412f9f40_a1* a1) {
    try {
        void* p = a1->unk220;
        if (p) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
            a1->unk220 = 0;
            a1->unk228 = 0;
            a1->unk230 = 0;
        }
        p = a1->unk00;
        if (p) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
            a1->unk00 = 0;
            a1->unk08 = 0;
            a1->unk10 = 0;
        }
    } catch (...) {
        throw;
    }
}
