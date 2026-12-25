// name: GMemoryHeapPT::VisitMem  // src: GUESS (confidence: medium) (lock, then the heap's own visit function, its allocator and its bookkeeper's VisitSegments with the same visitor)
// Shows a memory visitor everything the heap holds: its small blocks, its allocator's and its bookkeeper's segments.
#include <stddef.h>
#include <windows.h>

struct MemoryHeap;
struct MemoryHeapVtbl {
    void* unk00[15];
    void (*VisitHeap)(MemoryHeap* self, void* visitor, int kind, unsigned int flags);  // 78
};
struct MemoryHeap {
    const MemoryHeapVtbl* vtbl;         // 000
    char unk008[0x160];                 // 008
    char allocator[0xC8];               // 168
    char bookkeeper[0x658];             // 230
    CRITICAL_SECTION lock;              // 888
};
static_assert(offsetof(MemoryHeap, allocator) == 0x168, "MemoryHeap layout");
static_assert(offsetof(MemoryHeap, bookkeeper) == 0x230, "MemoryHeap layout");
static_assert(offsetof(MemoryHeap, lock) == 0x888, "MemoryHeap layout");

extern "C" void sub_1411904b0(void* allocator, void* visitor);
extern "C" void GHeapBookkeeper_VisitSegments(void* bookkeeper, void* visitor);  // 141192d30: GHeapBookkeeper::VisitSegments

extern "C" void sub_14117de20(MemoryHeap* self, void* visitor) {
    const unsigned int kVisitFlags = 0x81;

    EnterCriticalSection(&self->lock);
    self->vtbl->VisitHeap(self, visitor, 1, kVisitFlags);
    sub_1411904b0(self->allocator, visitor);
    GHeapBookkeeper_VisitSegments(self->bookkeeper, visitor);
    LeaveCriticalSection(&self->lock);
}
