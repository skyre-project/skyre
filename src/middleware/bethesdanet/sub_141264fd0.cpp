// name: std::_Destroy_range<0x910>  // src: GUESS (confidence: high) (walks a 0x910-byte stride array from a1 up to a2, releasing two guarded slot pairs per entry via the global free hook)
// sub_141264fd0: walks a 0x910-byte stride array from a1 up to a2, releasing two guarded slot pairs per entry via the global free hook.
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141264fd0_p: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_141264fd0_p {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x900];
};
static_assert(sizeof(Struct_141264fd0_p) == 0x910, "Struct_141264fd0_p layout");
}

namespace {
// Struct_141264fd0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141264fd0_a1 {
    unsigned char _pad_0[0xF8];
    unsigned char unkF8[0x8];  // F8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141264fd0_a1) == 0x100, "Struct_141264fd0_a1 layout");
}

extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_141264fd0(Struct_141264fd0_a1* self /* src: GUESS (medium) */, void* rangeEnd /* src: GUESS (medium) */) {
    if (self == rangeEnd) return self;
    char* p = (char*)&self->unkF8;
    do {
        if ((p - 0xF8) != nullptr) {
            void* v = *(void**)(p - 8);
            if (v) {
                if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                    ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(v);
                *(void**)(p - 8) = 0;
                *(void**)p = 0;
                ((Struct_141264fd0_p*)p)->unk08 = 0;
            }
            v = *(void**)(p - 0xF0);
            if (v) {
                if (g_bnet_ModDetails_dtor_pItem) {
                    if (g_bnet_ModDetails_dtor_ptr)
                        ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(v);
                }
                *(void**)(p - 0xF0) = 0;
                *(void**)(p - 0xE8) = 0;
                *(void**)(p - 0xE0) = 0;
            }
        }
        p += 0x910;
    } while ((p - 0xF8) != (char*)rangeEnd);
    return p - 0xF8;
}
