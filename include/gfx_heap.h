// gfx_heap.h -- the memory heaps of Scaleform GFx: the root with its locks and arenas, the segments of a heap, and the table that finds the
// segment of an address. Type and field names: src: SCALEFORM_SDK (declarations of GHeap*.h, GMemoryHeap.h, GSysAlloc.h); offsets from the code.
#pragma once
#include <stddef.h>
#include <windows.h>
#include <intrin.h>

namespace gheap {

constexpr size_t kPageSize = 0x1000;
constexpr size_t kMinSize = 32;        // no block is smaller than this
constexpr size_t kTinyBinSize = 8;     // so many sizes of tiny blocks

__forceinline size_t Max(size_t a, size_t b) {
    return a < b ? b : a;
}
__forceinline size_t Min(size_t a, size_t b) {
    return b < a ? b : a;
}
// `alignment' is a power of two.
__forceinline size_t AlignUp(size_t size, size_t alignment) {
    return (size + alignment - 1) & ~(alignment - 1);
}
__forceinline size_t RoundUp(size_t size, size_t granularity) {
    return (size + granularity - 1) / granularity * granularity;
}
// The place of the highest bit that is set, or 0.
__forceinline unsigned UpperBit(size_t value) {
    unsigned long place;
    return _BitScanReverse64(&place, value) ? place : 0;
}
// The place of the lowest bit that is set. One must be set.
__forceinline size_t LowerBit(size_t value) {
    unsigned long place;
    _BitScanForward64(&place, value);
    return place;
}

// What an allocator of the system can do.
struct SysAllocInfo {
    size_t minAlign;            // 00
    size_t maxAlign;            // 08  0: any
    size_t granularity;         // 10
    size_t sysDirectThreshold;  // 18  larger blocks should come from the system directly; 0: none
    size_t maxHeapGranularity;  // 20  0: any
    bool hasRealloc;            // 28
};
static_assert(sizeof(SysAllocInfo) == 0x30, "layout");

struct MemVisitor;

struct SysAllocPaged {  // GSysAllocPaged
    virtual void Destroy(unsigned flags);
    virtual bool InitHeapEngine(const void* heapDesc);
    virtual void ShutdownHeapEngine();
    virtual void GetInfo(SysAllocInfo* info) const;                                                      // slot 18
    virtual void* Alloc(size_t size, size_t align);                                                     // slot 20
    virtual bool Free(void* memory, size_t size, size_t align);                                         // slot 28
    virtual bool ReallocInPlace(void* memory, size_t oldSize, size_t newSize, size_t align);             // slot 30
    virtual void* AllocSysDirect(size_t size, size_t align, size_t* actualSize, size_t* actualAlign);
    virtual bool FreeSysDirect(void* memory, size_t size, size_t align);
    virtual size_t GetBase() const;
    virtual size_t GetSize() const;
    virtual size_t GetFootprint() const;
    virtual size_t GetUsedSpace() const;
    virtual void VisitMem(MemVisitor* visitor) const;                                                    // slot 68
};

__forceinline SysAllocInfo GetInfo(const SysAllocPaged* sysAlloc) {
    SysAllocInfo info = {};
    sysAlloc->GetInfo(&info);
    return info;
}

struct MemoryHeap;

// ---- segments

enum SegmentType : unsigned {
    // 0 to 7: tiny blocks of one size
    kSegmentBookkeeper = 8,
    kSegmentSystem = 9,
    kSegmentBitSet = 10,
};

struct Segment;
struct SegmentLinks {
    Segment* previous;  // 00
    Segment* next;      // 08
};

struct Segment : SegmentLinks {
    size_t selfSize;      // 10  of this header and what stands behind it
    unsigned type;        // 18
    unsigned alignShift;  // 1C
    size_t useCount;      // 20  the blocks in use
    MemoryHeap* heap;     // 28
    size_t dataSize;      // 30
    char* data;           // 38

    __forceinline unsigned* BitSet() { return (unsigned*)(this + 1); }
};
static_assert(offsetof(Segment, dataSize) == 0x30 && sizeof(Segment) == 0x40, "GHeapSegment layout");

struct SegmentList : SegmentLinks {  // GList; the list's own links are its first and last node
    __forceinline void Clear() { previous = next = (Segment*)this; }
    __forceinline void PushFront(Segment* segment) {
        segment->next = next;
        segment->previous = (Segment*)this;
        next->previous = segment;
        next = segment;
    }
};

__forceinline void Unlink(Segment* segment) {
    segment->previous->next = segment->next;
    segment->next->previous = segment->previous;
}

// ---- the page table: five levels, by the bits of the address

template <class T> struct TableHeader {  // GHeapHeader
    T* table;         // 00
    size_t refCount;  // 08
};
struct PageEntry {
    Segment* segment;  // 00
};
typedef TableHeader<PageEntry> Level2;
typedef TableHeader<Level2> Level3;
typedef TableHeader<Level3> Level4;
typedef TableHeader<Level4> Level5;

struct Starter;
struct PageTable {      // GHeapPageTable
    Starter* starter;   // 0000
    Level5 root[4096];  // 0008

    __forceinline PageEntry* Find(size_t address) {
        const Level4* level4 = root[address >> 52].table;
        const Level3* level3 = level4[(address >> 40) & 0xFFF].table;
        const Level2* level2 = level3[(address >> 28) & 0xFFF].table;
        PageEntry* pages = level2[(address >> 20) & 0xFF].table;
        return &pages[(address >> 12) & 0xFF];
    }
};

__forceinline Segment* FindSegment(PageTable* pageTable, const void* address) {
    return pageTable->Find((size_t)address)->segment;
}

// ---- a heap

struct AllocEngine;
struct HeapVtbl {
    void* unk00[8];                    // 00
    void (*Release)(MemoryHeap* self);  // 40
};

struct HeapDesc {
    unsigned flags;      // 00
    unsigned pad04;      // 04
    size_t minAlign;     // 08
    size_t granularity;  // 10
    size_t reserve;      // 18
    size_t threshold;    // 20
    size_t limit;        // 28
    size_t heapId;       // 30
    size_t arena;        // 38  0: none
};
static_assert(sizeof(HeapDesc) == 0x40, "HeapDesc layout");

struct MemoryHeap {  // GMemoryHeapPT
    const HeapVtbl* vtbl;         // 00
    MemoryHeap* previous;         // 08  among the children of the parent
    MemoryHeap* next;             // 10
    size_t selfSize;              // 18
    unsigned refCount;            // 20
    unsigned pad24;               // 24
    size_t ownerThreadId;         // 28
    void* autoRelease;            // 30  the heap goes away together with this block
    HeapDesc desc;                // 38
    MemoryHeap* parent;           // 78
    char* name;                   // 80
    MemoryHeap* lastChild;        // 88  the links of the list of children
    MemoryHeap* firstChild;       // 90
    CRITICAL_SECTION lock;        // 98
    bool usesLocks;               // C0
    bool tracksDebugInfo;         // C1
    unsigned char padC2[6];       // C2
    AllocEngine* engine;          // C8
    void* debugStorage;           // D0

    // The node that the list of children ends with: its links are lastChild and firstChild.
    __forceinline MemoryHeap* ChildrenEnd() { return (MemoryHeap*)&name; }
    __forceinline void AddChild(MemoryHeap* child) {
        child->previous = lastChild;
        child->next = ChildrenEnd();
        lastChild->next = child;
        lastChild = child;
    }
};
static_assert(offsetof(MemoryHeap, desc) == 0x38 && offsetof(MemoryHeap, lock) == 0x98 && offsetof(MemoryHeap, engine) == 0xC8 &&
              sizeof(MemoryHeap) == 0xD8, "GMemoryHeapPT layout");

struct LimitHandler {  // GMemoryHeap::LimitHandler
    virtual void Destroy(unsigned flags);
    virtual bool OnExceedLimit(MemoryHeap* heap, size_t overLimit);  // slot 08
    virtual void OnFreeSegment(MemoryHeap* heap, size_t freeingSize);
};

// ---- the root

struct Bookkeeper {                // GHeapBookkeeper: the memory for the headers of segments
    SysAllocPaged* sysAlloc;       // 000
    size_t granularity;            // 008
    SegmentList segments;          // 010
    size_t minAlignShift;          // 020  the allocator, GHeapAllocBitSet1
    size_t minAlignMask;           // 028
    unsigned char freeBin[0x620];  // 030
    size_t footprint;              // 650
};
static_assert(offsetof(Bookkeeper, footprint) == 0x650 && sizeof(Bookkeeper) == 0x658, "GHeapBookkeeper layout");

struct Granulator;
struct SysAllocGranulator {      // GSysAllocGranulator
    const void* vtbl;            // 000
    Granulator* granulator;      // 008
    size_t sysDirectThreshold;   // 010
    size_t maxHeapGranularity;   // 018
    size_t minAlign;             // 020
    size_t maxAlign;             // 028
    size_t sysDirectFootprint;   // 030
    size_t privateData[32];      // 038  the granulator itself
};
static_assert(sizeof(SysAllocGranulator) == 0x138, "GSysAllocGranulator layout");

struct SysAllocWrapper {             // GSysAllocWrapper
    const void* vtbl;                // 000
    SysAllocGranulator granulator;   // 008
    SysAllocPaged* source;           // 140
    SysAllocPaged* sysAlloc;         // 148
    size_t sysGranularity;           // 150  for blocks that come from the system directly
    size_t minAlign;                 // 158
    size_t usedSpace;                // 160
};
static_assert(offsetof(SysAllocWrapper, source) == 0x140 && sizeof(SysAllocWrapper) == 0x168, "GSysAllocWrapper layout");

struct Root {                       // GHeapRoot
    SysAllocWrapper sysAlloc;       // 000
    unsigned char starter[0xC8];    // 168  GHeapStarter
    Bookkeeper bookkeeper;          // 230
    CRITICAL_SECTION lock;          // 888
    SysAllocPaged** arenas;         // 8B0
    size_t arenaCount;              // 8B8
};
static_assert(offsetof(Root, bookkeeper) == 0x230 && offsetof(Root, lock) == 0x888 && offsetof(Root, arenas) == 0x8B0, "GHeapRoot layout");

struct Lock {
    CRITICAL_SECTION* section;
    __forceinline explicit Lock(CRITICAL_SECTION* newSection) : section(newSection) { EnterCriticalSection(section); }
    __forceinline ~Lock() { LeaveCriticalSection(section); }
};

// Leaves the lock for a while.
struct Unlock {
    CRITICAL_SECTION* section;
    __forceinline explicit Unlock(CRITICAL_SECTION* heldSection) : section(heldSection) { LeaveCriticalSection(section); }
    __forceinline ~Unlock() { EnterCriticalSection(section); }
};

// The lock of a heap, if it has one.
struct HeapLock {
    CRITICAL_SECTION* section;
    __forceinline explicit HeapLock(MemoryHeap* heap) : section(heap->usesLocks ? &heap->lock : nullptr) {
        if (section)
            EnterCriticalSection(section);
    }
    __forceinline ~HeapLock() {
        if (section)
            LeaveCriticalSection(section);
    }
};

}  // namespace gheap

extern "C" gheap::Root* DAT_14333fdf0;                                                                  // GHeapGlobalRoot
extern "C" gheap::PageTable* DAT_1433408b0;                                                             // GHeapGlobalPageTable
extern "C" void* GHeapBookkeeper_Alloc(gheap::Bookkeeper* self, size_t size);  // 141192970: GHeapBookkeeper::Alloc
extern "C" void GHeapBookkeeper_Free(gheap::Bookkeeper* self, void* memory, size_t size);  // 141192b60: GHeapBookkeeper::Free
extern "C" bool GHeapGlobalPageTable_MarkRange(gheap::PageTable* self, const void* address, size_t size);  // 141190540: GHeapPageTable::MapRange
extern "C" void Scaleform_HeapPT_PageTable_UnmapRange(gheap::PageTable* self, const void* address, size_t size);  // 141190ce0: GHeapPageTable::UnmapRange
extern "C" void GHeapPageTable_SetSegmentInRange(gheap::PageTable* self, const void* address, size_t size, gheap::Segment* segment);  // 141190a30: SetSegmentInRange

namespace gheap {
__forceinline void FreeSysDirect(Root* root, void* memory, size_t size) {
    const Lock lock(&root->lock);
    size = RoundUp(size, root->sysAlloc.sysGranularity);
    root->sysAlloc.usedSpace -= size;
    root->sysAlloc.source->Free(memory, size, root->sysAlloc.minAlign);
}
}  // namespace gheap
