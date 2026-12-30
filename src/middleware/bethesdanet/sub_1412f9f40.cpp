// name: bnet::ServerAddress::~ServerAddress  // src: GUESS (confidence: high) (destroys one of the ServerTable's twenty 0x448 entries, whose constructor is ServerAddress's; frees two texts)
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

extern "C" void sub_1412f9f40(Struct_1412f9f40_a1* self /* src: GUESS (medium) */) {
    try {
        void* p = self->unk220;
        if (p) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
            self->unk220 = 0;
            self->unk228 = 0;
            self->unk230 = 0;
        }
        p = self->unk00;
        if (p) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
            self->unk00 = 0;
            self->unk08 = 0;
            self->unk10 = 0;
        }
    } catch (...) {
        throw;
    }
}
