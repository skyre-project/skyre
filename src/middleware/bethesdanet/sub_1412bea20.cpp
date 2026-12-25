// name: BSPlatform::BNet::UserContentManager::CallProvider_1412bea20  // src: GUESS (confidence: low) (Guarded vtable call chain on a1, then release of a2->+0x38 (BSPlatform::BNet::UserContentManager::CallProvider_1412bea20))
// Guarded vtable call chain on a1, then release of a2->+0x38 (sub_1412bea20).
#include <windows.h>

namespace {
// Struct_1412bea20_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bea20_b {
    unsigned char _pad_0[0x38];
    void* unk38;  // 38
};
static_assert(sizeof(Struct_1412bea20_b) == 0x40, "Struct_1412bea20_b layout");
}

namespace {
// Struct_1412bea20_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bea20_s {
    char* unk00;                        // 00
    void* unk08;                        // 08
    unsigned char _pad_10[0x8];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1412bea20_s) == 0x20, "Struct_1412bea20_s layout");
}

extern "C" long long sub_1412bea20(Struct_1412bea20_s* s, Struct_1412bea20_b* b) {
    long long r = -1;
    alignas(8) unsigned char v8_ff[0x40];  // frame_fix: retail frame object v8 (v8,v9), class 25
    typedef char v8_ff_t[56];
    v8_ff_t& v8 = *reinterpret_cast<v8_ff_t*>(v8_ff + 0x0);
    typedef volatile long long v9_ff_t;
    v9_ff_t& v9 = *reinterpret_cast<v9_ff_t*>(v8_ff + 0x38);
    char* p = s->unk00;
    if (p && p[0xa] && s->unk18) {
        char* v4 = *(char**)s->unk08;
        if (v4) {
            v9 = 0;
            void* v5 = b->unk38;
            if (v5)
                v9 = (*(long long (**)(void*, void*))(*(char**)v5))(v5, v8);
            r = (*(long long (**)(void*, void*))(*(char**)v4 + 0x10))(v4, v8);
        }
    }
    void* v6 = b->unk38;
    if (v6) {
        (*(void (**)(void*, bool))(*(char**)v6 + 0x20))(v6, v6 != (void*)b);
        b->unk38 = 0;
    }
    return r;
}
