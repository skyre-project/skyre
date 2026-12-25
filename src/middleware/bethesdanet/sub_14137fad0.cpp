// name: bnet::Buffer::~Buffer_14137fad0  // src: GUESS (confidence: high) (clears size and end, frees the block and clears the pointers)
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14137fad0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14137fad0_self {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_14137fad0_self) == 0x20, "Struct_14137fad0_self layout");
}

extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

// Resets a 3-slot list head: optional callback on old head, then clears slots.
extern "C" void sub_14137fad0(void* p) {
    try {
        Struct_14137fad0_self* self = (Struct_14137fad0_self*)p;
        void* v = self->unk00;
        if (v != self->unk08)
            self->unk08 = v;
        self->unk18 = 0;
        if (v) {
            if (g_bnet_ModDetails_dtor_pItem) {
                void* f = g_bnet_ModDetails_dtor_ptr;
                if (f)
                    ((void (*)(void*))f)(v);
            }
            self->unk00 = 0;
            self->unk08 = 0;
            self->unk10 = 0;
        } else {
            self->unk00 = 0;
            self->unk08 = 0;
            self->unk10 = 0;
        }
    } catch (...) {
        throw;
    }
}
