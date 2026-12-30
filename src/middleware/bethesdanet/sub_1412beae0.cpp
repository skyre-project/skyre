// name: BSPlatform::BNet::UserContentManager::CallProvider_1412beae0  // src: GUESS (confidence: low) (conditional virtual dispatch on a1 state, then release of a2->+0x38 object)
// sub_1412beae0: conditional virtual dispatch on a1 state, then release of a2->+0x38 object.
#include <windows.h>

namespace {
// Struct_1412beae0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412beae0_a1 {
    char* platform;                        // 00  src: GUESS (medium)
    char* entries;                        // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1412beae0_a1) == 0x20, "Struct_1412beae0_a1 layout");
}

namespace {
// Struct_1412beae0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412beae0_a2 {
    unsigned char _pad_0[0x38];
    void* callback;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412beae0_a2) == 0x40, "Struct_1412beae0_a2 layout");
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_1412beae0(Struct_1412beae0_a1* owner /* src: GUESS (medium) */, Struct_1412beae0_a2* buf /* src: GUESS (low) */) {
    __int64 result = -1;
    alignas(8) unsigned char v8_ff[0x40];  // frame_fix: retail frame object buffer (buffer,copy), class 25
    typedef char v8_ff_t[56];
    v8_ff_t& buffer = *reinterpret_cast<v8_ff_t*>(v8_ff + 0x0);
    typedef volatile __int64 v9_ff_t;
    v9_ff_t& copy = *reinterpret_cast<v9_ff_t*>(v8_ff + 0x38);
    if (owner->platform) {
        if ((owner->platform)[0xA]) {
            if (owner->count != 0) {
                char* target = *(char**)owner->entries;
                if (target) {
                    copy = 0;
                    void* obj = buf->callback;
                    if (obj)
                        copy = (*(__int64 (**)(void*, char*))(*(char**)obj + 0))(obj, buffer);
                    result = (*(__int64 (**)(void*, char*))(*(char**)target + 0x68))(target, buffer);
                }
            }
        }
    }
    void* obj2 = buf->callback;
    if (obj2) {
        bool notSelf = (obj2 != (void*)buf);
        (*(void (**)(void*, bool))(*(char**)obj2 + 0x20))(obj2, notSelf);
        buf->callback = 0;
    }
    return result;
}
