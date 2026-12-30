// name: BSResource::ResourceEntry::TryAcquire  // src: GUESS (confidence: low) (CAS loop on slot+0xC state bits, refcounted pointer at slot+0x20, spin/Sleep backoff, ctx+0x160 wait)
// sub_140247820: atomic state transition and refcount management on task/resource entry
#include "types/Struct_140245e00.h"
#include "polymorphic_object.h"
#include "types/BSResourceEntry.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

namespace {

struct RefObj {
    void (**vtbl)(RefObj*, uint32_t);
    uint64_t pad08;
    volatile long refCount;
};

__forceinline void AddRef(RefObj* obj) {
    long cur = obj->refCount;
    long prev;
    do {
        prev = cur;
        cur = _InterlockedCompareExchange(&obj->refCount, cur + 0x1000, cur);
    } while (cur != prev);
}

__forceinline void Release(RefObj* obj) {
    long cur = obj->refCount;
    long prev;
    long next;
    do {
        prev = cur;
        next = cur - 0x1000;
        cur = _InterlockedCompareExchange(&obj->refCount, next, cur);
    } while (cur != prev);
    if ((next & 0xFFFFF000) == 0) {
        ((PolymorphicObject*)obj)->DeletingDtor(1);
    }
}

}  // namespace

extern "C" uint32_t sub_140247820(Struct_140245e00* ctx /* src: GUESS (low) */,
                                  BSResourceEntry* slot /* src: GUESS (medium) */,
                                  uint32_t* outAcquired /* src: GUESS (medium) */) {
    long state = slot->refCount;  // src: GUESS (medium)
    RefObj* held = nullptr;  // src: GUESS (medium)
    uint32_t spinCount = 0;  // src: GUESS (medium)
    *outAcquired = 0;

    for (;;) {
        long highBits = state & 0x70000000;  // src: GUESS (medium)
        if (state == 1) {
            RefObj* snap = (RefObj* volatile)slot->resourceStream;  // src: GUESS (medium)
            RefObj* cur = (RefObj*)_InterlockedCompareExchange64(
                (volatile __int64*)&slot->resourceStream, (__int64)snap, (__int64)snap);
            if (cur != held) {
                RefObj* old = held;  // src: GUESS (medium)
                if (cur) {
                    AddRef(cur);
                }
                held = cur;
                if (old) {
                    Release(old);
                }
            }
            if (held == snap) {
                RefObj* after = (RefObj* volatile)slot->resourceStream;  // src: GUESS (medium)
                if (snap != after) {
                    if (after) {
                        AddRef(after);
                    }
                    if (snap) {
                        Release(snap);
                    }
                }
            }
            if (held) {
                long prev = _InterlockedCompareExchange((volatile long*)&slot->refCount, 0x20000001, 1);  // src: GUESS (medium)
                state = prev;
                if (prev == 1) {
                    *outAcquired = 1;
                    spinCount = 6;
                    break;
                }
                continue;
            } else {
                // ctx+0x160 holds a count; zero means nothing left to wait on
                if (ctx->streamLocation == nullptr) {
                    return 1;
                }
                state = _InterlockedCompareExchange((volatile long*)&slot->refCount, 0x10000001, 1);
                if (state == 1) {
                    *outAcquired = 1;
                    return 6;
                }
                continue;
            }
        }

        if (highBits == 0x70000000) {
            // back off: spin briefly, then sleep
            if (spinCount < 0x2710) {
                ++spinCount;
                Sleep(0);
            } else {
                Sleep(1);
            }
            state = slot->refCount;
            continue;
        }

        if (highBits == 0x50000000) {
            RefObj* snap = (RefObj* volatile)slot->resourceStream;  // src: GUESS (medium)
            RefObj* cur = (RefObj*)_InterlockedCompareExchange64(
                (volatile __int64*)&slot->resourceStream, (__int64)snap, (__int64)snap);
            if (cur != held) {
                RefObj* old = held;  // src: GUESS (medium)
                if (cur) {
                    AddRef(cur);
                }
                held = cur;
                if (old) {
                    Release(old);
                }
            }
            if (held == snap) {
                RefObj* after = (RefObj* volatile)slot->resourceStream;  // src: GUESS (medium)
                if (snap != after) {
                    if (after) {
                        AddRef(after);
                    }
                    if (snap) {
                        Release(snap);
                    }
                }
            }
            if (!held) {
                return 1;
            }
            long desired = (state & 0x07FFFFFF) | 0x20000000;  // src: GUESS (medium)
            long prev = _InterlockedCompareExchange((volatile long*)&slot->refCount, desired, state);  // src: GUESS (medium)
            bool ok = (prev == state);  // src: GUESS (medium)
            state = prev;
            if (!ok) {
                continue;
            }
            *outAcquired = 1;
            spinCount = 6;
            break;
        }

        spinCount = (((uint32_t)highBits - 0x30000000u) & 0xEFFFFFFFu) != 0 ? 6u : 0u;
        break;
    }

    if (held) {
        Release(held);
    }
    return spinCount;
}
