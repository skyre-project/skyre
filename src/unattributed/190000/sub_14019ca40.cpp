// name: DrainDoubleBufferedQueue  // src: GUESS (confidence: medium) (flips a 0/1 bucket index via CAS, then pops each node from that bucket's spin-locked list and proces)
// sub_14019ca40 -- rotate the bucket index (lock-free CAS), then drain that bucket's list under a spin lock
#include "mem_tag_ref_rwlock_havok_alloc.h"
#include "skd_ints.h"

namespace {
// Struct_14019ca40_unk130_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14019ca40_unk130_el {
    unsigned char head[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_14019ca40_unk130_el) == 0x18, "Struct_14019ca40_unk130_el layout");
}

namespace {
// Struct_14019ca40_unk138_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14019ca40_unk138_el {
    void* tail;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_14019ca40_unk138_el) == 0x18, "Struct_14019ca40_unk138_el layout");
}

namespace {
// Struct_14019ca40_self_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14019ca40_self_3 {
    unsigned char _pad_0[0x158];
    unsigned char activeQueue[0x8];  // 158  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14019ca40_self_3) == 0x160, "Struct_14019ca40_self_3 layout");
}

namespace {
// Struct_14019ca40_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14019ca40_self_2 {
    unsigned char _pad_0[0x128];
    unsigned char locks[0x8];          // 128  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char queueHeads[0x8];          // 130  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char queueTails[0x8];          // 138  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14019ca40_self_2) == 0x140, "Struct_14019ca40_self_2 layout");
}

namespace {
// Struct_14019ca40_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14019ca40_self {
    unsigned char _pad_0[0x158];
    unsigned char unk158[0x8];  // 158  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14019ca40_self) == 0x160, "Struct_14019ca40_self layout");
}

namespace {
// Struct_14019ca40_last: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14019ca40_last {
    unsigned char _pad_0[0x18];
    long long next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14019ca40_last) == 0x20, "Struct_14019ca40_last layout");
}

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
extern "C" void BSResource_EntryDB_BSModelDB_DBTraits_TryDestroyEntry(void* self, void* node, int idx);  // 14019de10
extern "C" void sub_14019ca40(Struct_14019ca40_self_2* self) {
    unsigned curBucket;  // src: GUESS (medium) (bucket index read before the CAS flip)
    u64 bucket;  // src: GUESS (medium) (same index widened for offset math)
    do {
        curBucket = *(volatile unsigned int*)&(*(unsigned char(*)[8])((Struct_14019ca40_self_3*)self)->activeQueue);
        bucket = curBucket;
    } while (_InterlockedCompareExchange((volatile long*)&(*(unsigned char(*)[8])((Struct_14019ca40_self_3*)self)->activeQueue), (curBucket - 1) & 1, curBucket) != (long)curBucket);
    Struct_14019ca40_last* last = 0;  // src: GUESS (low) (last node popped, passed to the retire call)
    s64* head = (s64*)((Struct_14019ca40_unk130_el*)self->queueHeads)[bucket].head;  // src: GUESS (medium) (list head for the active bucket)
    for (;;) {
        volatile long* lk = (volatile long*)((Struct_14019ca40_unk130_el*)self->locks)[bucket].head;  // src: GUESS (medium) (spin lock guarding the bucket)
        while (_InterlockedCompareExchange(lk, 1, 0) != 0) Sleep(0);
        Struct_14019ca40_last* n = (Struct_14019ca40_last*)(*head);  // src: GUESS (medium) (node popped from the head of the list)
        bool got;  // src: GUESS (high) (whether a node was popped this pass)
        if (n == 0) {
            got = false;
        } else {
            *head = n->next;
            n->next = 0;
            last = n;
            got = true;
            if (*head == 0) ((Struct_14019ca40_unk138_el*)self->queueTails)[bucket].tail = head;
        }
        *(volatile long*)((Struct_14019ca40_unk130_el*)self->locks)[bucket].head = 0;
        if (!got) break;
        BSResource_EntryDB_BSModelDB_DBTraits_TryDestroyEntry(self, last, curBucket);
    }
}
