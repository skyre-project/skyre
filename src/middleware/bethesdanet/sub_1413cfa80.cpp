// name: bnet::Entitlements::CatalogPart::~CatalogPart  // src: GUESS (confidence: low) (tear down 7 owned pointer slots via global free hook, after bnet Buffer::~Buffer(this+0x478))
// sub_1413cfa80: tear down 7 owned pointer slots via global free hook, after sub_1413cc8b0(this+0x478).
#include "global_names.h"  // global names

namespace {
// Struct_1413cfa80_a: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413cfa80_a {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x58];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk68[0xF8];          // 68  src: SHAPE (embedded object: address only)
    unsigned char unk160[0x68];         // 160  src: SHAPE (embedded object: address only)
    unsigned char unk1C8[0x68];         // 1C8  src: SHAPE (embedded object: address only)
    unsigned char unk230[0x68];         // 230  src: SHAPE (embedded object: address only)
    unsigned char unk298[0x58];         // 298  src: SHAPE (embedded object: address only)
    unsigned char unk2F0[0x188];        // 2F0  src: SHAPE (embedded object: address only)
    unsigned char buffer[0x8];          // 478  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1413cfa80_a) == 0x480, "Struct_1413cfa80_a layout");
}
extern "C" void bnet_Buffer_dtor_cc8b0(void*);  // 1413cc8b0
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

namespace {
__forceinline void release_slot(void** s) {
    void* p = s[0];
    if (p) {
        if (g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            if (f) ((void (*)(void*))f)(p);
        }
        s[0] = 0;
        s[1] = 0;
        s[2] = 0;
    }
}
}

extern "C" void sub_1413cfa80(Struct_1413cfa80_a* a) {
    bnet_Buffer_dtor_cc8b0(&a->buffer);
    release_slot((void**)&a->unk2F0);
    release_slot((void**)&a->unk298);
    release_slot((void**)&a->unk230);
    release_slot((void**)&a->unk1C8);
    release_slot((void**)&a->unk160);
    release_slot((void**)&a->unk68);
    release_slot((void**)&a->unk10);
}
