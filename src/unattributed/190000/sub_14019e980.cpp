// name: LockFreeQueue::FreeRetiredNodes  // src: GUESS (confidence: medium) (deletes retired nodes that no thread's hazard slot holds and keeps the others; passed to the pop)
// sub_14019e980: cloned from sub_14059ee10 (same instruction shape; address references re-pointed by shapeclone.py)
// flags: -Ot -EHs
// sub_14019e980: rebuild a singly-linked node list (+0x20 head, +0x18 count) keeping only the
// nodes that appear in a scratch copy of the owner's pointer array, freeing the others.
// Runs under the TLS alloc-tag scope (tag 4); the scratch copy is a scrap-array guard.
#include "types/Struct_14019c840.h"

namespace {
// Struct_14019e980_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14019e980_unk00 {
    unsigned char _pad_0[0x20];
    void* hazardSlots;                        // 20  src: GUESS (medium)
    void* threadCount;                        // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_14019e980_unk00) == 0x30, "Struct_14019e980_unk00 layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

// MemoryManager::Allocate
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(void* out, unsigned long long size, unsigned long long align);  // 140cddf40
// MemoryManager::FreeBlockSlot
extern "C" void MemoryManager_AutoScrapBuffer_dtor(void* pp);  // 140cddfd0
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void* crt_memcpy(void* d, const void* s, unsigned long long n);  // 1415a97ec

namespace {
struct Scrap {
    void* buf;  // src: GUESS (low) (scratch buffer pointer)
    ~Scrap() { MemoryManager_AutoScrapBuffer_dtor(&buf); }
};
}

extern "C" unsigned sub_14019e980(Struct_14019c840* self) {
    unsigned* slot = &core1_tlsAllocTag;  // src: GUESS (medium) (TLS alloc tag slot)
    unsigned old = *slot;  // src: GUESS (medium) (saved tag to restore)
    *slot = 4;
    unsigned count = 2 * *(unsigned int*)((Struct_14019e980_unk00*)self->unk00)->threadCount;  // src: GUESS (medium) (scratch element count)
    unsigned long long bytes = (unsigned long long)count << 3;  // src: GUESS (medium) (scratch size in bytes)
    {
        Scrap scrap;  // src: GUESS (medium) (scope guard for the scratch copy)
        MemoryManager_AutoScrapBuffer_ctor(&scrap.buf, bytes, 8);
        unsigned long long* scratchCopy = (unsigned long long*)scrap.buf;  // src: GUESS (medium) (copy of owner's pointer array)
        crt_memcpy(scrap.buf, ((Struct_14019e980_unk00*)self->unk00)->hazardSlots, bytes);

        unsigned long long kept = 0;  // src: GUESS (high) (head of rebuilt list)
        int nkept = 0;  // src: GUESS (high) (number of kept nodes)
        for (unsigned long long* node = (unsigned long long*)self->retiredNodes; node;  // src: GUESS (high) (current list node)
             node = (unsigned long long*)self->retiredNodes) {
            *(unsigned long long*)&self->retiredNodes = node[1];
            unsigned i = 0;  // src: GUESS (medium) (index into scratch copy)
            bool found = false;  // src: GUESS (high) (node present in scratch copy)
            if (count) {
                unsigned long long* q = scratchCopy;  // src: GUESS (medium) (scan cursor)
                while ((unsigned long long)node != *q) {
                    ++i;
                    ++q;
                    if (i >= count)
                        goto drop;
                }
                found = true;
            }
            if (found) {
                node[1] = kept;
                kept = (unsigned long long)node;
                ++nkept;
            } else {
            drop:
                node[1] = 0;
                operator_delete_sized(node, 16);
            }
        }
        *(unsigned long long*)&self->retiredNodes = kept;
        self->retiredCount = nkept;
    }
    *slot = old;
    return old;
}
