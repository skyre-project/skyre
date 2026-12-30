// name: BSResource::EntryQueue::SortEntries  // src: GUESS (confidence: medium) (merge-sorts the chain of queued entries by a key asked from each stream; callers then load in that order)
#include "skd_ints.h"
#include "placeholder_slots.h"

namespace {
// Struct_keyOf_a0: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_keyOf_a0 {
    unsigned char _pad_0[0x18];
    long long unk18;                    // 18
    long long unk20;                    // 20
};
}
// sub_140fd4180: PARTIAL. Bottom-up merge sort of a singly linked list (next at
// +0x18) keyed by vtbl[3] of the object at +0x20. Structure follows the decomp
// (run size doubles each pass; ties take the q-run only when key(q) <= key(p)).
// Ghidra's control flow is tangled; this is an equivalent Tatham-style merge,
// not a line-for-line transcription.

namespace {
// Struct_140fd4180_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fd4180_head {
    unsigned char _pad_0[0x18];
    long long next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fd4180_head) == 0x20, "Struct_140fd4180_head layout");
}

namespace {
inline long long* nxt(long long* n /* src: GUESS (high) */) { return (long long*)((Struct_keyOf_a0*)n)->unk18; }
inline unsigned long long keyOf(long long* n /* src: GUESS (high) */) {
    long long* o = (long long*)((Struct_keyOf_a0*)n)->unk20;  // src: GUESS (medium) (object at +0x20)
    if (o == 0)
        return 0;
    return ((unsigned long long (*)(void*))(*(const KeyedTask_vtbl**)o)->GetKey)(o);  // class: GUESS (confidence: low) (placeholder: class not known)
}
}

extern "C" void sub_140fd4180(void* ctx /* src: GUESS (low) */, s64* listHead /* src: GUESS (medium) */) {
    (void)ctx;
    if (*listHead == 0)
        return;

    long long* list = (long long*)(*listHead);  // src: GUESS (medium)
    unsigned int insize = 1;  // src: GUESS (medium) (current run length)
    for (;;) {
        long long* p = list;  // src: GUESS (medium) (left run cursor)
        long long* head = 0;  // src: GUESS (medium) (merged list head)
        Struct_140fd4180_head* tail = 0;  // src: GUESS (medium) (merged list tail)
        unsigned int nmerges = 0;  // src: GUESS (medium) (merges this pass)
        while (p != 0) {
            ++nmerges;
            long long* q = p;  // src: GUESS (medium) (right run cursor)
            unsigned int psize = 0;  // src: GUESS (medium) (left run remaining)
            for (unsigned int i = 0; i < insize; ++i) {  // src: GUESS (low) (loop index)
                ++psize;
                q = nxt(q);
                if (q == 0)
                    break;
            }
            unsigned int qsize = insize;  // src: GUESS (medium) (right run remaining)
            while (psize > 0 || (qsize > 0 && q != 0)) {
                long long* e;  // src: GUESS (medium) (next element to append)
                if (psize == 0) {
                    e = q;
                    q = nxt(q);
                    --qsize;
                } else if (qsize == 0 || q == 0) {
                    e = p;
                    p = nxt(p);
                    --psize;
                } else {
                    const unsigned long long keyP = keyOf(p);
                    if (keyOf(q) <= keyP) {
                        e = q;
                        q = nxt(q);
                        --qsize;
                    } else {
                        e = p;
                        p = nxt(p);
                        --psize;
                    }
                }
                if (tail != 0)
                    tail->next = (long long)e;
                else
                    head = e;
                tail = (Struct_140fd4180_head*)e;
            }
            p = q;
        }
        if (tail != 0)
            tail->next = 0;
        list = head;
        if (nmerges <= 1)
            break;
        insize *= 2;
    }
    *listHead = (long long)list;
}
