// name: bnet::Account::DeleteSessionValidateResponse_1413bbd80  // src: GUESS (confidence: medium) (release owned sub-objects/buffers of a 0x170+ object via the global allocator, then free the object itself)
// sub_1413bbd80: release owned sub-objects/buffers of a 0x170+ object via the global allocator, then free the object itself.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413bbd80_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413bbd80_self {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    unsigned char _pad_18[0x30];
    void* unk48;                        // 48
    void* unk50;                        // 50
    void* unk58;                        // 58
    unsigned char _pad_60[0x30];
    void* unk90;                        // 90
    void* unk98;                        // 98
    void* unkA0;                        // A0
    unsigned char _pad_A8[0x48];
    void* unkF0;                        // F0
    void* unkF8;                        // F8
    void* unk100;                       // 100
    unsigned char _pad_108[0x68];
    unsigned char unk170[0x8];  // 170  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413bbd80_self) == 0x178, "Struct_1413bbd80_self layout");
}

extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;
extern "C" void sub_1413bc3d0(void* p);

extern "C" void sub_1413bbd80(Struct_1413bbd80_self* self) {
    if (!self)
        return;
    sub_1413bc3d0(&self->unk170);
    void* v = self->unkF0;
    if (v) {
        if (g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            if (f)
                ((void (*)(void*))f)(v);
        }
        self->unkF0 = 0;
        self->unkF8 = 0;
        self->unk100 = 0;
    }
    v = self->unk90;
    if (v) {
        if (g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            if (f)
                ((void (*)(void*))f)(v);
        }
        self->unk90 = 0;
        self->unk98 = 0;
        self->unkA0 = 0;
    }
    v = self->unk48;
    if (v) {
        if (g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            if (f)
                ((void (*)(void*))f)(v);
        }
        self->unk48 = 0;
        self->unk50 = 0;
        self->unk58 = 0;
    }
    v = self->unk00;
    if (v) {
        if (g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            if (f)
                ((void (*)(void*))f)(v);
        }
        self->unk00 = 0;
        self->unk08 = 0;
        self->unk10 = 0;
    }
    if (g_bnet_ModDetails_dtor_pItem) {
        void* f = g_bnet_ModDetails_dtor_ptr;
        if (f)
            ((void (*)(void*))f)(self);
    }
}
