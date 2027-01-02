// name: BSPlatform::BSBethesdaPlatform::QueryAuthoredContent_1412bde20  // src: GUESS (confidence: medium) (when the platform is enabled, passes a copy of the callback on to BSPlatform::BNet::QueryAuthoredContent; -1 otherwise)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>
#include "types/std__function.h"
#include "types/std__Ref_count_base.h"
// sub_1412bde20: calls a1-owned vfunc into 56-byte buffer, resolves object via sub_1412c05e0, releases refcounted pair, then clears a2->+0x38 after virtual dtor-style call.
#include <windows.h>

namespace {
// Struct_1412bde20_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412bde20_obj {
    unsigned char _pad_0[0x58];
    unsigned long long unk58;  // 58
};
static_assert(sizeof(Struct_1412bde20_obj) == 0x60, "Struct_1412bde20_obj layout");
}

extern "C" void sub_1412c05e0(void* self, void* out, void* buf);

namespace {
struct Pair {
    Struct_1412bde20_obj* obj;
    std__Ref_count_base* rc;
};
}

extern "C" unsigned long long sub_1412bde20(char* object /* src: GUESS (low) */, std__function* callbackOwner /* src: GUESS (medium) */) {
    unsigned long long unk58 = 0xFFFFFFFFFFFFFFFFull;
    if (*(char**)object && *(*(char**)object + 0xa)) {
        alignas(8) unsigned char v11_ff[0x40];  // frame_fix: retail frame object v11 (v11,v12), class 25
        typedef char v11_ff_t[0x38];
        v11_ff_t& buffer = *reinterpret_cast<v11_ff_t*>(v11_ff + 0x0);
        typedef unsigned long long v12_ff_t;
        v12_ff_t& copy = *reinterpret_cast<v12_ff_t*>(v11_ff + 0x38);
        copy = 0;
        char* unk38 = (char *)callbackOwner->impl;
        if (unk38)
            copy = (*(unsigned long long (**)(void*, void*))(*(char**)unk38))(unk38, buffer);
        Pair o;
        sub_1412c05e0(object, &o, buffer);
        unk58 = o.obj->unk58;
        std__Ref_count_base* controlBlock = o.rc;
        if (controlBlock) {
            if (_InterlockedExchangeAdd((volatile long*)&controlBlock->useCount, -1) == 1) {
                (*(void (**)(void*))(controlBlock->vtbl))(controlBlock);
                if (_InterlockedExchangeAdd((volatile long*)&controlBlock->weakCount, -1) == 1)
                    (*(void (**)(void*))((char *)controlBlock->vtbl + 8))(controlBlock);
            }
        }
    }
    char* function = (char *)callbackOwner->impl;
    if (function) {
        (*(void (**)(void*, bool))(*(char**)function + 0x20))(function, function != (char*)callbackOwner);
        callbackOwner->impl = 0;
    }
    return unk58;
}
