// name: bnet::Session::OnTokenResponse  // src: GUESS (confidence: low) (processes response data, updates state/error strings, and releases callback and buffer resources)
// Reconstructs sub_141478ca0: processes response data, updates state/error strings, and releases callback and buffer resources.
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141478ca0_ctx1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141478ca0_ctx1 {
    unsigned char _pad_0[0x78];
    unsigned long long operationId;  // 78  src: GUESS (medium)
};
static_assert(sizeof(Struct_141478ca0_ctx1) == 0x80, "Struct_141478ca0_ctx1 layout");
}

namespace {
// Struct_141478ca0_ctx2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141478ca0_ctx2 {
    unsigned char _pad_0[0x88];
    unsigned long long resultCode;  // 88  src: GUESS (medium)
};
static_assert(sizeof(Struct_141478ca0_ctx2) == 0x90, "Struct_141478ca0_ctx2 layout");
}

namespace {
// Struct_141478ca0_str_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141478ca0_str_obj {
    unsigned long long first;           // 00  src: GUESS (medium)
    unsigned long long last;           // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long count;           // 18  src: GUESS (medium)
    unsigned char inlineText;                // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_141478ca0_str_obj) == 0x28, "Struct_141478ca0_str_obj layout");
}

extern "C" void bnet_JobQueueSet_Push_dd9e0(char** self, long long* rec);  // 1412dd9e0
extern "C" void FixedString_512_Append(long long* str, long long from, unsigned long long size);  // 1413049c0
extern "C" void* FixedString_ctor_90280(void* self, long long text);  // 141390280
extern "C" long long FixedString_assign_79d10(long long a1_, long long a2_);  // 141479d10

extern "C" long long DAT_143356368;
extern "C" void (*DAT_143356370)(long long);

namespace {
struct Arg2Guard {
    uint64_t* a2;
    __forceinline ~Arg2Guard() {
        long long p = a2[3];
        if (p) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                g_bnet_ModDetails_dtor_ptr(p);
            }
            a2[3] = 0;
            a2[4] = 0;
            a2[5] = 0;
        }
    }
};

struct TempBuf {
    long long data[68];
    __forceinline TempBuf(long long src) {
        FixedString_ctor_90280(data, src);
    }
    __forceinline ~TempBuf() {
        if (data[0]) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                g_bnet_ModDetails_dtor_ptr(data[0]);
            }
        }
    }
};

struct CallbackPair {
    long long obj;
    void (*fn)(long long);
    __forceinline ~CallbackPair() {
        if (fn) {
            fn(obj);
        }
    }
};
}  // namespace

extern "C" void sub_141478ca0(uint64_t* a1, uint64_t* key /* src: GUESS (low) */) {
    Arg2Guard guard{key};

    Struct_141478ca0_ctx1* ctx1 = (Struct_141478ca0_ctx1*)*(uint64_t*)(*a1 + 0x1A8);
    ctx1->operationId = key[0];

    Struct_141478ca0_ctx2* ctx2 = (Struct_141478ca0_ctx2*)*(uint64_t*)(*a1 + 0x1A8);
    ctx2->resultCode = key[2];

    Struct_141478ca0_str_obj* str_obj = (Struct_141478ca0_str_obj*)(*(uint64_t*)(*a1 + 0x1A8) + 0x90);
    str_obj->count = 0;
    str_obj->inlineText = 0;
    str_obj->last = str_obj->first;

    uint64_t src1 = key[3];
    if (key[5] == src1) {
        src1 = (uint64_t)(key + 7);
    }
    FixedString_512_Append((long long*)str_obj, src1, key[6]);

    if (key[2]) {
        uint64_t src2 = key[3];
        if (key[5] == src2) {
            src2 = (uint64_t)(key + 7);
        }
        uint64_t* self = (uint64_t*)*a1;
        if (!self[1]) {
            (*(void (**)(uint64_t*))(*self + 0x28))(self);
            TempBuf tmp((long long)src2);
            FixedString_assign_79d10(self[0x37] + 0x90, (long long)tmp.data);
        }
    } else {
        _InterlockedExchange8((volatile char*)(*a1 + 0x1D1), 1);
    }

    {
        uint64_t self = *a1;
        CallbackPair cb;
        cb.obj = *(long long*)(self + 0x1A8);
        cb.fn = *(void (**)(long long))(self + 0x1B0);
        *(uint64_t*)(self + 0x1A8) = 0;
        *(uint64_t*)(self + 0x1B0) = 0;
        bnet_JobQueueSet_Push_dd9e0((char**)(a1 + 1), &cb.obj);
    }
}
