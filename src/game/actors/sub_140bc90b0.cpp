// name: Actor_TryAcquireSlotPayload  // src: GUESS (confidence: low) (CAS state machine on slot+0xC, refcounted payload at slot+0x20, Sleep back-off spin)
// sub_140bc90b0 -- state-machine step: acquire the slot's payload ref for states 1 / 5
#include "types/Struct_140bc7980.h"
#include "polymorphic_object.h"
#include "types/BSResourceEntry.h"
#include <intrin.h>

extern "C" {
__declspec(dllimport) void __stdcall Sleep(unsigned long ms);
}

namespace {
struct RC {
    void** vt;
    long long pad;
    volatile long rc;
};
__forceinline void addref(RC* p) {
    long o = p->rc, e;
    do {
        e = o;
        o = _InterlockedCompareExchange(&p->rc, e + 0x1000, e);
    } while (o != e);
}
__forceinline void release(RC* p) {
    long o = p->rc, e, n;
    do {
        e = o;
        n = e - 0x1000;
        o = _InterlockedCompareExchange(&p->rc, n, e);
    } while (o != e);
    if ((n & 0xFFFFF000) == 0) ((PolymorphicObject*)p)->DeletingDtor(1);
}
}

extern "C" unsigned sub_140bc90b0(Struct_140bc7980* owner /* src: GUESS (low) */,
                                  BSResourceEntry* slot /* src: GUESS (medium) */,
                                  int* outFlag /* src: GUESS (medium) */) {
    int state = slot->refCount;  // src: GUESS (medium) state word at slot+0xC
    RC* held = 0;  // src: GUESS (medium) ref we currently hold
    unsigned spinCount = 0;  // src: GUESS (high) Sleep back-off counter
    unsigned ret;  // src: GUESS (high) return value
    int stateMask;  // src: GUESS (medium) high nibble of state
    int prevState;  // src: GUESS (medium) CAS result
    bool casOk;  // src: GUESS (medium) CAS succeeded
    RC* payload;  // src: GUESS (medium) payload ref at slot+0x20
    RC* cur;  // src: GUESS (medium) re-read payload
    RC* old;  // src: GUESS (medium) previously held ref
    RC* payload2;  // src: GUESS (medium) payload ref, second pass
    RC* latest;  // src: GUESS (medium) latest payload re-read
    *outFlag = 0;
    for (;;) {
        for (;;) {
            stateMask = state & 0x70000000;
            if (state != 1) break;
            payload = (RC*)slot->resourceStream;
            cur = (RC*)_InterlockedCompareExchange64((volatile long long*)&slot->resourceStream, (long long)payload, (long long)payload);
            if (cur != held) {
                old = held;
                if (cur) addref(cur);
                held = cur;
                if (old) release(old);
            }
            if (held == payload) {
                latest = (RC*)slot->resourceStream;
                if (payload != latest) {
                    if (latest) addref(latest);
                    if (payload) release(payload);
                }
            }
            if (held) {
                prevState = _InterlockedCompareExchange((volatile long*)&slot->refCount, 0x20000001, 1);
                casOk = prevState == 1;
            L54:
                state = prevState;
                if (casOk) {
                    *outFlag = 1;
                    ret = 6;
                    goto L58;
                }
            } else {
                if (!owner->unk160) return 1;
                state = _InterlockedCompareExchange((volatile long*)&slot->refCount, 0x10000001, 1);
                if (state == 1) {
                    *outFlag = 1;
                    return 6;
                }
            }
        }
        if (stateMask != 0x70000000) break;
        if (spinCount >= 0x2710)
            Sleep(1);
        else {
            ++spinCount;
            Sleep(0);
        }
        state = slot->refCount;
    }
    if (stateMask == 0x50000000) {
        payload2 = (RC*)slot->resourceStream;
        cur = (RC*)_InterlockedCompareExchange64((volatile long long*)&slot->resourceStream, (long long)payload2, (long long)payload2);
        if (cur != held) {
            old = held;
            if (cur) addref(cur);
            held = cur;
            if (old) release(old);
        }
        if (held == payload2) {
            latest = (RC*)slot->resourceStream;
            if (payload2 != latest) {
                if (latest) addref(latest);
                if (payload2) release(payload2);
            }
        }
        if (!held) return 1;
        prevState = _InterlockedCompareExchange((volatile long*)&slot->refCount, (state & 0x7FFFFFF) | 0x20000000, state);
        casOk = prevState == state;
        goto L54;
    }
    ret = ((stateMask - 0x30000000) & 0xEFFFFFFF) != 0 ? 6 : 0;
L58:
    if (held) release(held);
    return ret;  // src: GUESS (low)
}
