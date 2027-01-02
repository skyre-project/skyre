// name: BSPlatform::BNet::UserContentManager::CallProvider_1412bea20  // src: GUESS (confidence: low) (Guarded vtable call chain on a1, then release of a2->+0x38 (BSPlatform::BNet::UserContentManager::CallProvider_1412bea20))
// Guarded vtable call chain on a1, then release of a2->+0x38 (sub_1412bea20).
#include <windows.h>
#include "types/std__function.h"

namespace {
// Struct_1412bea20_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bea20_s {
    char* platform;                        // 00  src: GUESS (medium)
    void* entries;                        // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1412bea20_s) == 0x20, "Struct_1412bea20_s layout");
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1412bea20(Struct_1412bea20_s* s, std__function* b) {
    long long r = -1;
    alignas(8) unsigned char v8_ff[0x40];  // frame_fix: retail frame object buffer (buffer,copy), class 25
    typedef char v8_ff_t[56];
    v8_ff_t& buffer = *reinterpret_cast<v8_ff_t*>(v8_ff + 0x0);
    typedef volatile long long v9_ff_t;
    v9_ff_t& copy = *reinterpret_cast<v9_ff_t*>(v8_ff + 0x38);
    char* p = s->platform;
    if (p && p[0xa] && s->count) {
        char* target = *(char**)s->entries;
        if (target) {
            copy = 0;
            void* callbackFn = b->impl;
            if (callbackFn)
                copy = (*(long long (**)(void*, void*))(*(char**)callbackFn))(callbackFn, buffer);
            r = (*(long long (**)(void*, void*))(*(char**)target + 0x10))(target, buffer);
        }
    }
    void* callbackHolder = b->impl;
    if (callbackHolder) {
        (*(void (**)(void*, bool))(*(char**)callbackHolder + 0x20))(callbackHolder, callbackHolder != (void*)b);
        b->impl = 0;
    }
    return r;
}
