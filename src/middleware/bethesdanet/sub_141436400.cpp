// name: bnet::Account::RetrieveExternalResponse::~RetrieveExternalResponse  // src: GUESS (confidence: medium) (release five owned pointer blocks in the object and clear flag at +0x264)
// sub_141436400: release five owned pointer blocks in the object and clear flag at +0x264.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141436400_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141436400_a1_2 {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141436400_a1_2) == 0x8, "Struct_141436400_a1_2 layout");
}

namespace {
// Struct_141436400_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141436400_a1 {
    unsigned char _pad_0[0x60];
    unsigned char unk60[0x70];          // 60  src: SHAPE (embedded object: address only)
    unsigned char unkD0[0x70];          // D0  src: SHAPE (embedded object: address only)
    unsigned char unk140[0x124];        // 140  src: SHAPE (embedded object: address only)
    char unk264;                        // 264
    unsigned char _pad_265[0xB];
    unsigned char unk270[0x8];  // 270  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141436400_a1) == 0x278, "Struct_141436400_a1 layout");
}

extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
__forceinline void relBlk(void** s) {
    void* v = s[0];
    if (v) {
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr) g_bnet_ModDetails_dtor_ptr(v);
        }
        s[0] = 0;
        s[1] = 0;
        s[2] = 0;
    }
}
}

extern "C" void sub_141436400(Struct_141436400_a1* self /* src: GUESS (high) */) {
    relBlk((void**)&self->unk270);
    if (self->unk264)
        self->unk264 = 0;
    relBlk((void**)&self->unk140);
    relBlk((void**)&self->unkD0);
    relBlk((void**)&self->unk60);
    relBlk((void**)((Struct_141436400_a1_2*)self)->unk00);
}
