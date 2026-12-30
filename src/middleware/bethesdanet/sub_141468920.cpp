// name: bnet_std::Functional::CopyableCallable::Call_141468920  // src: GUESS (confidence: medium) (takes the callback's parameters and calls the stored function)
// Copies a 32-byte key, builds a 0x220-byte buffer, dispatches via sub_141469e20, then conditionally calls the hook at DAT_143356370.
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_141468920_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141468920_a1 {
    unsigned char _pad_0[0x8];
    long long webSocketJob;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141468920_a1) == 0x10, "Struct_141468920_a1 layout");
}

extern "C" long long* FixedString_FixedString_Move_60320(long long* dst, long long* src);  // 141460320
extern "C" long long bnet_WebSocketJob_OnReceive(long long a, void* key);  // 141469e20
extern "C" long long DAT_143356368;
extern "C" long long DAT_143356370;

namespace {
struct Key {
    long long a;
    long long b[2];
    long long c;
};
struct Buf {
    long long v[0x45];
    ~Buf() {}
};
}

extern "C" long long sub_141468920(Struct_141468920_a1* self /* src: GUESS (medium) */, long long* keyRecord /* src: GUESS (medium) */) {
    Key k;
    k.a = keyRecord[0];
    k.b[0] = keyRecord[1];
    k.b[1] = keyRecord[2];
    k.c = keyRecord[3];
    Buf b;
    FixedString_FixedString_Move_60320(b.v, keyRecord + 4);
    b.v[0x44] = keyRecord[0x48];
    long long r = bnet_WebSocketJob_OnReceive(self->webSocketJob, &k);
    if (b.v[0] && g_bnet_ModDetails_dtor_pItem) {
        r = g_bnet_ModDetails_dtor_ptr;
        if (g_bnet_ModDetails_dtor_ptr)
            return ((long long (*)(long long))g_bnet_ModDetails_dtor_ptr)(b.v[0]);
    }
    return r;
}
