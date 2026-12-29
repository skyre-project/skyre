// name: DrainDoubleBufferedQueue  // src: GUESS (confidence: medium) (flips a 0/1 bucket index via CAS, then pops each node from that bucket's spin-locked list and proces)
// sub_14019ca40 -- rotate the bucket index (lock-free CAS), then drain that bucket's list under a spin lock
#include "mem_tag_ref_rwlock_havok_alloc.h"
#include "skd_ints.h"

namespace {
// Struct_14019ca40_unk130_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14019ca40_unk130_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_14019ca40_unk130_el) == 0x18, "Struct_14019ca40_unk130_el layout");
}

namespace {
// Struct_14019ca40_unk138_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14019ca40_unk138_el {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_14019ca40_unk138_el) == 0x18, "Struct_14019ca40_unk138_el layout");
}

namespace {
// Struct_14019ca40_self_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14019ca40_self_3 {
    unsigned char _pad_0[0x158];
    unsigned char unk158[0x8];  // 158  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14019ca40_self_3) == 0x160, "Struct_14019ca40_self_3 layout");
}

namespace {
// Struct_14019ca40_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14019ca40_self_2 {
    unsigned char _pad_0[0x128];
    unsigned char unk128[0x8];          // 128  src: SHAPE (embedded object: address only)
    unsigned char unk130[0x8];          // 130  src: SHAPE (embedded object: address only)
    unsigned char unk138[0x8];          // 138  src: SHAPE (embedded object: address only)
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
    long long unk18;  // 18
};
static_assert(sizeof(Struct_14019ca40_last) == 0x20, "Struct_14019ca40_last layout");
}

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
extern "C" void BSResource_EntryDB_BSModelDB_DBTraits_TryDestroyEntry(void* self, void* node, int idx);  // 14019de10
extern "C" void sub_14019ca40(Struct_14019ca40_self_2* self) {
    unsigned curBucket;  // src: GUESS (medium) (bucket index read before the CAS flip)
    u64 bucket;  // src: GUESS (medium) (same index widened for offset math)
    do {
        curBucket = *(volatile unsigned int*)&(*(unsigned char(*)[8])((Struct_14019ca40_self_3*)self)->unk158);
        bucket = curBucket;
    } while (_InterlockedCompareExchange((volatile long*)&(*(unsigned char(*)[8])((Struct_14019ca40_self_3*)self)->unk158), (curBucket - 1) & 1, curBucket) != (long)curBucket);
    Struct_14019ca40_last* last = 0;  // src: GUESS (low) (last node popped, passed to the retire call)
    s64* head = (s64*)((Struct_14019ca40_unk130_el*)self->unk130)[bucket].unk00;  // src: GUESS (medium) (list head for the active bucket)
    for (;;) {
        volatile long* lk = (volatile long*)((Struct_14019ca40_unk130_el*)self->unk128)[bucket].unk00;  // src: GUESS (medium) (spin lock guarding the bucket)
        while (_InterlockedCompareExchange(lk, 1, 0) != 0) Sleep(0);
        Struct_14019ca40_last* n = (Struct_14019ca40_last*)(*head);  // src: GUESS (medium) (node popped from the head of the list)
        bool got;  // src: GUESS (high) (whether a node was popped this pass)
        if (n == 0) {
            got = false;
        } else {
            *head = n->unk18;
            n->unk18 = 0;
            last = n;
            got = true;
            if (*head == 0) ((Struct_14019ca40_unk138_el*)self->unk138)[bucket].unk00 = head;
        }
        *(volatile long*)((Struct_14019ca40_unk130_el*)self->unk128)[bucket].unk00 = 0;
        if (!got) break;
        BSResource_EntryDB_BSModelDB_DBTraits_TryDestroyEntry(self, last, curBucket);
    }
}
