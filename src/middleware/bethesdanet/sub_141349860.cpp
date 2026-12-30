// name: bnet::Request::AddHeader  // src: GUESS (confidence: medium) (builds two large stack-resident work buffers and publishes the first into the object's member at self+0x1378: A)
// sub_141349860 -- builds two large stack-resident work buffers and publishes the first into the
// object's member at self+0x1378:
//   A (0x80 bytes) = sub_141349f30(&A);  B (0x1fc0 bytes) = sub_141349fe0(&B, arg);
//   sub_1412ea460(self + 0x1378, &A);
// then destroys B (free its first heap block through the optional global free hook DAT_143356370,
// gated by DAT_143356368, and zero B's {begin,end,cap}) and A (free through the hook only).
// /GS (cookie) + -EHs frame (RAII locals); the 8 KB frame goes through __chkstk.
#include "global_names.h"  // global names

namespace {
// Struct_141349860_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141349860_self {
    unsigned char _pad_0[0x1378];
    unsigned char headers[0x8];  // 1378  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141349860_self) == 0x1380, "Struct_141349860_self layout");
}
typedef unsigned long long u64;
extern "C" long long DAT_143356368;
extern "C" void (*DAT_143356370)(void*);
extern "C" void FixedStringW_FixedStringW_Copy_49f30(void* a);  // 141349f30
extern "C" void FixedStringW_FixedStringW_Copy_49fe0(void* b, void* arg);  // 141349fe0
extern "C" void bnet_FixedVector_push_back_ea460(void* dst, void* a);  // 1412ea460

namespace {
struct BufA {
    u64 d[16];
    BufA() { FixedStringW_FixedStringW_Copy_49f30(this); }
    ~BufA() {
        if (d[0] && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) g_bnet_ModDetails_dtor_ptr((void*)d[0]);
    }
};
struct BufB {
    u64 d[1016];
    explicit BufB(void* arg) { FixedStringW_FixedStringW_Copy_49fe0(this, arg); }
    ~BufB() {
        if (d[0]) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) g_bnet_ModDetails_dtor_ptr((void*)d[0]);
            d[0] = 0;
            d[1] = 0;
            d[2] = 0;
        }
    }
};
}

extern "C" void sub_141349860(Struct_141349860_self* self, void* unused, void* arg) {
    BufA a;
    BufB b(arg);
    bnet_FixedVector_push_back_ea460(&self->headers, &a);
}
