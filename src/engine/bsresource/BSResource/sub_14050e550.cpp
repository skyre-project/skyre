// name: BSResourceDeferredQueue::Flush  // src: GUESS (confidence: medium) (two-pass drain of per-bucket node lists under spin locks, calling a per-node handler; callers are sh)
// sub_14050e550 -- if flag: 2 rounds: take the rotating 1-bit slot index (this+0x228, CAS-toggle), then drain its bucket list (lists at +0x200 stride 0x18, spin lock at +0x1f8) via sub_14050f770; else sub_14050e440(this+0xd0).
#include <intrin.h>

namespace {
// Struct_14050e550_bucketBase_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14050e550_bucketBase_h {
    unsigned char _pad_0[0x128];
    unsigned char unk128[0x8];  // 128
};
}

namespace {
// Struct_14050e550_bucketBase_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_14050e550_bucketBase_el {
    unsigned char unk00[0x8];           // 00
    unsigned char unk08[0x8];           // 08
    unsigned char unk10[0x8];           // 10
};
}

namespace {
// Struct_14050e550_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14050e550_self_2 {
    unsigned char _pad_0[0xD0];
    unsigned char unkD0[0x8];  // D0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14050e550_self_2) == 0xD8, "Struct_14050e550_self_2 layout");
}

namespace {
// Struct_14050e550_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14050e550_self {
    unsigned char _pad_0[0x228];
    unsigned char unk228[0x8];  // 228  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14050e550_self) == 0x230, "Struct_14050e550_self layout");
}

namespace {
struct Struct_14050e550_drained;
}

namespace {
// Struct_14050e550_bucketHead: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14050e550_bucketHead {
    Struct_14050e550_drained* unk00;  // 00
};
static_assert(sizeof(Struct_14050e550_bucketHead) == 0x8, "Struct_14050e550_bucketHead layout");
}

namespace {
// Struct_14050e550_drained: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14050e550_drained {
    unsigned char _pad_0[0x18];
    Struct_14050e550_drained* unk18;  // 18
};
static_assert(sizeof(Struct_14050e550_drained) == 0x20, "Struct_14050e550_drained layout");
}

extern "C" __declspec(dllimport) void Sleep(unsigned long);
extern "C" void BSResourceCache_RemoveEntry(void*, void*, int);  // 14050f770
extern "C" char BSResource_DrainStripedQueue(void*);  // 14050e440

extern "C" void sub_14050e550(Struct_14050e550_self* self, unsigned char drainBuckets /* src: GUESS (medium) selects the two-pass bucket drain over the single handler path */) {
    char* bucketBase = (char*)((Struct_14050e550_self_2*)self)->unkD0;  // src: GUESS (medium) base of the bucket table at this+0xd0
    if (drainBuckets != 0) {
        for (unsigned int pass = 0; pass < 2; ++pass) {  // src: GUESS (high) two drain passes
            unsigned int slot;  // src: GUESS (medium) rotating 1-bit bucket index
            do {
                slot = *(volatile unsigned int*)self->unk228;
            } while (_InterlockedCompareExchange((volatile long*)&self->unk228, (slot - 1) & 1, slot) != (long)slot);
            Struct_14050e550_bucketHead* bucketHead = (Struct_14050e550_bucketHead*)&((Struct_14050e550_bucketBase_el*)((Struct_14050e550_bucketBase_h*)bucketBase)->unk128)[(unsigned long long)slot].unk08[0];  // src: GUESS (medium) head of the bucket's node list
            Struct_14050e550_drained* drained = 0;  // src: GUESS (low) last node taken from the bucket
            for (;;) {
                volatile long* lock = (volatile long*)&((Struct_14050e550_bucketBase_el*)((Struct_14050e550_bucketBase_h*)bucketBase)->unk128)[(unsigned long long)slot];  // src: GUESS (medium) spin lock for the bucket
                if (_InterlockedCompareExchange(lock, 1, 0) != 0) {
                    do { Sleep(0); } while (_InterlockedCompareExchange(lock, 1, 0) != 0);
                }
                _mm_mfence();
                Struct_14050e550_drained* node = bucketHead->unk00;  // src: GUESS (medium) first node in the bucket
                bool hadNode;  // src: GUESS (medium) whether a node was popped this iteration
                if (node == 0) {
                    hadNode = false;
                } else {
                    bucketHead->unk00 = node->unk18;
                    hadNode = true;
                    node->unk18 = 0;
                    drained = node;
                    if (bucketHead->unk00 == nullptr) *(char***)&((Struct_14050e550_bucketBase_el*)((Struct_14050e550_bucketBase_h*)bucketBase)->unk128)[(unsigned long long)slot].unk10[0] = (char**)bucketHead;
                }
                *(volatile long*)lock = 0;
                _mm_mfence();
                if (!hadNode) break;
                BSResourceCache_RemoveEntry(bucketBase, drained, slot);
            }
        }
        return;
    }
    BSResource_DrainStripedQueue(bucketBase);
}
