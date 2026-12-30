// name: bnet::ChunkBuffer::Free  // src: GUESS (confidence: medium) (flag-gated virtual dispatch on a1[0]/a1[1], else tail-call global callback)
// sub_141471110: flag-gated virtual dispatch on a1[0]/a1[1], else tail-call global callback.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141471110_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141471110_a1 {
    unsigned char _pad_0[0x20];
    unsigned char isAllocated[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141471110_a1) == 0x28, "Struct_141471110_a1 layout");
}

extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_141471110(Struct_141471110_a1* self /* src: GUESS (high) */) {
    if (*(char*)&self->isAllocated) {
        (*(void (**)(void*, void*))(*(char**)((void**)self)[0] + 8))(((void**)self)[0], ((void**)self)[1]);
        *(char*)&self->isAllocated = 0;
    } else {
        void* v = ((void**)self)[1];
        if (v && g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            if (f) {
                ((void (*)(void*))f)(v);
            }
        }
    }
}
