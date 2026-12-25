// name: bnet::Callback::~Callback_BufferAnswer  // src: GUESS (confidence: medium) (Teardown: release handle at +0x80 via global hook, clear slots, invoke +0x10 callback on +0x8)
// Teardown: release handle at +0x80 via global hook, clear slots, invoke +0x10 callback on +0x8.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14128b440_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14128b440_self {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
    unsigned char _pad_18[0x68];
    void* unk80;                        // 80
    void* unk88;                        // 88
    void* unk90;                        // 90
};
static_assert(sizeof(Struct_14128b440_self) == 0x98, "Struct_14128b440_self layout");
}

typedef void* (*fn_t)(void*);

extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14128b440(Struct_14128b440_self* self) {
    try {
        void* p = self->unk80;
        if (p) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                ((fn_t)g_bnet_ModDetails_dtor_ptr)(p);
            self->unk80 = 0;
            self->unk88 = 0;
            self->unk90 = 0;
        }
        void* r = self->unk10;
        fn_t f = (fn_t)r;
        if (f)
            r = f(self->unk08);
        self->unk08 = 0;
        return r;
    } catch (...) {
        throw;
    }
}
