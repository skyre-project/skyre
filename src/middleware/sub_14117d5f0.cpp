// name: Scaleform::MemoryHeap::GetFootprint  // src: GUESS (confidence: low) (name from the list walk and the callee's FO4 match; the heap owns a child list and sums the footprint of each child)
// sub_14117d5f0: returns the memory footprint of a heap under its critical section: its own part (unless flag 0x1000 is set) plus the footprint of every child heap on its child list.

#include <cstddef>
#include <cstdint>

// Windows critical-section API, called through the import table
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* criticalSection);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* criticalSection);

extern "C" unsigned long long GHeapPT_AllocEngine_GetFootprint(char* a);  // 141193f30

namespace {

// Struct_14117d5f0_heapLink: one entry of a heap's child list; the entry is the child object itself; src: SHAPE (class not known)
struct Struct_14117d5f0_heapLink {
    void** vtbl;  // 00
    unsigned char _pad_8[0x8];
    Struct_14117d5f0_heapLink* next;  // 10
};
static_assert(sizeof(Struct_14117d5f0_heapLink) == 0x18, "Struct_14117d5f0_heapLink layout");
static_assert(offsetof(Struct_14117d5f0_heapLink, next) == 0x10, "Struct_14117d5f0_heapLink::next offset");

// Struct_14117d5f0_heap: the fields this function uses of the heap; src: SHAPE (a view, class not known)
struct Struct_14117d5f0_heap {
    unsigned char _pad_0[0x38];
    unsigned int flags;  // 38  bit 0x1000 = own part is not counted (src: GUESS (medium))
    unsigned char _pad_3C[0x44];
    Struct_14117d5f0_heapLink childHead;  // 80  sentinel of the child list; its next is at 90 (src: GUESS (medium))
    unsigned char criticalSection[0x28];  // 98  RTL_CRITICAL_SECTION
    unsigned char _pad_C0[0x8];
    char* ownAllocator;  // C8  the heap's own engine (src: GUESS (medium))
};
static_assert(sizeof(Struct_14117d5f0_heap) == 0xD0, "Struct_14117d5f0_heap layout");
static_assert(offsetof(Struct_14117d5f0_heap, flags) == 0x38, "Struct_14117d5f0_heap::flags offset");
static_assert(offsetof(Struct_14117d5f0_heap, childHead) == 0x80, "Struct_14117d5f0_heap::childHead offset");
static_assert(offsetof(Struct_14117d5f0_heap, criticalSection) == 0x98, "Struct_14117d5f0_heap::criticalSection offset");
static_assert(offsetof(Struct_14117d5f0_heap, ownAllocator) == 0xC8, "Struct_14117d5f0_heap::ownAllocator offset");

typedef unsigned long long (*FootprintFn)(void* child);

}  // namespace

extern "C" unsigned long long sub_14117d5f0(Struct_14117d5f0_heap* heap /* src: GUESS (high) */) {
    EnterCriticalSection(heap->criticalSection);

    unsigned long long footprint = 0;
    if (!(heap->flags & 0x1000))
        footprint = GHeapPT_AllocEngine_GetFootprint(heap->ownAllocator);

    // The child list is circular: it ends when it comes back to the sentinel. The sentinel is the
    // heap's childHead, unless the heap address is -0x88, in which case the list has no sentinel.
    const std::uintptr_t listAddress = reinterpret_cast<std::uintptr_t>(heap) + 0x88;
    Struct_14117d5f0_heapLink* sentinel = listAddress ? &heap->childHead : nullptr;

    Struct_14117d5f0_heapLink* child = heap->childHead.next;
    while (child != sentinel) {
        // vtable slot 21 (offset 0xA8) is the child's footprint query
        unsigned long long childFootprint = ((FootprintFn)child->vtbl[0xA8 / sizeof(void*)])(child);
        child = child->next;
        footprint += childFootprint;
    }

    LeaveCriticalSection(heap->criticalSection);
    return footprint;
}
