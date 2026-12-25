// name: bnet::Response::~Response  // src: GUESS (confidence: medium) (release two owned slots (+0x808 and +0x10) through a guarded callback, then zero their fields)
// sub_141390aa0: release two owned slots (+0x808 and +0x10) through a guarded callback, then zero their fields.
#include "global_names.h"  // global names

namespace {
// Struct_141390aa0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141390aa0_self {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
    unsigned char _pad_28[0x7E0];
    void* unk808;                       // 808
    void* unk810;                       // 810
    void* unk818;                       // 818
};
static_assert(sizeof(Struct_141390aa0_self) == 0x820, "Struct_141390aa0_self layout");
}
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_141390aa0(Struct_141390aa0_self* self) {
    void* v = self->unk808;
    if (v) {
        if (g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            if (f) ((void (*)(void*))f)(v);
        }
        self->unk808 = 0;
        self->unk810 = 0;
        self->unk818 = 0;
    }
    v = self->unk10;
    if (v) {
        if (g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            if (f) ((void (*)(void*))f)(v);
        }
        self->unk10 = 0;
        self->unk18 = 0;
        self->unk20 = 0;
    }
}
