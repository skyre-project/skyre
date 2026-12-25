// name: bnet::ReceivedMessage::~ReceivedMessage  // src: GUESS (confidence: medium) (Releases two guarded pointer-pair slots (+0x98 and +0x20) via DAT_143356370 callback, then zeroes them)
// Releases two guarded pointer-pair slots (+0x98 and +0x20) via DAT_143356370 callback, then zeroes them.
#include "global_names.h"  // global names

namespace {
// Struct_14141d410_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14141d410_self {
    unsigned char _pad_0[0x20];
    void* unk20;                        // 20
    void* unk28;                        // 28
    void* unk30;                        // 30
    unsigned char _pad_38[0x60];
    void* unk98;                        // 98
    void* unkA0;                        // A0
    void* unkA8;                        // A8
};
static_assert(sizeof(Struct_14141d410_self) == 0xB0, "Struct_14141d410_self layout");
}
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_14141d410(Struct_14141d410_self* self) {
    void* p = self->unk98;
    if (p) {
        if (g_bnet_ModDetails_dtor_pItem) {
            void (*f)(void*) = (void (*)(void*))g_bnet_ModDetails_dtor_ptr;
            if (f) f(p);
        }
        self->unk98 = 0;
        self->unkA0 = 0;
        self->unkA8 = 0;
    }
    p = self->unk20;
    if (p) {
        if (g_bnet_ModDetails_dtor_pItem) {
            void (*f)(void*) = (void (*)(void*))g_bnet_ModDetails_dtor_ptr;
            if (f) f(p);
        }
        self->unk20 = 0;
        self->unk28 = 0;
        self->unk30 = 0;
    }
}
