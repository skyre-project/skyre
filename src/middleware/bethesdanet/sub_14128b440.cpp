// name: bnet::Callback::~Callback_BufferAnswer  // src: GUESS (confidence: medium) (Teardown: release handle at +0x80 via global hook, clear slots, invoke +0x10 callback on +0x8)
// Teardown: release handle at +0x80 via global hook, clear slots, invoke +0x10 callback on +0x8.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14128b440_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14128b440_self {
    unsigned char _pad_0[0x8];
    void* resource;                        // 08  src: GUESS (low)
    void* deleter;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x68];
    void* itemsBegin;                        // 80  src: GUESS (low)
    void* itemsEnd;                        // 88  src: GUESS (low)
    void* itemsCapacity;                        // 90  src: GUESS (low)
};
static_assert(sizeof(Struct_14128b440_self) == 0x98, "Struct_14128b440_self layout");
}

typedef void* (*fn_t)(void*);

extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14128b440(Struct_14128b440_self* self) {
    try {
        void* p = self->itemsBegin;
        if (p) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                ((fn_t)g_bnet_ModDetails_dtor_ptr)(p);
            self->itemsBegin = 0;
            self->itemsEnd = 0;
            self->itemsCapacity = 0;
        }
        void* r = self->deleter;
        fn_t f = (fn_t)r;
        if (f)
            r = f(self->resource);
        self->resource = 0;
        return r;
    } catch (...) {
        throw;
    }
}
