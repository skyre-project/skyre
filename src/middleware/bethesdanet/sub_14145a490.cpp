// name: bnet::Session::TokenResponse::~TokenResponse  // src: GUESS (confidence: medium) (Releases the owned pointer slots of the object at this (bnet::Session::TokenResponse::~TokenResponse))
// Releases the owned pointer slots of the object at this (sub_14145a490).
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14145a490_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14145a490_a1_2 {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14145a490_a1_2) == 0x8, "Struct_14145a490_a1_2 layout");
}

namespace {
// Struct_14145a490_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14145a490_a1 {
    unsigned char _pad_0[0x808];
    unsigned char unk808[0x80];         // 808  src: SHAPE (embedded object: address only)
    unsigned char unk888[0x48];         // 888  src: SHAPE (embedded object: address only)
    unsigned char unk8D0[0x48];         // 8D0  src: SHAPE (embedded object: address only)
    unsigned char unk918[0x48];         // 918  src: SHAPE (embedded object: address only)
    unsigned char unk960[0x60];         // 960  src: SHAPE (embedded object: address only)
    unsigned char unk9C0[0x8];          // 9C0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14145a490_a1) == 0x9C8, "Struct_14145a490_a1 layout");
}

extern "C" void sub_1413bc3d0(void* p);
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

namespace {
__forceinline void releaseSlots(void** s) {
    void* p = s[0];
    if (p) {
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
        }
        s[0] = 0;
        s[1] = 0;
        s[2] = 0;
    }
}
}

extern "C" void sub_14145a490(Struct_14145a490_a1* self /* src: GUESS (high) */) {
    sub_1413bc3d0(&self->unk9C0);
    releaseSlots((void**)&self->unk960);
    releaseSlots((void**)&self->unk918);
    releaseSlots((void**)&self->unk8D0);
    releaseSlots((void**)&self->unk888);
    releaseSlots((void**)&self->unk808);
    releaseSlots(&((Struct_14145a490_a1_2*)self)->unk00);
}
