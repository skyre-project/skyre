// SynchronizedPriorityQueue: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SynchronizedPriorityQueue.h
#include "types/SynchronizedQueue.h"
#include "types/MemoryManager.h"
#include "polymorphic_object.h"
#include "types/Struct_14019a6e0.h"
#include "types/SynchronizedPriorityQueue.h"
#include "mem_tag_ref_field_new_base.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "array_element.h"
struct SynchronizedPriorityQueue;

// Opaque_14019a090_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14019a090_mem;
extern "C" char vtbl_1417eef28[];
extern "C" char vtbl_1417eef50[];
extern "C" SynchronizedPriorityQueue* SynchronizedPriorityQueue_Init(void*, unsigned int);  // 14019a6e0
struct QNode : MMObj {
    u64 a, b;
    QNode() {
        a = 0;
        b = 0;
    }
};
struct Big : MMObj {
    char d[0x18];
};
struct MemoryManager;
extern "C" char DAT_1417eef28[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
namespace {
// Struct_14019a6e0_cursor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14019a6e0_cursor {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_14019a6e0_cursor) == 0x10, "Struct_14019a6e0_cursor layout");
}
namespace {
// Struct_14019a6e0_table: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14019a6e0_table {
    unsigned char _pad_0[0x4];
    unsigned int tlsIndex;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_14019a6e0_table) == 0x8, "Struct_14019a6e0_table layout");
}
// 140cde250
namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768
struct TagScope_14019a6e0 {
    unsigned old;
    TagScope_14019a6e0() {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = 4;
    }
    ~TagScope_14019a6e0() { core1_tlsAllocTag = old; }
};
}

// sub_14019a090  name: SynchronizedPriorityQueue<NiPointer<IOTask>>::SynchronizedPriorityQueue  // src: GUESS (confidence: medium) (vtable store, array of sub-queues sized by count)
// sub_14019a090 -- SynchronizedPriorityQueue<NiPointer<IOTask>> constructor: allocates an
// array of `count` SynchronizedQueue<IOTask> sub-queues.
SynchronizedPriorityQueue* SynchronizedPriorityQueue::Construct(unsigned int count /* src: GUESS (medium) */, int n /* src: GUESS (low) */, int prio /* src: GUESS (low) */) {
    SKD_FN(14019a090);
    (*(void**)this) = vtbl_1417eef28;
    TagScope outer(4);  // src: GUESS (low)
    this->entryCount = 0;
    this->queueCount = count;
    *(u64*)&this->queues = (u64)MMAlloc(arrBytes8(count));
    if (this->queueCount != 0) {
        u64 i = 0;  // src: GUESS (medium)
        do {
            Opaque_14019a090_mem* q = 0;  // src: GUESS (medium)
            Opaque_14019a090_mem* mem = (Opaque_14019a090_mem*)MMAlloc(0x40);  // src: GUESS (medium)
            if (mem) {
                q = mem;
                *(void**)q = vtbl_1417eef50;
                *(u64*)&((SynchronizedQueue*)q)->queueLock = 0;
                TagScope inner(4);  // src: GUESS (low)
                ((SynchronizedQueue*)q)->itemCount = 0;
                QNode* nd = new QNode();  // src: GUESS (medium)
                *(void**)&((SynchronizedQueue*)q)->queueHead = nd;
                *(void**)&((SynchronizedQueue*)q)->queueTail = nd;
                *(int*)&((SynchronizedQueue*)q)->unk18 = prio;
                *(u64*)&((SynchronizedQueue*)q)->interfaceSlots = (u64)MMAlloc(arrBytes8((u32)(n * 2)));
                SynchronizedPriorityQueue* p = 0;  // src: GUESS (low)
                Big* b = new Big();  // src: GUESS (low)
                if (b) p = SynchronizedPriorityQueue_Init(b, n);
                *(void**)&((SynchronizedQueue*)q)->threadLocalSlots = p;
            }
            ((void**)(u64)this->queues)[i] = q;
            i = (u32)i + 1;
        } while ((u32)i < this->queueCount);
    }
    return this;
}

// sub_14019b070  name: SynchronizedPriorityQueue<NiPointer<IOTask>>::~SynchronizedPriorityQueue  // src: GUESS (confidence: high) (releases each queued element via virtual slot 0, then frees the storage array via MemoryManager::Dea)
// SynchronizedPriorityQueue<NiPointer<IOTask>> dtor: release elements, free storage array.
void SynchronizedPriorityQueue::Destruct() {
    SKD_FN(14019b070);
    (*(void**)this) = SynchronizedPriorityQueue_NiPointer_IOTask_vftable;
    unsigned int index = 0;  // src: GUESS (high) loop counter over stored elements
    while (index < *(volatile unsigned int*)&this->queueCount) {
        char** element = ((char***)this->queues)[(size_t)index];  // src: GUESS (medium) queued IOTask pointer
        if (element)
            ((PolymorphicObject*)element)->DeletingDtor(1);  // slot 0: deleting dtor
        index = index + 1;
    }
    Struct_14019a6e0* elements = (Struct_14019a6e0*)this->queues;  // src: GUESS (medium) element storage array, freed below
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    MemoryManager_Instance_cbuffer.Deallocate(elements, false);  // MemoryManager::Deallocate
}

// sub_14019bbb0  name: SynchronizedPriorityQueue<NiPointer<IOTask>>::~SynchronizedPriorityQueue  // src: GUESS (confidence: medium) (resets vtable, releases each queued IOTask, frees entry buffer, optional delete via flag bit 0)
// sub_14019bbb0: SynchronizedPriorityQueue<NiPointer<IOTask>> teardown (dtor body, optional delete)
SynchronizedPriorityQueue* SynchronizedPriorityQueue::DeletingDtor(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(14019bbb0);
    (*(void**)this) = SynchronizedPriorityQueue_NiPointer_IOTask_vftable;
    // release each queued IOTask reference
    for (unsigned i = 0; i < this->queueCount; i++) {  // src: GUESS (low)
        char* task = *ARRAY_ELEMENT(char*, this->queues, i);  // src: GUESS (medium)
        if (task)
            ((PolymorphicObject*)task)->DeletingDtor(1);
    }
    Struct_14019a6e0* entries = (Struct_14019a6e0*)this->queues;  // src: GUESS (medium)
    // lazily initialise the allocator once before freeing the entry buffer
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(entries, false);
    // bit 0: caller asked for the object itself to be freed
    if (flags & 1)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}

// sub_14019a6e0  name: SynchronizedPriorityQueue::Init  // src: GUESS (confidence: medium) (called by the queue constructor; sets count, allocates count×16-byte entries, zeroes them, allocates)
// Initialises a count-sized 16-byte-entry table at a1 (count, ptr, TLS slot), zeroing entries.
SynchronizedPriorityQueue* SynchronizedPriorityQueue::Init(unsigned count /* src: GUESS (high) */) {
    SKD_FN(14019a6e0);
    TagScope_14019a6e0 tag;  // src: GUESS (medium) — tag scope guard for allocation
    this->queueCount = 0;
    *(unsigned*)this = count;
    u64 allocSize = (unsigned long long)count * 0x10ull;  // src: GUESS (high)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    char* entries = (char*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, allocSize, 0, false);  // src: GUESS (high)
    if (entries) {
        u64 remaining = count;  // src: GUESS (high)
        Struct_14019a6e0_cursor* cursor = (Struct_14019a6e0_cursor*)entries;  // src: GUESS (high)
        while (remaining) {
            *(unsigned*)cursor = 0;
            cursor->unk08 = 0;
            ++cursor;
            --remaining;
        }
    } else {
        entries = 0;
    }
    this->queues = entries;
    ((Struct_14019a6e0_table*)this)->tlsIndex = TlsAlloc();
    return this;  // src: GUESS (low)
}
