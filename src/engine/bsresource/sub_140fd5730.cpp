// name: BSResource::EntryDB<BSTextureDB::DBTraits>::ClaimEntry  // src: GUESS (confidence: medium) (returns the entry's load state and tells the caller whether it won the right to load it)
// sub_140fd5730 -- lock-free state machine step on a task node (state word at +0xC, ref-counted owner ptr at +0x20,
// refcount at +0x10 in units of 0x1000). Returns 0 / 6; *a3 set to 1 when it took ownership.
#include "types/BSResource__StreamBase.h"
#include "polymorphic_object.h"
#include "types/Struct_140fd6a60.h"
#include "types/BSResourceLoaderContext.h"
#include <intrin.h>
#include "skd_ints.h"
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);

namespace {
__forceinline void incref(BSResource__StreamBase* obj /* src: GUESS (medium) */) {
    long o = obj->flags;  // src: GUESS (medium)
    long d;  // src: GUESS (medium)
    do {
        d = o;
        o = _InterlockedCompareExchange((volatile long*)&obj->flags, o + 0x1000, o);
    } while (o != d);
}
// Drops one reference; the last release calls the object's virtual slot 0 (destroy).
__forceinline void decref(BSResource__StreamBase* obj /* src: GUESS (medium) */) {
    long o = obj->flags;  // src: GUESS (medium)
    long d, n;  // src: GUESS (medium)
    do {
        d = o;
        n = o - 0x1000;
        o = _InterlockedCompareExchange((volatile long*)&obj->flags, o - 0x1000, o);
    } while (o != d);
    if ((n & 0xFFFFF000) == 0)
        ((PolymorphicObject*)((long long)obj))->DeletingDtor(1);
}
// Re-points the local owner ref at the node's current owner, taking/dropping refs as needed.
__forceinline void swapin(char* nodeArg /* src: GUESS (medium) */, long long& owner /* src: GUESS (medium) */) {
    Struct_140fd6a60* node = (Struct_140fd6a60*)nodeArg;
    long long cur = node->stream;  // src: GUESS (medium)
    long long seen = _InterlockedCompareExchange64((volatile long long*)(&node->stream), cur, cur);  // src: GUESS (medium)
    if (seen != owner) {
        long long old = owner;  // src: GUESS (medium)
        if (seen)
            incref((BSResource__StreamBase*)seen);
        owner = seen;
        if (old)
            decref((BSResource__StreamBase*)old);
    }
    if (owner == cur) {
        long long now = node->stream;  // src: GUESS (medium)
        if (cur != now) {
            if (now)
                incref((BSResource__StreamBase*)now);
            if (cur)
                decref((BSResource__StreamBase*)cur);
        }
    }
}
}

extern "C" unsigned sub_140fd5730(BSResourceLoaderContext* ctx /* src: GUESS (low) */, Struct_140fd6a60* task /* src: GUESS (medium) */, int* outTookOwnership /* src: GUESS (medium) */) {
    long state = task->stateAndRefCount;  // src: GUESS (high)
    s64 owner = 0;  // src: GUESS (medium)
    unsigned spinCount = 0;  // src: GUESS (medium)
    unsigned result;  // src: GUESS (medium)
    long casPrev;  // src: GUESS (medium)
    bool casOk;  // src: GUESS (medium)
    *outTookOwnership = 0;
top: {
    int stateBits = state & 0x70000000;  // src: GUESS (medium)
    if (state == 1) {
        swapin((char*)task, owner);
        if (owner) {
            casPrev = _InterlockedCompareExchange((volatile long*)&task->stateAndRefCount, 0x20000001, 1);
            casOk = casPrev == 1;
            goto L54;
        }
        if (!ctx->buffer)
            return 1;
        state = _InterlockedCompareExchange((volatile long*)&task->stateAndRefCount, 0x10000001, 1);
        if (state == 1) {
            *outTookOwnership = 1;
            return 6;
        }
        goto top;
    }
    // Busy state: back off (spin a bounded number of times, then sleep 1ms) and re-read.
    if (stateBits == 0x70000000) {
        if (spinCount >= 0x2710) {
            Sleep(1);
        } else {
            ++spinCount;
            Sleep(0);
        }
        state = task->stateAndRefCount;
        goto top;
    }
    if (stateBits == 0x50000000) {
        swapin((char*)task, owner);
        if (!owner)
            return 1;
        casPrev = _InterlockedCompareExchange((volatile long*)&task->stateAndRefCount, (state & 0x7FFFFFF) | 0x20000000, state);
        casOk = casPrev == state;
    L54:
        state = casPrev;
        if (casOk) {
            *outTookOwnership = 1;
            result = 6;
            goto L58;
        }
        goto top;
    }
    result = ((stateBits - 0x30000000) & 0xEFFFFFFF) != 0 ? 6 : 0;
}
L58:
    if (owner)
        decref((BSResource__StreamBase*)owner);
    return result;
}
