// name: PrunePendingNodeList  // src: GUESS (confidence: medium) (walks head at self+0x20, keeps nodes found in a snapshot of the owner's table, frees the rest, store)
// sub_14019eaa0 -- prune the pending-node list (head at this+0x20, count at +0x18): under alloc
// tag 4, snapshot the owner's pointer table ((*this)->+0x20, count (*this)->+0x28 doubled) into a
// scrap array, then walk the list unlinking each node; nodes still present in the snapshot are
// re-linked (reversed) and counted, the rest are freed (sized, 0x10). Stores the new head/count.
#include "mem_tag_ref20_spin_guards.h"

namespace {
// Struct_14019eaa0_self_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14019eaa0_self_b {
    unsigned char _pad_0[0x20];
    void* hazardSlots;                        // 20  src: GUESS (medium)
    unsigned* threadCount;                    // 28  src: GUESS (low)
};
}

namespace {
// Struct_14019eaa0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14019eaa0_self {
    unsigned char _pad_0[0x18];
    unsigned int retiredCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    long long retiredHead;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14019eaa0_self) == 0x28, "Struct_14019eaa0_self layout");
}

namespace {
// Struct_14019eaa0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14019eaa0_node {
    unsigned char _pad_0[0x8];
    unsigned long long relinked;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14019eaa0_node) == 0x10, "Struct_14019eaa0_node layout");
}
extern "C" void MemoryManager_AutoScrapBuffer_ctor(void*, unsigned long long, unsigned);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(void*);  // 140cddfd0
extern "C" void* crt_memcpy(void*, const void*, unsigned long long);  // 1415a97ec
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
namespace {
struct Scrap {
    void* p;
    __forceinline Scrap(unsigned long long n, unsigned a) { MemoryManager_AutoScrapBuffer_ctor(&p, n, a); }
    __forceinline ~Scrap() { MemoryManager_AutoScrapBuffer_dtor(&p); }
};
}
extern "C" void sub_14019eaa0(long long* self) {
    AutoMemContext t(MC_CORE_TASK);  // src: GUESS (low) allocation tag for the scrap array
    unsigned tableLen = (*((Struct_14019eaa0_self_b*)(*self))->threadCount) * 2;  // src: GUESS (medium) entries in snapshot (count doubled)
    unsigned long long scrapBytes = (unsigned long long)tableLen << 3;  // src: GUESS (medium) byte size of snapshot
    Scrap scrap(scrapBytes, 8);  // src: GUESS (low)
    unsigned long long* table = (unsigned long long*)scrap.p;  // src: GUESS (medium) snapshot of owner's pointer table
    crt_memcpy(scrap.p, ((Struct_14019eaa0_self_b*)(*self))->hazardSlots, scrapBytes);  // src: GUESS (low)
    unsigned long long relinked = 0;  // src: GUESS (medium) rebuilt list head (reversed survivors)
    unsigned keptCount = 0;  // src: GUESS (medium) number of surviving nodes
    Struct_14019eaa0_node* node = (Struct_14019eaa0_node*)((Struct_14019eaa0_self*)self)->retiredHead;  // src: GUESS (medium) current pending node
    while (node != 0) {
        ((Struct_14019eaa0_self*)self)->retiredHead = node->relinked;
        unsigned long long* slot = table;  // src: GUESS (low) snapshot cursor
        bool inSnapshot = false;  // src: GUESS (medium) node still present in snapshot
        for (unsigned i = 0; i < tableLen; i++, slot++) {  // src: GUESS (medium) snapshot scan index
            if ((unsigned long long)node == *slot) {
                inSnapshot = true;
                break;
            }
        }
        if (inSnapshot) {
            node->relinked = relinked;
            relinked = (unsigned long long)node;
            keptCount++;
        } else {
            node->relinked = 0;
            operator_delete_sized(node, 0x10);
        }
        node = (Struct_14019eaa0_node*)((Struct_14019eaa0_self*)self)->retiredHead;
    }
    ((Struct_14019eaa0_self*)self)->retiredHead = relinked;
    ((Struct_14019eaa0_self*)self)->retiredCount = keptCount;
}
