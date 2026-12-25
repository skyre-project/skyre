// name: bnet::FileChunk::~FileChunk  // src: GUESS (confidence: low) (release two owned slots (+0x60 and +0x00) via global release hook after bnet::Buffer::Close(this+0xc0))
// sub_1412d1c30: release two owned slots (+0x60 and +0x00) via global release hook after sub_14126dff0(this+0xc0).
#include "global_names.h"  // global names

namespace {
// Struct_1412d1c30_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412d1c30_self {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    unsigned char _pad_18[0x48];
    void* unk60;                        // 60
    void* unk68;                        // 68
    void* unk70;                        // 70
    unsigned char _pad_78[0x48];
    unsigned char unkC0[0x8];  // C0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412d1c30_self) == 0xC8, "Struct_1412d1c30_self layout");
}
typedef void (*release_fn_1412d1c30)(void*);
extern "C" void bnet_Buffer_Close_6dff0(void*);  // 14126dff0
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_1412d1c30(Struct_1412d1c30_self* self) {
    try {
        bnet_Buffer_Close_6dff0(&self->unkC0);
        void* v = self->unk60;
        if (v) {
            if (g_bnet_ModDetails_dtor_pItem) {
                if (g_bnet_ModDetails_dtor_ptr)
                    ((release_fn_1412d1c30)g_bnet_ModDetails_dtor_ptr)(v);
            }
            self->unk60 = 0;
            self->unk68 = 0;
            self->unk70 = 0;
        }
        v = self->unk00;
        if (v) {
            if (g_bnet_ModDetails_dtor_pItem) {
                if (g_bnet_ModDetails_dtor_ptr)
                    ((release_fn_1412d1c30)g_bnet_ModDetails_dtor_ptr)(v);
            }
            self->unk00 = 0;
            self->unk08 = 0;
            self->unk10 = 0;
        }
    } catch (...) {
        throw;
    }
}
