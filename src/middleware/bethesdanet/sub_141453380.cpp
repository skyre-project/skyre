// name: std::vector::~vector_At48_141453380  // src: GUESS (confidence: high) (frees the block at +0x48 and clears the three pointers)
// sub_141453380: release two hooked allocations (+0x48 and +0x0) and clear their slots; returns last hook result.
#include "global_names.h"  // global names

namespace {
// Struct_141453380_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141453380_a1 {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    unsigned char _pad_18[0x30];
    void* unk48;                        // 48
    void* unk50;                        // 50
    void* unk58;                        // 58
};
static_assert(sizeof(Struct_141453380_a1) == 0x60, "Struct_141453380_a1 layout");
}
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_141453380(Struct_141453380_a1* self) {
    void* result = 0;
    try {
        void* unk48 = self->unk48;
        if (unk48) {
            if (g_bnet_ModDetails_dtor_pItem) {
                result = g_bnet_ModDetails_dtor_ptr;
                if (g_bnet_ModDetails_dtor_ptr)
                    result = ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(unk48);
            }
            self->unk48 = 0;
            self->unk50 = 0;
            self->unk58 = 0;
        }
        if (self->unk00) {
            if (g_bnet_ModDetails_dtor_pItem) {
                result = g_bnet_ModDetails_dtor_ptr;
                if (g_bnet_ModDetails_dtor_ptr)
                    result = ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(self->unk00);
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
