// name: ReleaseHeldRefIfReady  // src: GUESS (confidence: low) (checks inner+0x18 flag, conditionally inits inner+0x38, then releases holder[1] refcount on both ret)
// sub_1405a9920: conditional init/query on inner object, then release of held refcounted ptr at +8; returns bool.
#include <intrin.h>
struct MarketplaceContentRecord;

namespace {
// Struct_1405a9920_holder_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1405a9920_holder::unk00; class not known)
struct Struct_1405a9920_holder_unk00 {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
    unsigned char _pad_1C[0x1C];
    unsigned char unk38[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405a9920_holder_unk00) == 0x40, "Struct_1405a9920_holder_unk00 layout");
}

namespace {
// Struct_1405a9920_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405a9920_holder {
    Struct_1405a9920_holder_unk00* result;  // 00  src: GUESS (low)
    void* refBlock;                           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405a9920_holder) == 0x10, "Struct_1405a9920_holder layout");
}

extern "C" bool BSPlatform_IsErrorResult(int);  // 140591b80
extern "C" void BSPlatform_UpdateMarketplaceContent(MarketplaceContentRecord* p);  // 1405882b0

namespace {
struct RC {
    void** vt;
    volatile long strong;
    volatile long weak;
};

__forceinline void release_rc(RC* p) {
    if (p && !_InterlockedDecrement(&p->strong)) {
        ((void (*)(void*))p->vt[0])(p);
        if (_InterlockedExchangeAdd(&p->weak, -1) == 1)
            ((void (*)(void*))p->vt[1])(p);
    }
}

struct ReleaseGuard {
    RC* p;
    ~ReleaseGuard() { release_rc(p); }
};
}

extern "C" char sub_1405a9920(Struct_1405a9920_holder* holder /* src: GUESS (low) */) {
    if (BSPlatform_IsErrorResult(holder->result->unk18)) {
        ReleaseGuard guard;  // src: GUESS (medium) releases held ref on early return
        guard.p = (RC*)holder->refBlock;
        return 0;
    }
    // inner+0x18 is zero here: lazily initialise the sub-object at inner+0x38
    if (holder->result->unk18 == 0)
        BSPlatform_UpdateMarketplaceContent((MarketplaceContentRecord*)&holder->result->unk38);
    ReleaseGuard guard;  // src: GUESS (medium) releases held ref on success path
    guard.p = (RC*)holder->refBlock;
    return 1;
}
