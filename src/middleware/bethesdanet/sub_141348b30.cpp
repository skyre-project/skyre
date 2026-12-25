// name: bnet::FreeMember10_141348b30  // src: GUESS (confidence: medium) (if (a1->+0x10 && DAT_143356368) { fp = DAT_143356370; if (fp) return fp(a1->+0x10); } return 0)
// sub_141348b30: if (a1->+0x10 && DAT_143356368) { fp = DAT_143356370; if (fp) return fp(a1->+0x10); } return 0
#include "global_names.h"  // global names

namespace {
// Struct_141348b30_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141348b30_a1 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_141348b30_a1) == 0x18, "Struct_141348b30_a1 layout");
}
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" __int64 sub_141348b30(Struct_141348b30_a1* self /* src: GUESS (medium) */) {
    typedef __int64 (*FP)(void*);
    try {
        void* unk10 = self->unk10;
        if (unk10 && g_bnet_ModDetails_dtor_pItem) {
            FP r = (FP)g_bnet_ModDetails_dtor_ptr;
            if (r)
                return r(unk10);
        }
        return 0;
    } catch (...) {
        throw;
    }
}
