// name: BSLockFreeQueue::Pop  // src: GUESS (confidence: medium) (hazard-pointer CAS pop on queue head, retires node to thread-record list)
// sub_14059e680: lock-free hazard-pointer queue pop on thread record
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_14059e680_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14059e680_vtbl {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14059e680_vtbl) == 0x20, "Struct_14059e680_vtbl layout");
}

extern "C" unsigned int SynchronizedQueue_ReclaimRetiredNodes(void* self);  // 14059ee10

namespace {
struct Node {
    Node* next;
    uint64_t val;
};

struct Queue {
    Struct_14059e680_vtbl* vtbl;
    Node* volatile head;
    Node* volatile tail;
    unsigned threshold;
};

struct ThreadRecord {
    Queue* q;
    Node** hp0;
    Node** hp1;
    unsigned retiredCount;
    unsigned pad1C;
    Node* retiredList;
};
}  // namespace

extern "C" bool sub_14059e680(ThreadRecord* rec /* src: GUESS (high) */, u64* outVal /* src: GUESS (medium) */) {
    unsigned spins = 0;  // src: GUESS (medium)
    Node* volatile head = nullptr;  // src: GUESS (medium)
    Node* volatile next;  // src: GUESS (medium)

    _mm_lfence();
    for (;;) {
        head = rec->q->head;
        *rec->hp0 = head;
        if (head == rec->q->head) {
            Node* tail = rec->q->tail;  // src: GUESS (medium)
            next = head->next;
            *rec->hp1 = next;
            if (head == rec->q->head) {
                // empty queue or head is the tail: clear hazard and bail out
                if (!next || head == tail) {
                    *rec->hp0 = nullptr;
                    *outVal = 0;
                    return false;
                }
                *outVal = head->val;
                head->val = 0;
                _mm_sfence();
                bool ok = _InterlockedCompareExchange64(  // src: GUESS (medium)
                              (volatile long long*)&rec->q->head,
                              (long long)next,
                              (long long)head) == (long long)head;
                _mm_mfence();
                if (ok)
                    break;
            }
        }
        // back off: yield briefly, then sleep longer after many retries
        if (spins < 10000) {
            ++spins;
            Sleep(0);
        } else {
            Sleep(1);
        }
    }

    (*(void (**)(Queue*))(rec->q->vtbl)->unk18)(rec->q);
    Node* h = head;  // src: GUESS (medium)
    *rec->hp0 = nullptr;
    *rec->hp1 = nullptr;
    h->val = 0;
    h->val = (uint64_t)rec->retiredList;
    ++rec->retiredCount;
    Queue* q = rec->q;  // src: GUESS (medium)
    rec->retiredList = h;
    // retired list reached threshold: prune via sub_14059ee10 (PruneNodeListAgainstOwnerArray)
    if (rec->retiredCount == q->threshold)
        SynchronizedQueue_ReclaimRetiredNodes(rec);
    return true;
}
