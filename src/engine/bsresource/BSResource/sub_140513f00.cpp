// name: BSStripedWorkQueue::DrainLanes  // src: GUESS (confidence: medium) (toggles lane counter, spin-locks lane records, pops nodes into HashSet::RetireNode; false path tail-)
// sub_140513f00 -- lock-protected deferred-work queue drain (variant B; sibling of sub_1405083f0).
// Embedded queue object at obj+0xd0. If `drain` is false, tail-calls sub_140513df0(queue).
// Otherwise, twice: pick a lane index from the toggling counter at queue+0x158 (CAS loop storing
// (idx-1)&1), spin-lock the lane (24-byte lane records at queue+0x128: lock dword, head ptr at
// +0x8, tail-slot ptr at +0x10), and pop nodes one at a time off the lane's singly linked list
// (next at node+0x18, tail slot reset when it empties). Each popped node is handed to
// sub_140514e60(queue, node, idx) with the lock released. Returns the last pop result (0).
#include <intrin.h>
#include "skd_ints.h"
#include <windows.h>

namespace {
// Struct_140513f00_queue_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140513f00_queue_h {
    unsigned char _pad_0[0x128];
    unsigned char lanes[0x8];  // 128  src: GUESS (medium)
};
}

namespace {
// Struct_140513f00_queue_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140513f00_queue_el {
    unsigned char lock[0x8];           // 00  src: GUESS (medium)
    unsigned char head[0x8];           // 08  src: GUESS (medium)
    unsigned char tail[0x8];           // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140513f00_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140513f00_obj {
    unsigned char _pad_0[0xD0];
    unsigned char deferredQueue[0x8];  // D0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140513f00_obj) == 0xD8, "Struct_140513f00_obj layout");
}

namespace {
// Struct_140513f00_head: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140513f00_head {
    unsigned char _pad_0[0x18];
    unsigned long long next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140513f00_head) == 0x20, "Struct_140513f00_head layout");
}

typedef unsigned long long u64;
extern "C" char BSStripedWorkQueue_Drain(void* queue);  // 140513df0
extern "C" void HashSet_RetireNode(void* queue, void* node, int idx);  // 140514e60

extern "C" char sub_140513f00(Struct_140513f00_obj* obj /* src: GUESS (high) (receiver; queue is embedded at +0xd0) */,
                              char drain /* src: GUESS (high) (flush flag; false takes the tail call) */) {
    char* queue = (char*)&obj->deferredQueue;  // src: GUESS (high) (embedded queue at obj+0xd0, per header comment)
    if (!drain) return BSStripedWorkQueue_Drain(queue);

    char result;  // src: GUESS (medium) (last pop result, returned to caller)
    s64 rounds = 2;  // src: GUESS (medium) (two drain passes, one per lane parity)
    do {
        volatile long* counter = (volatile long*)(queue + 0x158);  // src: GUESS (medium) (toggling lane counter)
        _m_prefetchw(counter);
        long old;  // src: GUESS (medium) (counter value before the toggle; gives the lane index)
        long cur;  // src: GUESS (medium) (expected value for the CAS)
        do {
            old = *counter;
            cur = old;
        } while (cur != _InterlockedCompareExchange(counter, (old - 1) & 1, cur));
        unsigned int lane_idx = old;  // src: GUESS (medium) (lane index chosen by the counter)
        u64 node = 0;  // src: GUESS (medium) (popped node handed to RetireNode)
        u64* lane = (u64*)&((Struct_140513f00_queue_el*)((Struct_140513f00_queue_h*)queue)->lanes)[(u64)lane_idx].head[0];  // src: GUESS (medium) (lane record head slot)
        volatile long* lane_lock = (volatile long*)&((Struct_140513f00_queue_el*)((Struct_140513f00_queue_h*)queue)->lanes)[(u64)lane_idx];  // src: GUESS (medium) (spin lock dword of the lane record)
        for (;;) {
            while (_InterlockedCompareExchange(lane_lock, 1, 0)) Sleep(0);
            _mm_mfence();
            u64 head = *lane;  // src: GUESS (medium) (first node in the lane list)
            if (head) {
                node = head;
                *lane = ((Struct_140513f00_head*)head)->next;
                result = 1;
                ((Struct_140513f00_head*)head)->next = 0;
                if (!*lane) *(u64**)&((Struct_140513f00_queue_el*)((Struct_140513f00_queue_h*)queue)->lanes)[(u64)lane_idx].tail[0] = lane;  // reset tail slot when the lane empties
            } else {
                result = 0;
            }
            *lane_lock = 0;
            _mm_mfence();
            if (!result) break;
            HashSet_RetireNode(queue, (void*)node, lane_idx);
        }
        --rounds;
    } while (rounds);
    return result;
}
