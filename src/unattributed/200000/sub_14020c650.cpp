// name: BSModelDB::ReleaseEntry  // src: GUESS (confidence: medium) (drops one reference of a model entry; the last one puts it in the model database's release queue)
// sub_14020c650 -- release one reference on a pooled node: state word at +0xc; if it is 0x30000001 (last-ref, pooled)
// CAS it to 0x40000000 and push the node (links at +0x18 stride) onto the pool bucket
// ((pool->+0x228 + 1)&1) + 0x15 (24-byte buckets) under a spin lock (Sleep(0) while contended); otherwise CAS the
// state down by one until it sticks.
#include "types/Struct_140152970.h"
#include "types/Struct_140152b50.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" char* DAT_14219dee8;
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long ms);

namespace {
struct Bucket {
    volatile long lock;
    long pad;
    char* head;
    char** tail;
};  // 24 bytes
}

extern "C" void sub_14020c650(Struct_140152b50* node /* src: GUESS (high) */) {
    if (!node) return;
    Struct_140152970* pool = (Struct_140152970*)BSResource_EntryDB_BSModelDB_D_pInstance;  // src: GUESS (medium)
    long observedState = node->refCountAndState;  // src: GUESS (medium)
    for (;;) {
        long expected = observedState;  // src: GUESS (medium)
        if (expected == 0x30000001) {
            // last reference on a pooled node: move it to the released state
            observedState = _InterlockedCompareExchange((volatile long*)&node->refCountAndState, 0x40000000, expected);
            if (observedState == expected) break;
        } else {
            observedState = _InterlockedCompareExchange((volatile long*)&node->refCountAndState, expected - 1, expected);
            if (observedState == expected) return;
        }
    }
    // bucket index picked from the pool's parity word at +0x228
    Bucket* bucket = (Bucket*)pool + ((unsigned long long)((pool->activeQueueIndex + 1u) & 1u) + 0x15);  // src: GUESS (medium)
    bool locked = _InterlockedCompareExchange(&bucket->lock, 1, 0) == 0;  // src: GUESS (medium)
    while (!locked) {
        Sleep(0);
        locked = _InterlockedCompareExchange(&bucket->lock, 1, 0) == 0;
    }
    _mm_mfence();
    *(char**)bucket->tail = (char*)node;
    bucket->tail = (char**)&node->unk18;
    bucket->lock = 0;
    _mm_mfence();
}
