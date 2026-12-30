// name: SynchronizedQueue::ReclaimRetiredNodes  // src: GUESS (confidence: medium) (Snapshots all hazard pointers, frees retired nodes not among them, keeps the rest; runs at the threshold)
// flags: -Ot -EHs
// sub_14059ee10: rebuild a singly-linked node list (+0x20 head, +0x18 count) keeping only the
// nodes that appear in a scratch copy of the owner's pointer array, freeing the others.
// Runs under the TLS alloc-tag scope (tag 4); the scratch copy is a scrap-array guard.
#include "types/Struct_14059e680.h"

namespace {
// Struct_14059ee10_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14059ee10_unk00 {
    unsigned char _pad_0[0x20];
    void* hazardSlots;                        // 20  src: GUESS (medium)
    void* threadCount;                        // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_14059ee10_unk00) == 0x30, "Struct_14059ee10_unk00 layout");
}

namespace {
// Struct_14059ee10_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14059ee10_node {
    unsigned char _pad_0[0x8];
    unsigned long long keptHead;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14059ee10_node) == 0x10, "Struct_14059ee10_node layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(void* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(void* pp);  // 140cddfd0
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void* crt_memcpy(void* d, const void* s, unsigned long long n);  // 1415a97ec

namespace {
struct Scrap {
    void* buf;  // src: GUESS (medium)
    ~Scrap() { MemoryManager_AutoScrapBuffer_dtor(&buf); }
};
}

extern "C" unsigned sub_14059ee10(Struct_14059e680* self) {
    unsigned* tagSlot = &core1_tlsAllocTag;  // src: GUESS (medium)
    unsigned prevTag = *tagSlot;  // src: GUESS (medium)
    *tagSlot = 4;
    unsigned count = 2 * *(unsigned int*)((Struct_14059ee10_unk00*)self->unk00)->threadCount;
    unsigned long long bytes = (unsigned long long)count << 3;  // src: GUESS (medium)
    {
        Scrap scrap;
        MemoryManager_AutoScrapBuffer_ctor(&scrap.buf, bytes, 8);
        unsigned long long* copy = (unsigned long long*)scrap.buf;  // src: GUESS (medium)
        crt_memcpy(scrap.buf, ((Struct_14059ee10_unk00*)self->unk00)->hazardSlots, bytes);

        unsigned long long keptHead = 0;  // src: GUESS (medium)
        int keptCount = 0;  // src: GUESS (medium)
        for (Struct_14059ee10_node* node = (Struct_14059ee10_node*)*(unsigned long long**)&self->retiredHead; node;
             node = (Struct_14059ee10_node*)*(unsigned long long**)&self->retiredHead) {
            *(unsigned long long*)&self->retiredHead = node->keptHead;
            unsigned idx = 0;  // src: GUESS (medium)
            bool found = false;
            if (count) {
                unsigned long long* cursor = copy;  // src: GUESS (medium)
                while ((unsigned long long)node != *cursor) {
                    ++idx;
                    ++cursor;
                    if (idx >= count)
                        goto drop;
                }
                found = true;
            }
            if (found) {
                node->keptHead = keptHead;
                keptHead = (unsigned long long)node;
                ++keptCount;
            } else {
            drop:
                node->keptHead = 0;
                operator_delete_sized(node, 16);
            }
        }
        *(unsigned long long*)&self->retiredHead = keptHead;
        self->retiredCount = keptCount;
    }
    *tagSlot = prevTag;
    return prevTag;  // src: GUESS (low)
}
