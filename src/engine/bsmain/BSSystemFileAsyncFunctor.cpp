// BSSystemFileAsyncFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSSystemFileAsyncFunctor.h
#include "types/BSSystemFileAsyncFunctor.h"
#include "types/BSResourceAsyncRequest.h"
#include <windows.h>
#include <intrin.h>
#include "types/_nested.h"
extern "C" char vtbl_141a42c70[];
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
namespace {
// Struct_140ec09d0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ec09d0_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ec09d0_self) == 0x10, "Struct_140ec09d0_self layout");
}
namespace {
// Struct_140ec09a0_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ec09a0_data {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ec09a0_data) == 0x10, "Struct_140ec09a0_data layout");
}

// sub_140ec0160  name: BSSystemFileAsyncFunctor::`scalar deleting destructor'  // src: FO4_PDB (BSSystemFileAsyncFunctor::`scalar deleting destructor', vtable sim 0.73)
// sub_140ec0160 -- BSSystemFileAsyncFunctor scalar deleting destructor (0x30 bytes): reset vptr,
// free the storage when bit0 of flags is set.
BSSystemFileAsyncFunctor* BSSystemFileAsyncFunctor::DeletingDtor(unsigned flags /* src: GUESS (medium) */) {
    SKD_FN(140ec0160);
    *((void**)this) = vtbl_141a42c70;
    if (flags & 1) operator_delete_sized(this, 0x30);
    return this;
}

// sub_140ec09d0  name: BSSystemFileAsyncFunctor::Wait  // src: FO4_PDB (BSSystemFileAsyncFunctor::Wait, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.919), agrees with candidate rank 1)
// sub_140ec09d0 -- wait for/poll an async request block (+8 status: 0 idle, 1 completed; +0xC issuing thread).
// Idle -> true immediately. Wait mode: on the issuing thread alertable SleepEx(INFINITE) until completed; on
// another thread spin Sleep(0) (up to 10000 times, then Sleep(1)) until completed; completion resets status to
// 0 and returns true. Poll mode: on the issuing thread alertable SleepEx(1) once and, if completed, reset
// status and return true; otherwise return false.
bool BSSystemFileAsyncFunctor::Wait(bool abBlock /* name src: FO4_PDB */) {
    SKD_FN(140ec09d0);
    BSResourceAsyncRequest* self = (BSResourceAsyncRequest*)this;
    volatile int* status = (volatile int*)((Struct_140ec09d0_self*)self)->unk08;  // src: GUESS (high) request status word at +8
    int status_val = *status;  // src: GUESS (medium) snapshot of status
    bool idle = status_val == 0;
    if (!status_val) return idle;
    if (abBlock) {
        // Issuing thread cannot be woken by its own Sleep(0); pump APCs until completion.
        if (GetCurrentThreadId() == (DWORD)self->flags) {
            while (*status != 1) SleepEx(0xFFFFFFFF, TRUE);
            *status = 0;
            return true;
        }
        unsigned spins = 0;  // src: GUESS (medium) spin counter before backing off
        bool done;  // src: GUESS (medium) completion flag from last poll
        int poll_val;  // src: GUESS (medium) last status read in wait loop
        do {
            DWORD ms;  // src: GUESS (medium) sleep interval in ms
            if (spins >= 10000) {
                ms = 1;
            } else {
                ++spins;
                _ReadWriteBarrier();
                ms = 0;
            }
            Sleep(ms);
            poll_val = *status;
            done = poll_val == 1;
        } while (poll_val != 1);
        *status = 0;
        return done;
    }
    // Poll mode on the issuing thread: pump APCs once and check for completion.
    if (GetCurrentThreadId() == (DWORD)self->flags) {
        SleepEx(1, TRUE);
        if (*status == 1) {
            *status = 0;
            return true;
        }
    }
    return idle;
}

// sub_140ec09a0  name: BSSystemFileAsyncFunctor::ExecuteUserCB  // src: FO4_PDB (order: between 140ec08f0 and 140ec09d0; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 28, here 28)
// sub_140ec09a0: call vtable slot 1 on this, set this->dword[+0x8] = 1, return the call result.
long long BSSystemFileAsyncFunctor::ExecuteUserCB() {
    SKD_FN(140ec09a0);
    clib::BSTArray<void>* self /* src: GUESS (high) */ = (clib::BSTArray<void>*)this;
    // vtable slot 1 (offset 0x8) is called first, then the flag is set
    long long callResult = (*(long long (**)(void*))((Struct_140ec09a0_data*)self->data)->unk08)(self);  // src: GUESS (medium)
    self->capacity = 1;
    return callResult;  // src: GUESS (low)
}
