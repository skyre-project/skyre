// name: FixedString::FixedString_Copy_141391af0  // src: GUESS (confidence: high) (clears the string and copies the text of another)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "global_names.h"  // global names

namespace {
// Struct_141391af0_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141391af0_d {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141391af0_d) == 0x28, "Struct_141391af0_d layout");
}

namespace {
// Struct_141391af0_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141391af0_s {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141391af0_s) == 0x28, "Struct_141391af0_s layout");
}
extern "C" void FixedString_512_Append(long long* str, long long from, unsigned long long size);  // 1413049c0
extern "C" long long DAT_143356368;
extern "C" long long DAT_143356370;

extern "C" long long sub_141391af0(long long dst /* src: GUESS (medium) */, long long src /* src: GUESS (medium) */) {
    Struct_141391af0_d* d = (Struct_141391af0_d*)dst;
    Struct_141391af0_s* s = (Struct_141391af0_s*)src;
    ((long long*)d)[3] = 0;
    *(char*)&d->unk20 = 0;
    ((long long*)d)[1] = ((long long*)d)[0];
    if (((long long*)s)[2] == ((long long*)s)[0]) {
        FixedString_512_Append((long long*)dst, src + 0x20, ((long long*)s)[3]);
    } else {
        if (dst != src) {
            long long oldText = ((long long*)d)[0];
            if (oldText) {
                if (g_bnet_ModDetails_dtor_pItem != 0 && g_bnet_ModDetails_dtor_ptr != 0)
                    ((void (*)(long long))g_bnet_ModDetails_dtor_ptr)(oldText);
                ((long long*)d)[0] = 0;
                ((long long*)d)[1] = 0;
                ((long long*)d)[2] = 0;
            }
            ((long long*)d)[0] = ((long long*)s)[0];
            ((long long*)d)[1] = ((long long*)s)[1];
            ((long long*)d)[2] = ((long long*)s)[2];
            ((long long*)s)[0] = 0;
            ((long long*)s)[1] = 0;
            ((long long*)s)[2] = 0;
        }
        ((long long*)d)[3] = ((long long*)s)[3];
    }
    ((long long*)s)[3] = 0;
    *(char*)&s->unk20 = 0;
    ((long long*)s)[1] = ((long long*)s)[0];
    return dst;
}
