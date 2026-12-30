// name: BSPlatform::PollPendingRequest  // src: GUESS (confidence: low) (queries inner object at +0x18, conditionally inits +0x38, releases refcounted holder[1], returns boo)
// sub_1405aa160: cloned from sub_1405a9920 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1405aa160: conditional init/query on inner object, then release of held refcounted ptr at +8; returns bool.
#include <intrin.h>

namespace {
// Struct_1405aa160_holder_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1405aa160_holder::unk00; class not known)
struct Struct_1405aa160_holder_unk00 {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
    unsigned char _pad_1C[0x1C];
    unsigned char unk38[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405aa160_holder_unk00) == 0x40, "Struct_1405aa160_holder_unk00 layout");
}

namespace {
// Struct_1405aa160_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405aa160_holder {
    Struct_1405aa160_holder_unk00* result;  // 00  src: GUESS (low)
    void* refBlock;                           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405aa160_holder) == 0x10, "Struct_1405aa160_holder layout");
}

extern "C" bool BSPlatform_IsErrorResult(int);  // 140591b80
extern "C" void MarketplaceContentCollection_UpdateAndNotify(void* p);  // 1405884e0

namespace {
struct RC {
    void** vt;  // src: GUESS (medium)
    volatile long strong;  // src: GUESS (medium)
    volatile long weak;  // src: GUESS (medium)
};

__forceinline void release_rc(RC* p /* src: GUESS (medium) */) {
    if (p && !_InterlockedDecrement(&p->strong)) {
        ((void (*)(void*))p->vt[0])(p);
        if (_InterlockedExchangeAdd(&p->weak, -1) == 1)
            ((void (*)(void*))p->vt[1])(p);
    }
}

struct ReleaseGuard {
    RC* p;  // src: GUESS (medium)
    ~ReleaseGuard() { release_rc(p); }
};
}

// holder: pointer to the object whose first field is the inner object; slot [1] holds the refcounted ptr
extern "C" char sub_1405aa160(Struct_1405aa160_holder* holder /* src: GUESS (medium) */) {
    if (BSPlatform_IsErrorResult(holder->result->unk18)) {
        ReleaseGuard g;  // src: GUESS (high)
        g.p = (RC*)holder->refBlock;
        return 0;
    }
    if (holder->result->unk18 == 0)
        MarketplaceContentCollection_UpdateAndNotify(&holder->result->unk38);
    ReleaseGuard g;  // src: GUESS (high)
    g.p = (RC*)holder->refBlock;
    return 1;
}
