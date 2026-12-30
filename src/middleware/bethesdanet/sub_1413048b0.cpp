// name: bnet::User::GetSession_Locked_1413048b0  // src: GUESS (confidence: medium) (under SRWLock a1+8, copy-out shared_ptr a1[2]/a1[3] into *a2 (returns a2))
// sub_1413048b0: under SRWLock a1+8, copy-out shared_ptr a1[2]/a1[3] into *a2 (returns a2)
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1413048b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413048b0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char lock[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* session;                        // 10  src: GUESS (medium)
    void* ctl;                        // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1413048b0_a1) == 0x20, "Struct_1413048b0_a1 layout");
}

namespace {
// Struct_1413048b0_ctl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413048b0_ctl {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413048b0_ctl) == 0xC, "Struct_1413048b0_ctl layout");
}

extern "C" void bnet_SharedMutex_lock();  // 1413821f0
extern "C" void bnet_SharedMutex_unlock();  // 141382250
extern "C" unsigned char bnet_Session_IsLoggedIn_Locked(void*);  // 141308e90
extern "C" void* sub_141308520(void*);
extern "C" void std_shared_ptr_assign_040a0(void*, void*);  // 1413040a0

namespace {
struct Ctrl {
    void** vt;
    volatile long uses;
    volatile long weak;
};

struct TmpSP {
    void* p;
    Ctrl* c;
    __forceinline ~TmpSP() {
        if (c) {
            if (_InterlockedExchangeAdd(&c->uses, -1) == 1) {
                ((void (*)(void*))c->vt[0])(c);
                if (_InterlockedExchangeAdd(&c->weak, -1) == 1)
                    ((void (*)(void*))c->vt[1])(c);
            }
        }
    }
};

__forceinline void acq(void* p) { ((void (*)(void*))bnet_SharedMutex_lock)(p); }
__forceinline void rel(void* p) { ((void (*)(void*))bnet_SharedMutex_unlock)(p); }
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_1413048b0(Struct_1413048b0_a1* srw /* src: GUESS (low) */, void** out /* src: GUESS (medium) */) {
    void* lk = &srw->lock;
    if (lk)
        acq(lk);
    void* p = srw->session;
    if (p && bnet_Session_IsLoggedIn_Locked(p)) {
        out[0] = 0;
        out[1] = 0;
        if (lk)
            rel(lk);
    } else {
        {
            TmpSP t;
            void* session = sub_141308520(&t);
            std_shared_ptr_assign_040a0(&srw->session, session);
        }
        out[0] = 0;
        out[1] = 0;
        Struct_1413048b0_ctl* ctl = (Struct_1413048b0_ctl*)srw->ctl;
        if (ctl)
            _InterlockedIncrement((volatile long*)&ctl->refCount);
        ctl = (Struct_1413048b0_ctl*)srw->ctl;
        out[0] = srw->session;
        out[1] = ctl;
        if (lk)
            rel(lk);
    }
    return out;
}
