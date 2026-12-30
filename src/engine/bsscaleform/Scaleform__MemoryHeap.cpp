// Scaleform__MemoryHeap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Scaleform__MemoryHeap.h
#include "types/Scaleform__MemoryHeap.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
// sub_140cf8e00: object constructor (vtable, field init, critical section at +0x98, memset of +0x38..+0x88)
namespace {
}
extern "C" char DAT_141a23900[];
extern "C" void* GLock_ctor(void* cs, unsigned spin);
extern "C" void* crt_memset(void* p, int c, unsigned long long n);
namespace {
}
namespace {
// Struct_140cf9030_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cf9030_entry {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cf9030_entry) == 0x18, "Struct_140cf9030_entry layout");
}
namespace {
// Struct_140cf9030_self: a record only this function uses, as far as it is known; src: SHAPE (used as Scaleform::MemoryHeap by the code it comes from or goes to, field names from there)
struct Struct_140cf9030_self {
    unsigned char _pad_0[0x88];
    unsigned char childHeapsPrev[0x8];           // 88  src: SHAPE (embedded object: address only)
    char* childHeapsNext;                        // 90
    unsigned char heapLock[0x8];           // 98  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140cf9030_self) == 0xA0, "Struct_140cf9030_self layout");
}

// sub_140cf8e00  name: Scaleform::MemoryHeap::MemoryHeap  // src: FO4_PDB (??0MemoryHeap@Scaleform@@IEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 10.8, gap 8.8)
// sub_140cf8e00: object constructor (vtable, field init, critical section at +0x98, memset of +0x38..+0x88)
void* Scaleform__MemoryHeap::MemoryHeap_140cf8e00() {
    SKD_FN(140cf8e00);
    Scaleform__MemoryHeap* obj /* src: GUESS (medium) */ = this;
    Scaleform__MemoryHeap* self = obj;  // src: GUESS (medium)
    self->unk00 = GMemoryHeap_vftable;
    self->selfSize = 0;
    self->ownerThreadId = 0;
    self->autoRelease = 0;
    self->refCount = 1;
    unsigned long long sentinelAddr = (unsigned long long)&self->childHeapsPrev;  // src: GUESS (medium)
    // sentinel node is at self+0x80; its next/prev links live at +0x88/+0x90
    char* sentinel = sentinelAddr ? (char*)(sentinelAddr - 8) : (char*)0;  // src: GUESS (medium)
    self->info = 0;
    self->infoLimit = 0;
    self->infoHeapId = 0;
    self->infoArena = 0;
    self->infoMinAlign = 0x10;
    self->infoGranularity = 0x2000;
    self->infoReserve = 0x2000;
    self->infoThreshold = 0xFFFFFFFFFFFFFFFFull;
    // self-linked list sentinel at +0x88 / +0x90
    self->childHeapsPrev = sentinel;
    self->childHeapsNext = sentinel;
    GLock_ctor(&self->heapLock, 0);
    self->unkC0 = 0x101;
    crt_memset(&self->info, 0, 0x50);
    return self;
}

// sub_140cf8f20  name: Scaleform::MemoryHeap::AssignToCurrentThread  // src: FO4_PDB (Scaleform::MemoryHeap::AssignToCurrentThread, Diaphora best match (Equal assembly, ratio 1.000), agrees with candidate rank 1)
unsigned long long Scaleform__MemoryHeap::AssignToCurrentThread() {
    SKD_FN(140cf8f20);
    Scaleform__MemoryHeap* self = this;
    // Widen the 32-bit thread id to 64 bits before storing it at self+0x28.
    u64 threadId = (unsigned long long)GetCurrentThreadId();  // src: GUESS (high)
    self->ownerThreadId = threadId;
    return threadId;  // src: GUESS (low)
}

// sub_140cf9030  name: Scaleform::MemoryHeap::VisitChildHeaps  // src: FO4_PDB (?VisitChildHeaps@MemoryHeap@Scaleform@@QEAAXPEAUHeapVisitor@12@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.9, 3.5 above the next one)
void Scaleform__MemoryHeap::VisitChildHeaps(char* visitor /* src: GUESS (medium) */) {
    SKD_FN(140cf9030);
    Struct_140cf9030_self* self /* src: GUESS (high) */ = (Struct_140cf9030_self*)this;
    EnterCriticalSection((LPCRITICAL_SECTION)&self->heapLock);
    Struct_140cf9030_entry* entry = (Struct_140cf9030_entry*)self->childHeapsNext;  // src: GUESS (medium) first list entry
    char* listBase = (char*)&self->childHeapsPrev;  // src: GUESS (low) list sentinel base
    char* endMarker = listBase ? listBase - 8 : 0;  // src: GUESS (low) end marker node
    while ((char*)entry != endMarker) {
        // visitor vtable slot 1 invoked once per list node, under the lock
        (*(void (**)(void*, void*, void*))(*(char**)visitor + 8))(visitor, self, entry);
        entry = (Struct_140cf9030_entry*)entry->next;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&self->heapLock);
}
