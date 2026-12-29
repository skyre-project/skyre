// name: BSPlatform::BNet::UserContentManager::Query_1412bdc00  // src: GUESS (confidence: low) (passes a copy of the callback on to the content query sub_1412c0450; -1 otherwise)
#include <intrin.h>

namespace {
// Struct_1412bdc00_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412bdc00_a2 {
    unsigned char _pad_0[0x38];
    void* unk38;  // 38
};
static_assert(sizeof(Struct_1412bdc00_a2) == 0x40, "Struct_1412bdc00_a2 layout");
}

namespace {
// Struct_1412bdc00_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412bdc00_p {
    unsigned char _pad_0[0x58];
    unsigned long long unk58;  // 58
};
static_assert(sizeof(Struct_1412bdc00_p) == 0x60, "Struct_1412bdc00_p layout");
}
// sub_1412bdc00: conditional virtual-call / sub_1412c0450 lookup, refcount release of out-object, then clear a+0x38 child.
extern "C" void sub_1412c0450(void* a, void* out, void* buf);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_1412bdc00(void* a1, void* a2) {
    unsigned long long rbp = 0xFFFFFFFFFFFFFFFFull;
    if (*(void**)a1 && *((char*)*(void**)a1 + 0xA)) {
        alignas(8) unsigned char v11_ff[0x40];  // frame_fix: retail frame object callback (callback,v12), class 25
        typedef char v11_ff_t[56];
        v11_ff_t& callback = *reinterpret_cast<v11_ff_t*>(v11_ff + 0x0);
        typedef long long v12_ff_t;
        v12_ff_t& v12 = *reinterpret_cast<v12_ff_t*>(v11_ff + 0x38);
        v12 = 0;
        void** v5 = (void**)((Struct_1412bdc00_a2*)a2)->unk38;
        if (v5)
            v12 = (*(long long (**)(void*, void*))(*(char**)v5 + 0))(v5, callback);
        struct {
            Struct_1412bdc00_p* p;
            volatile long* q;
        } out;
        sub_1412c0450(a1, &out.p, callback);
        rbp = out.p->unk58;
        volatile long* v6 = out.q;
        if (v6) {
            if (_InterlockedExchangeAdd(v6 + 2, -1) == 1) {
                (*(void (**)(volatile long*))(*(char**)v6 + 0))(v6);
                if (_InterlockedExchangeAdd(v6 + 3, -1) == 1)
                    (*(void (**)(volatile long*))(*(char**)v6 + 8))(v6);
            }
        }
    }
    void** v7 = (void**)((Struct_1412bdc00_a2*)a2)->unk38;
    if (v7) {
        (*(void (**)(void*, bool))(*(char**)v7 + 0x20))(v7, v7 != a2);
        ((Struct_1412bdc00_a2*)a2)->unk38 = 0;
    }
    return rbp;
}
