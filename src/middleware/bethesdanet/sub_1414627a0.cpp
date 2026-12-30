// name: FixedString::FixedString_Copy_1414627a0  // src: GUESS (confidence: high) (clears the string and copies the text of another)
// sub_1414627a0: move-assign a container-like record (begin/end/cap, size at +0x18, flag at +0x20) from a2 into a1, returns a1
#include "global_names.h"  // global names

namespace {
// Struct_1414627a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414627a0_self {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_1414627a0_self) == 0x28, "Struct_1414627a0_self layout");
}

namespace {
// Struct_1414627a0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414627a0_src {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_1414627a0_src) == 0x28, "Struct_1414627a0_src layout");
}
extern "C" void FixedString_512_Append(long long* str, long long from, unsigned long long size);  // 1413049c0
extern "C" long long DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

extern "C" long long sub_1414627a0(long long dest /* src: GUESS (medium) */, long long source /* src: GUESS (medium) */) {
    Struct_1414627a0_self* self = (Struct_1414627a0_self*)dest;
    Struct_1414627a0_src* src = (Struct_1414627a0_src*)source;
    self->unk18 = 0;
    self->unk20 = 0;
    self->unk08 = self->unk00;
    if (src->unk10 == src->unk00) {
        FixedString_512_Append((long long*)self, source + 0x20, src->unk18);
    } else {
        if ((char*)self != (char*)src) {
            void* v = (void*)self->unk00;
            if (v) {
                if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                    g_bnet_ModDetails_dtor_ptr(v);
                self->unk00 = 0;
                self->unk08 = 0;
                self->unk10 = 0;
            }
            self->unk00 = src->unk00;
            self->unk08 = src->unk08;
            self->unk10 = src->unk10;
            src->unk00 = 0;
            src->unk08 = 0;
            src->unk10 = 0;
        }
        self->unk18 = src->unk18;
    }
    src->unk18 = 0;
    src->unk20 = 0;
    src->unk08 = src->unk00;
    return dest;
}
