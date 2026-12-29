// name: BSPlatform::BNet::UserContentManager::CallProvider_1412beae0  // src: GUESS (confidence: low) (conditional virtual dispatch on a1 state, then release of a2->+0x38 object)
// sub_1412beae0: conditional virtual dispatch on a1 state, then release of a2->+0x38 object.
#include <windows.h>

namespace {
// Struct_1412beae0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412beae0_a1 {
    char* unk00;                        // 00
    char* unk08;                        // 08
    unsigned char _pad_10[0x8];
    int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1412beae0_a1) == 0x20, "Struct_1412beae0_a1 layout");
}

namespace {
// Struct_1412beae0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412beae0_a2 {
    unsigned char _pad_0[0x38];
    void* unk38;  // 38
};
static_assert(sizeof(Struct_1412beae0_a2) == 0x40, "Struct_1412beae0_a2 layout");
}

extern "C" __int64 sub_1412beae0(Struct_1412beae0_a1* a1, Struct_1412beae0_a2* buf /* src: GUESS (low) */) {
    __int64 v3 = -1;
    alignas(8) unsigned char v8_ff[0x40];  // frame_fix: retail frame object v8 (v8,v9), class 25
    typedef char v8_ff_t[56];
    v8_ff_t& v8 = *reinterpret_cast<v8_ff_t*>(v8_ff + 0x0);
    typedef volatile __int64 v9_ff_t;
    v9_ff_t& v9 = *reinterpret_cast<v9_ff_t*>(v8_ff + 0x38);
    if (a1->unk00) {
        if ((a1->unk00)[0xA]) {
            if (a1->unk18 != 0) {
                char* v4 = *(char**)a1->unk08;
                if (v4) {
                    v9 = 0;
                    void* obj = buf->unk38;
                    if (obj)
                        v9 = (*(__int64 (**)(void*, char*))(*(char**)obj + 0))(obj, v8);
                    v3 = (*(__int64 (**)(void*, char*))(*(char**)v4 + 0x68))(v4, v8);
                }
            }
        }
    }
    void* obj2 = buf->unk38;
    if (obj2) {
        bool notSelf = (obj2 != (void*)buf);
        (*(void (**)(void*, bool))(*(char**)obj2 + 0x20))(obj2, notSelf);
        buf->unk38 = 0;
    }
    return v3;
}
