// name: std::vector::~vector_At48_14141af00  // src: GUESS (confidence: high) (frees the block at +0x48 and clears the three pointers)
// Releases two owned pointers via the global free hook (DAT_143356370) and zeroes their slots.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14141af00_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14141af00_a1 {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    unsigned char _pad_18[0x30];
    void* unk48;                        // 48
    void* unk50;                        // 50
    void* unk58;                        // 58
};
static_assert(sizeof(Struct_14141af00_a1) == 0x60, "Struct_14141af00_a1 layout");
}

extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14141af00(Struct_14141af00_a1* self /* src: GUESS (high) */) {
    void* result = 0;
    try {
        void* p = self->unk48;
        if (p) {
            if (g_bnet_ModDetails_dtor_pItem) {
                result = g_bnet_ModDetails_dtor_ptr;
                if (g_bnet_ModDetails_dtor_ptr)
                    result = ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
            }
            self->unk48 = 0;
            self->unk50 = 0;
            self->unk58 = 0;
        }
        p = self->unk00;
        if (p) {
            if (g_bnet_ModDetails_dtor_pItem) {
                result = g_bnet_ModDetails_dtor_ptr;
                if (g_bnet_ModDetails_dtor_ptr)
                    result = ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
            }
            self->unk00 = 0;
            self->unk08 = 0;
            self->unk10 = 0;
        }
    } catch (...) {
        throw;
    }
    return result;
}
