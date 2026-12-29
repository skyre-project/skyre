// name: bnet::User::ClearSession_IfSame  // src: GUESS (confidence: medium) (Lock-guarded compare-and-clear of a refcounted slot pair; returns 1 if slot matched *a2)
// locals: src: GUESS (confidence: medium) (named from their use)
// Lock-guarded compare-and-clear of a refcounted slot pair; returns 1 if slot matched *a2.
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_141306ae0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141306ae0_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    void* unk10;                        // 10
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_141306ae0_self) == 0x20, "Struct_141306ae0_self layout");
}

extern "C" void bnet_SharedMutex_lock();  // 1413821f0
extern "C" void bnet_SharedMutex_unlock();  // 141382250

namespace {
struct RcObj {
    void** vt;
    volatile long r1;
    volatile long r2;
};
}

extern "C" char sub_141306ae0(Struct_141306ae0_self* self, void** transfer /* src: GUESS (low) */) {
    char* unk08 = (char*)&self->unk08;
    if (unk08)
        ((void (*)(void*))bnet_SharedMutex_lock)(unk08);
    if (self->unk10 == *transfer) {
        self->unk10 = nullptr;
        RcObj* p = (RcObj*)self->unk18;
        self->unk18 = nullptr;
        if (p) {
            if (_InterlockedExchangeAdd(&p->r1, -1) == 1) {
                (*(void (**)(RcObj*))p->vt)(p);
                if (_InterlockedExchangeAdd(&p->r2, -1) == 1)
                    ((void (**)(RcObj*))p->vt)[1](p);
            }
        }
        if (unk08)
            ((void (*)(void*))bnet_SharedMutex_unlock)(unk08);
        RcObj* rcObj = (RcObj*)transfer[1];
        if (rcObj) {
            if (_InterlockedExchangeAdd(&rcObj->r1, -1) == 1) {
                (*(void (**)(RcObj*))rcObj->vt)(rcObj);
                if (_InterlockedExchangeAdd(&rcObj->r2, -1) == 1)
                    ((void (**)(RcObj*))rcObj->vt)[1](rcObj);
            }
        }
        return 1;
    } else {
        if (unk08)
            ((void (*)(void*))bnet_SharedMutex_unlock)(unk08);
        RcObj* rcObj = (RcObj*)transfer[1];
        if (rcObj) {
            if (_InterlockedExchangeAdd(&rcObj->r1, -1) == 1) {
                (*(void (**)(RcObj*))rcObj->vt)(rcObj);
                if (_InterlockedExchangeAdd(&rcObj->r2, -1) == 1)
                    ((void (**)(RcObj*))rcObj->vt)[1](rcObj);
            }
        }
        return 0;
    }
}
