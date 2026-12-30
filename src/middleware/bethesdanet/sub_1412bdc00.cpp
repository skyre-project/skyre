// name: BSPlatform::BNet::UserContentManager::Query_1412bdc00  // src: GUESS (confidence: low) (passes a copy of the callback on to the content query sub_1412c0450; -1 otherwise)
#include <intrin.h>

namespace {
// Struct_1412bdc00_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412bdc00_a2 {
    unsigned char _pad_0[0x38];
    void* callbackImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412bdc00_a2) == 0x40, "Struct_1412bdc00_a2 layout");
}

namespace {
// Struct_1412bdc00_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412bdc00_p {
    unsigned char _pad_0[0x58];
    unsigned long long requestId;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_1412bdc00_p) == 0x60, "Struct_1412bdc00_p layout");
}
// sub_1412bdc00: conditional virtual-call / sub_1412c0450 lookup, refcount release of out-object, then clear a+0x38 child.
extern "C" void sub_1412c0450(void* a, void* out, void* buf);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_1412bdc00(void* owner /* src: GUESS (medium) */, void* callbackOwner /* src: GUESS (medium) */) {
    unsigned long long rbp = 0xFFFFFFFFFFFFFFFFull;
    if (*(void**)owner && *((char*)*(void**)owner + 0xA)) {
        alignas(8) unsigned char v11_ff[0x40];  // frame_fix: retail frame object callback (callback,copy), class 25
        typedef char v11_ff_t[56];
        v11_ff_t& callback = *reinterpret_cast<v11_ff_t*>(v11_ff + 0x0);
        typedef long long v12_ff_t;
        v12_ff_t& copy = *reinterpret_cast<v12_ff_t*>(v11_ff + 0x38);
        copy = 0;
        void** callbackFn = (void**)((Struct_1412bdc00_a2*)callbackOwner)->callbackImpl;
        if (callbackFn)
            copy = (*(long long (**)(void*, void*))(*(char**)callbackFn + 0))(callbackFn, callback);
        struct {
            Struct_1412bdc00_p* p;
            volatile long* q;
        } out;
        sub_1412c0450(owner, &out.p, callback);
        rbp = out.p->requestId;
        volatile long* ctrlBlock = out.q;
        if (ctrlBlock) {
            if (_InterlockedExchangeAdd(ctrlBlock + 2, -1) == 1) {
                (*(void (**)(volatile long*))(*(char**)ctrlBlock + 0))(ctrlBlock);
                if (_InterlockedExchangeAdd(ctrlBlock + 3, -1) == 1)
                    (*(void (**)(volatile long*))(*(char**)ctrlBlock + 8))(ctrlBlock);
            }
        }
    }
    void** tailFn = (void**)((Struct_1412bdc00_a2*)callbackOwner)->callbackImpl;
    if (tailFn) {
        (*(void (**)(void*, bool))(*(char**)tailFn + 0x20))(tailFn, tailFn != callbackOwner);
        ((Struct_1412bdc00_a2*)callbackOwner)->callbackImpl = 0;
    }
    return rbp;
}
