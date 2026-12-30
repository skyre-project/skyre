// name: BSPlatform::BSBethesdaPlatform::QueryAuthoredContent_1412bde20  // src: GUESS (confidence: medium) (when the platform is enabled, passes a copy of the callback on to BSPlatform::BNet::QueryAuthoredContent; -1 otherwise)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>
// sub_1412bde20: calls a1-owned vfunc into 56-byte buffer, resolves object via sub_1412c05e0, releases refcounted pair, then clears a2->+0x38 after virtual dtor-style call.
#include <windows.h>

namespace {
// Struct_1412bde20_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bde20_v6 {
    char* vtbl;                        // 00  src: GUESS (medium)
    unsigned char refCount[0x4];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412bde20_v6) == 0x10, "Struct_1412bde20_v6 layout");
}

namespace {
// Struct_1412bde20_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412bde20_obj {
    unsigned char _pad_0[0x58];
    unsigned long long unk58;  // 58
};
static_assert(sizeof(Struct_1412bde20_obj) == 0x60, "Struct_1412bde20_obj layout");
}

namespace {
// Struct_1412bde20_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bde20_a2 {
    unsigned char _pad_0[0x38];
    char* function;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1412bde20_a2) == 0x40, "Struct_1412bde20_a2 layout");
}

extern "C" void sub_1412c05e0(void* self, void* out, void* buf);

namespace {
struct Pair {
    Struct_1412bde20_obj* obj;
    Struct_1412bde20_v6* rc;
};
}

extern "C" unsigned long long sub_1412bde20(char* object /* src: GUESS (low) */, Struct_1412bde20_a2* callbackOwner /* src: GUESS (medium) */) {
    unsigned long long unk58 = 0xFFFFFFFFFFFFFFFFull;
    if (*(char**)object && *(*(char**)object + 0xa)) {
        alignas(8) unsigned char v11_ff[0x40];  // frame_fix: retail frame object v11 (v11,v12), class 25
        typedef char v11_ff_t[0x38];
        v11_ff_t& buffer = *reinterpret_cast<v11_ff_t*>(v11_ff + 0x0);
        typedef unsigned long long v12_ff_t;
        v12_ff_t& copy = *reinterpret_cast<v12_ff_t*>(v11_ff + 0x38);
        copy = 0;
        char* unk38 = callbackOwner->function;
        if (unk38)
            copy = (*(unsigned long long (**)(void*, void*))(*(char**)unk38))(unk38, buffer);
        Pair o;
        sub_1412c05e0(object, &o, buffer);
        unk58 = o.obj->unk58;
        Struct_1412bde20_v6* controlBlock = o.rc;
        if (controlBlock) {
            if (_InterlockedExchangeAdd((volatile long*)&controlBlock->refCount, -1) == 1) {
                (*(void (**)(void*))(controlBlock->vtbl))(controlBlock);
                if (_InterlockedExchangeAdd((volatile long*)&controlBlock->weakCount, -1) == 1)
                    (*(void (**)(void*))(controlBlock->vtbl + 8))(controlBlock);
            }
        }
    }
    char* function = callbackOwner->function;
    if (function) {
        (*(void (**)(void*, bool))(*(char**)function + 0x20))(function, function != (char*)callbackOwner);
        callbackOwner->function = 0;
    }
    return unk58;
}
