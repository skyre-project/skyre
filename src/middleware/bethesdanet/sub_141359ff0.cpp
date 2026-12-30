// name: bnet::Mods::GetCuratedListResponse::~GetCuratedListResponse  // src: GUESS (confidence: medium) (tears down the owned sub-objects and released pointer slots of this object)
// sub_141359ff0: tears down the owned sub-objects and released pointer slots of this object.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141359ff0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141359ff0_self {
    unsigned char _pad_0[0xC30];
    unsigned char buffer[0x68];         // C30  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unkC98[0x18];         // C98  src: SHAPE (embedded object: address only)
    unsigned char unkCB0[0x18];         // CB0  src: SHAPE (embedded object: address only)
    unsigned char unkCC8[0x8];          // CC8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141359ff0_self) == 0xCD0, "Struct_141359ff0_self layout");
}

extern "C" void std_vector_dtor_59cc0(void* p);  // 141359cc0
extern "C" void bnet_Buffer_Close_6dff0(void* p);  // 14126dff0
extern "C" void std_vector_dtor_59d70(void* p);  // 141359d70
extern "C" void std_vector_dtor_59e90(void* p);  // 141359e90
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

namespace {
__forceinline void release_slot(void** s) {
    void* p = s[0];
    if (p) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
        s[0] = 0;
        s[1] = 0;
        s[2] = 0;
    }
}
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_141359ff0(Struct_141359ff0_self* self) {
    void** target = (void**)self;
    release_slot(target + 0x19C);
    std_vector_dtor_59cc0(&self->unkCC8);
    std_vector_dtor_59d70(&self->unkCB0);
    std_vector_dtor_59e90(&self->unkC98);
    bnet_Buffer_Close_6dff0(&self->buffer);
    release_slot(target + 0x82);
    release_slot(target + 0x76);
    release_slot(target + 0x30);
    release_slot(target + 0x0C);
    release_slot(target + 0x00);
}
