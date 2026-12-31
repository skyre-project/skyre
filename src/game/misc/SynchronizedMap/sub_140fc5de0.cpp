// name: BSSynchronizedMap::PruneStaleNodes  // src: GUESS (confidence: medium) (rebuilds self+0x38 list keeping nodes present in owner snapshot, detaches others via vfunc 0x48)
// sub_140fc5de0 -- prune a node list against the owner's current entries.
// Under alloc-tag scope 4: snapshot the owner's (`*self`) entry pointer table (count = 3 * *owner+0x28,
// data owner+8) into a scrap buffer (sub_140cddf40 / sub_140cddfd0); then rebuild the singly linked list
// at self+0x38 (0x18-byte nodes {item, next (intrusive refcounted, +8)}): nodes found in the snapshot
// are kept (relinked in reverse order, count stored at +0x40); every other node is detached, reported to
// the owner (vfunc 0x48(item)), its link pointer released and the node freed (0x18).
#include "types/Struct_140fc49c0.h"
#include "placeholder_slots.h"
#include "polymorphic_object.h"
#include "mem_tag_handle_ref_spin_guard.h"

namespace {
// Struct_140fc5de0_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140fc5de0_unk00 {
    unsigned char _pad_0[0x28];
    void* threadCount;  // 28  src: GUESS (low)
};
}

namespace {
// Struct_140fc5de0_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140fc5de0_self {
    unsigned char _pad_0[0x8];
    void* hazardPointers;  // 08  src: GUESS (medium)
};
}

extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(void*, unsigned long long, unsigned long long);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(void*);  // 140cddfd0
extern "C" void* crt_memcpy(void*, const void*, unsigned long long);  // 1415a97ec: memcpy
extern "C" void operator_delete_sized(void*, unsigned long long) noexcept;  // 1415a743c

namespace {
struct Scrap {
    void** p;
    __forceinline Scrap(u64 size) { MemoryManager_AutoScrapBuffer_ctor(this, size, 8); }
    __forceinline ~Scrap() { MemoryManager_AutoScrapBuffer_dtor(this); }
};

struct Node {
    void* item;
    Node* next;
    u64 extra;
    __forceinline ~Node() {
        char* p = (char*)next;
        if (p && _InterlockedExchangeAdd((volatile long*)&((Node*)p)->next, -1) == 1) ((PolymorphicObject*)p)->DeletingDtor(1);
    }
    static __forceinline void operator delete(void* p) { operator_delete_sized(p, 0x18); }
};
}

extern "C" void sub_140fc5de0(Struct_140fc49c0* self) {
    AutoMemContext tag(MC_CORE_TASK);  // src: GUESS (medium)
    u32 n = **(u32**)&((Struct_140fc5de0_unk00*)(*(char**)self))->threadCount * 3;  // src: GUESS (medium)
    Scrap buf((u64)n * 8);  // src: GUESS (medium)
    crt_memcpy(buf.p, ((Struct_140fc5de0_self*)(*((char**)self)))->hazardPointers, (u64)n * 8);
    Node* kept = 0;  // src: GUESS (medium)
    u32 count = 0;  // src: GUESS (medium)
    while (Node* nd = ((Node*)self->head)) {  // src: GUESS (medium)
        self->head = nd->next;
        u32 i = 0;  // src: GUESS (medium)
        for (; i < n; ++i)
            if (nd == buf.p[i]) break;
        if (i < n) {
            nd->next = kept;
            kept = nd;
            ++count;
            continue;
        }
        nd->next = 0;
        ((void (*)(char*, void*))(*(const QueueItemOwner_vtbl**)(*((char**)self)))->FreeItem)(*((char**)self), nd->item);  // class: GUESS (confidence: low) (placeholder: class not known)
        delete nd;
    }
    self->head = kept;
    ((Struct_140fc49c0*)((char**)self))->unk40 = count;
}
