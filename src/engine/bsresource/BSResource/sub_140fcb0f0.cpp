// name: BSResource::ReleaseEntry  // src: GUESS (confidence: low) (CAS loop decrements node state at +0xc; last-ref path tail-calls a teardown routine with a generatio)
// Releases a node's state word (+0xc): while state is not 1/0x11 (mask 0xefffffff), CAS it to (state & 0x7ffffff) | 0x30000000
// and return; otherwise CAS to 0x40000000 and tail into sub_14019d710(a1+0x128, node, [a1+0x158]+1).
#include "types/Struct_140152b50.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140fcb0f0_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fcb0f0_self_2 {
    unsigned char _pad_0[0x128];
    unsigned char releaseQueue[0x8];  // 128  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140fcb0f0_self_2) == 0x130, "Struct_140fcb0f0_self_2 layout");
}

namespace {
// Struct_140fcb0f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fcb0f0_self {
    unsigned char _pad_0[0x158];
    unsigned int unk158;  // 158
};
static_assert(sizeof(Struct_140fcb0f0_self) == 0x15C, "Struct_140fcb0f0_self layout");
}

extern "C" void BSResource_EntryDB_QueueReleasedEntry(void* base, void* val, unsigned int param3);  // 14019d710

// body: MUDCRAB (unmapped/support/FreeFunction_fcb0f0.cpp)
// the queue at +0x128 and its count
struct JobQueue_140fcb0f0 {
    char data[0x30];
    unsigned int count;
};
extern "C" void sub_140fcb0f0(Struct_140fcb0f0_self* self /* src: GUESS (high) */, Struct_140152b50* node /* src: GUESS (high) */) {
    volatile long* const state = (volatile long*)&node->refCountAndState;
    long observed = *state;
    bool changed;
    do {
        const long previous = observed;
        if (previous == 0x10000000 || previous == 0x20000000) {
            observed = _InterlockedCompareExchange(state, 0x40000000, previous);
            if (observed == previous) {
                JobQueue_140fcb0f0& queue = *(JobQueue_140fcb0f0*)((Struct_140fcb0f0_self_2*)self)->releaseQueue;
                BSResource_EntryDB_QueueReleasedEntry(&queue, node, queue.count + 1);
                return;
            }
            changed = false;
        } else {
            observed = _InterlockedCompareExchange(state, (previous & 0x07ffffff) | 0x30000000, previous);
            changed = observed == previous;
        }
    } while (!changed);
}
