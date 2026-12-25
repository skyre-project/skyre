// name: RcObj::Release  // src: GUESS (confidence: medium) (drops refcount, frees on last ref)
#include <windows.h>
#include <intrin.h>

extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

namespace {
struct RcObj {
    void** p0;
    void* p1;
    char pad[0x8];
    volatile long rc;
};
}

// Refcounted object release: drop ref, on last ref release children and free (0x20 bytes).
extern "C" void sub_14100d1f0(void* ctx /* src: GUESS (low) */, RcObj* rcObj /* src: GUESS (medium) */) {
    (void)ctx;
    if (_InterlockedExchangeAdd(&rcObj->rc, -1) != 1)
        return;
    void* p1Obj = rcObj->p1;  // src: GUESS (low) (child at +0x8, released first)
    if (p1Obj)
        (*(void (**)(void*))(*(char**)p1Obj + 0x10))(p1Obj);
    void* p0Obj = rcObj->p0;  // src: GUESS (low) (child at +0x0, released second)
    if (p0Obj)
        (*(void (**)(void*))(*(char**)p0Obj + 0x10))(p0Obj);
    return operator_delete_sized(rcObj, 0x20);
}
