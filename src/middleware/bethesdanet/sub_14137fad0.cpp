// name: bnet::Buffer::~Buffer_14137fad0  // src: GUESS (confidence: high) (clears size and end, frees the block and clears the pointers)
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14137fad0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14137fad0_self {
    void* begin;                        // 00  src: GUESS (medium)
    void* end;                        // 08  src: GUESS (medium)
    void* capacityEnd;                        // 10  src: GUESS (medium)
    void* count;                        // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14137fad0_self) == 0x20, "Struct_14137fad0_self layout");
}

extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

// Resets a 3-slot list head: optional callback on old head, then clears slots.
extern "C" void sub_14137fad0(void* p) {
    try {
        Struct_14137fad0_self* self = (Struct_14137fad0_self*)p;
        void* v = self->begin;
        if (v != self->end)
            self->end = v;
        self->count = 0;
        if (v) {
            if (g_bnet_ModDetails_dtor_pItem) {
                void* f = g_bnet_ModDetails_dtor_ptr;
                if (f)
                    ((void (*)(void*))f)(v);
            }
            self->begin = 0;
            self->end = 0;
            self->capacityEnd = 0;
        } else {
            self->begin = 0;
            self->end = 0;
            self->capacityEnd = 0;
        }
    } catch (...) {
        throw;
    }
}
