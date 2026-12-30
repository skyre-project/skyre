// GSysAllocMemoryMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GSysAllocMemoryMap.h
#include "types/GSysMemoryMap.h"
#include "skd_ints.h"
#include "types/GSysAllocMemoryMap.h"
#include "types/Struct_1411855b0.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "types/_A0x3b91968a__BSScaleformSysMemMapper.h"
#include <string.h>
#include <stdint.h>
#include "types/RangeBitmapAllocState.h"
#include <intrin.h>
#include <stddef.h>
// sub_141184dd0: init object (vtable, source ptr, fields), call virtual slot 0 on a2, compute highest-set-byte bit index, store size; returns a1.
extern "C" char DAT_141a9cda8[];
extern "C" unsigned char DAT_141ab7ad0[];
extern "C" long long GSysAllocMemoryMap_allocMem_85a70(Struct_1411855b0* self, unsigned long long a2, unsigned long long a3);  // 141185a70
extern "C" bool sub_141185f10(Struct_1411855b0* self, unsigned long long a2);
extern "C" long long GSysAllocMemoryMap_allocMem_855b0(Struct_1411855b0* self, unsigned long long idx, unsigned long long size, unsigned long long alignment);
namespace {
// Struct_141185150_self_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141185150_self_el {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_141185150_self_el) == 0x18, "Struct_141185150_self_el layout");
}
namespace {
// Struct_141185150_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141185150_entry {
    unsigned char _pad_0[0x38];
    unsigned long long baseAddress;           // 38  src: GUESS (medium)
    unsigned long long segmentSize;           // 40  src: GUESS (medium)
    unsigned long long usedUnits;           // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_141185150_entry) == 0x50, "Struct_141185150_entry layout");
}
namespace {
// Struct_141185150_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141185150_self {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char _pad_20[0x10];
    unsigned long long unk30;  // 30
    unsigned char _pad_38[0x300];
    unsigned long long unk338;          // 338
    unsigned long long unk340;          // 340
};
static_assert(sizeof(Struct_141185150_self) == 0x348, "Struct_141185150_self layout");
}
extern "C" unsigned long long GSysAllocMemoryMap_findSegment(char* self, unsigned long long key);  // 141185b80
extern "C" void* crt_memmove(void*, const void*, unsigned long long);  // 1415a97f2
extern "C" unsigned int DAT_141ab7dd0[];
extern "C" unsigned int DAT_141ab7e50[];
extern "C" unsigned long long FindNextSetBitOffset(const unsigned int* bits, unsigned long long start);  // 141185020
extern "C" void GHeapBitSet1_SetUsed(unsigned int* bits, unsigned long long start, unsigned long long count);  // 1411854f0
// 1411854f0: GHeapBitSet1::SetUsed
namespace {
typedef unsigned long long Size;

struct MemoryMap {  // GSysMemoryMap  src: SCALEFORM_SDK (GSysAlloc.h)
    virtual Size GetPageSize();
    virtual void* ReserveAddrSpace(Size size);
    virtual bool ReleaseAddrSpace(void* address, Size size);
    virtual void* MapPages(void* address, Size size);  // 18
};

struct Segment {  // GSysAllocMemoryMap::Segment  src: SCALEFORM_SDK
    Size memory;                        // 00  its address
    Size size;                          // 08
    Size pageCount;                     // 10  pages in use
};

struct SysAllocMemoryMap {  // GSysAllocMemoryMap  src: SCALEFORM_SDK (GSysAllocMemoryMap.h)
    virtual void Destroy(int flags);
    virtual bool InitHeapEngine(const void* heapDesc);
    virtual void ShutdownHeapEngine();
    virtual void GetInfo(void* info);
    virtual void* Alloc(Size size, Size align);
    virtual bool Free(Size block, Size size, Size align);  // 28
    virtual bool ReallocInPlace(Size block, Size oldSize, Size newSize, Size align);

    MemoryMap* mapper;                  // 08
    Size pageSize;                      // 10
    Size pageShift;                     // 18
    Size segmentSize;                   // 20
    Size granularity;                   // 28
    Size footprint;                     // 30
    Segment segments[32];               // 38

    // The bit set lies at the end of the segment, in as many pages as it needs.
    __forceinline unsigned int* GetBitSet(const Segment& segment) const {
        const Size bitsPerUnit = pageShift + 3;
        const Size bytes = (segment.size + 8 * pageSize - 1) >> bitsPerUnit;
        const Size wholePages = (bytes + pageSize - 1) & (0 - pageSize);
        return (unsigned int*)(segment.memory - wholePages + segment.size);
    }
};
static_assert(sizeof(SysAllocMemoryMap) == 0x338, "GSysAllocMemoryMap layout");

__forceinline Size RoundUp(Size size, Size align) { return (size + align - 1) & ~(align - 1); }
}
namespace {
// Gives address space its memory. Names here src: SCALEFORM_SDK (GSysMemoryMap, GSysAllocMemoryMap)
struct MemoryMap_1411855b0 {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual char* MapPages(char* address, size_t size);  // slot 3
};
struct Segment_1411855b0 {
    char* memory;                       // 00
    size_t size;                        // 08
    size_t pageCount;                   // 10  in use
};
const unsigned int kMaxSegments = 32;
struct MemoryMapAllocator {
    void* unk0;                                // 00
    MemoryMap_1411855b0* mapper;               // 08
    size_t pageSize;                           // 10
    size_t pageShift;                          // 18
    size_t segmentSize;                        // 20
    size_t granularity;                        // 28
    size_t footprint;                          // 30  bytes in use
    Segment_1411855b0 segments[kMaxSegments];  // 38
    size_t segmentCount;                       // 338
    size_t lastSegment;                        // 340  where memory was found last, or -1
    bool isBestFit;                            // 348  take the smallest hole, not the first one
    size_t lastUsed;                           // 350  the end of the block given out last
};
static_assert(sizeof(MemoryMapAllocator) == 0x358, "MemoryMapAllocator layout");

__forceinline size_t AlignUp(size_t value, size_t alignment) { return (value + alignment - 1) & ~(alignment - 1); }

// The first page from `page` on whose bit is `isUsed`. Stops at `end`.
__forceinline size_t FindPage(const unsigned int* bits, size_t page, bool isUsed, size_t end) {
    const unsigned int kBitsPerWord = 32;
    const unsigned int flip = isUsed ? 0 : ~0u;
    size_t index = page / kBitsPerWord;
    unsigned int wanted = (bits[index] ^ flip) & (~0u << page % kBitsPerWord);
    while (wanted == 0) {
        if (++index * kBitsPerWord >= end)
            return end;
        wanted = bits[index] ^ flip;
    }
    unsigned long bit;
    _BitScanForward(&bit, wanted);
    return index * kBitsPerWord + bit;
}
}
namespace {
// Struct_141185b80_self_a_e20: an element of the array at 20, the fields this code uses; src: SHAPE (class not known)
struct Struct_141185b80_self_a_e20 {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_141185b80_self_a_e20) == 0x18, "Struct_141185b80_self_a_e20 layout");
// Struct_141185b80_self_a_e38: an element of the array at 38, the fields this code uses; src: SHAPE (class not known)
struct Struct_141185b80_self_a_e38 {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_141185b80_self_a_e38) == 0x18, "Struct_141185b80_self_a_e38 layout");
// Struct_141185b80_self_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (used as RangeBitmapAllocState by the code it comes from or goes to, field names from there)
struct Struct_141185b80_self_a {
    unsigned char _pad_0[0x20];
    Struct_141185b80_self_a_e20 segmentSize[1];  // 20
    Struct_141185b80_self_a_e38 segmentStarts[1];  // 38  src: GUESS (medium)
};
}
namespace {
// Struct_141185c30_self_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141185c30_self_el {
    unsigned char segment[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_141185c30_self_el) == 0x18, "Struct_141185c30_self_el layout");
}
namespace {
// Struct_141185c30_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141185c30_record {
    unsigned char _pad_0[0x38];
    unsigned long long baseAddress;           // 38  src: GUESS (medium)
    unsigned long long dataSize;           // 40  src: GUESS (medium)
    unsigned long long freeUnits;           // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_141185c30_record) == 0x50, "Struct_141185c30_record layout");
}
namespace {
// Struct_141185c30_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141185c30_self {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    unsigned long long unk10;           // 10
    long long unk18;                    // 18
    unsigned char _pad_20[0x10];
    unsigned long long unk30;  // 30
};
static_assert(sizeof(Struct_141185c30_self) == 0x38, "Struct_141185c30_self layout");
}

// sub_141184dd0  name: GSysAllocMemoryMap::GSysAllocMemoryMap  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.709; declared GSysAllocMemoryMap::GSysAllocMemoryMap(GSysMemoryMap *,unsigned __int64,unsigned __int64,bool))
void* GSysAllocMemoryMap::Construct_141184dd0(void* source /* src: GUESS (medium) */, u64 segmentSize /* src: GUESS (low) */, size_t capacity /* src: GUESS (medium) */, char flag /* src: GUESS (medium) */) {
    SKD_FN(141184dd0);
    GSysAllocMemoryMap* self /* src: GUESS (high) */ = this;
    GSysAllocMemoryMap* base = self;  // src: GUESS (medium) byte-offset view of the object
    base->pMapper = source;
    base->PageSize = 0;
    base->unk00 = FunctionTable_GSysAllocMemoryMap_delete;
    base->SegmSize = segmentSize;
    base->Footprint = 0;
    u64 count = 1;  // src: GUESS (medium) defaults to 1 when capacity is 0
    if (capacity)
        count = capacity;
    base->NumSegments = 0;
    base->Granularity = count;
    base->BestFit = flag;
    base->LastSegment = -1;
    base->LastUsed = 0;
    unsigned long long sourceSize = ((unsigned long long (*)(void*))(*(const GSysMemoryMap_vtbl**)source)->GetPageSize)(source);  // src: GUESS (medium) virtual slot 0 result
    base->PageSize = sourceSize;
    unsigned char bitIndex;  // src: GUESS (medium) highest set byte index plus byte bit offset
    if ((sourceSize & 0xFFFFFFFF00000000ULL) != 0) {
        if ((sourceSize & 0xFFFF000000000000ULL) != 0) {
            if ((sourceSize & 0xFF00000000000000ULL) != 0)
                bitIndex = Table_GHeapTreeBin_Push[(unsigned char)(sourceSize >> 0x38)] + 0x38;
            else
                bitIndex = Table_GHeapTreeBin_Push[(unsigned char)(sourceSize >> 0x30)] + 0x30;
        } else if ((sourceSize & 0xFF0000000000ULL) != 0) {
            bitIndex = Table_GHeapTreeBin_Push[(unsigned char)(sourceSize >> 0x28)] + 0x28;
        } else {
            bitIndex = Table_GHeapTreeBin_Push[(unsigned char)(sourceSize >> 0x20)] + 0x20;
        }
    } else if ((sourceSize & 0xFFFF0000) != 0) {
        if ((sourceSize & 0xFF000000) != 0)
            bitIndex = Table_GHeapTreeBin_Push[(unsigned char)(sourceSize >> 0x18)] + 0x18;
        else
            bitIndex = Table_GHeapTreeBin_Push[(unsigned char)(sourceSize >> 0x10)] + 0x10;
    } else if ((sourceSize & 0xFF00) != 0) {
        bitIndex = Table_GHeapTreeBin_Push[(unsigned char)(sourceSize >> 0x8)] + 0x8;
    } else {
        bitIndex = Table_GHeapTreeBin_Push[(unsigned char)sourceSize];
    }
    u64 bitIndexWide = bitIndex;  // src: GUESS (medium) widened copy of bitIndex
    unsigned long long oldCount = base->Granularity;  // src: GUESS (medium) count before the rounding step
    base->PageShift = bitIndexWide;
    base->Footprint = 0;
    base->NumSegments = 0;
    base->LastSegment = -1;
    base->Granularity = ~(sourceSize - 1) & (sourceSize + oldCount - 1);
    return self;  // src: GUESS (low)
}

// sub_141184fa0  name: GSysAllocMemoryMap::Alloc  // src: SCALEFORM_SDK (similar code, object vote 0.816, 2 matched callees agree; declared void * GSysAllocMemoryMap::Alloc(unsigned __int64,unsigned __int64))
// sub_141184fa0: clamp size to the object's minimum at +0x10, align the request, try alloc, retry after sub_141185f10.
long long GSysAllocMemoryMap::Alloc(u64 alignment /* src: GUESS (low) */, unsigned long long requestedSize /* src: GUESS (medium) */) {
    SKD_FN(141184fa0);
    unsigned long long size = requestedSize;  // src: GUESS (medium)
    // Clamp the request up to the object's minimum size stored at +0x10.
    if (requestedSize < (this->PageSize))
        size = (this->PageSize);
    // Mask-based alignment of the size (same arithmetic as the original code).
    unsigned long long alignedSize = ~(size - 1) & (size + alignment - 1);  // src: GUESS (medium)
    long long result = GSysAllocMemoryMap_allocMem_85a70((Struct_1411855b0*)this, alignedSize, size);  // src: GUESS (medium)
    if (!result) {
        // First attempt failed; try to free/reserve space, then retry once.
        if (sub_141185f10((Struct_1411855b0*)this, alignedSize))
            return GSysAllocMemoryMap_allocMem_85a70((Struct_1411855b0*)this, alignedSize, size);
        else
            return 0;
    }
    return result;
}

// sub_141185a70  name: GSysAllocMemoryMap::allocMem  // src: SCALEFORM_SDK (similar code, object vote 0.919; declared void * GSysAllocMemoryMap::allocMem(unsigned __int64,unsigned __int64))
// sub_141185a70: indexed scan calling sub_1411855b0 with cached index first, then all others; clears +0x350 on each miss.
long long GSysAllocMemoryMap::allocMem(u64 size /* src: GUESS (low) */, u64 alignment /* src: GUESS (low) */) {
    SKD_FN(141185a70);
    unsigned long long cachedIndex = (this->LastSegment);  // src: GUESS (medium)
    long long result;
    u64 i;  // src: GUESS (high)
    if (cachedIndex != 0xFFFFFFFFFFFFFFFFULL) {
        result = GSysAllocMemoryMap_allocMem_855b0((Struct_1411855b0*)this, cachedIndex, size, alignment);
        if (result)
            return result;
        // a miss clears the per-slot result field at +0x350
        this->LastUsed = 0;
    }
    for (i = 0; i < (this->NumSegments); ++i) {
        // the cached index was already tried above
        if (i != (this->LastSegment)) {
            result = GSysAllocMemoryMap_allocMem_855b0((Struct_1411855b0*)this, i, size, alignment);
            if (result)
                return result;
            this->LastUsed = 0;
        }
    }
    return 0;
}

// sub_141185150  name: GSysAllocMemoryMap::AllocateAtAddress  // src: GUESS (confidence: low) (clears bitmap bits for a range at addr, decrements free count, releases empty region via virtual cal)
// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
unsigned int GSysAllocMemoryMap::AllocateAtAddress(unsigned long long addr /* src: GUESS (low) */, size_t size /* src: GUESS (medium) */, unsigned long long alignment /* src: GUESS (medium) */) {
    SKD_FN(141185150);
    Struct_1411855b0* self /* src: GUESS (medium) */ = (Struct_1411855b0*)this;
    if (alignment < self->pageSize)
        alignment = self->pageSize;
    unsigned long long aligned_size = ~(alignment - 1) & (alignment + size - 1);  // src: GUESS (medium)
    unsigned long long slot = GSysAllocMemoryMap_findSegment((char*)self, addr);  // src: GUESS (medium)
    Struct_141185150_entry* entry = (Struct_141185150_entry*)(&((Struct_141185150_self_el*)self)[slot].unk00);  // src: GUESS (medium)
    ((void (*)(void*, unsigned long long, unsigned long long))(*(const _A0x3b91968a__BSScaleformSysMemMapper_vtbl**)self->memoryMapper)->UnmapPages)(self->memoryMapper, addr, aligned_size);
    unsigned long long shift = self->pageShift;  // src: GUESS (medium)
    unsigned long long entry_base = entry->baseAddress;  // src: GUESS (medium)
    long long bit_offset = (long long)(addr - entry_base) >> shift;  // src: GUESS (medium)
    u64 units = aligned_size >> shift;  // src: GUESS (medium)
    unsigned long long first_word = (unsigned long long)bit_offset >> 5;  // src: GUESS (medium)
    unsigned long long bitmap = entry->segmentSize + entry_base - (-self->pageSize & (((unsigned long long)(entry->segmentSize + 8ULL * self->pageSize - 1) >> ((unsigned char)shift + 3)) + self->pageSize - 1ULL));  // src: GUESS (low)
    u64 last_bit = (unsigned long long)bit_offset + units - 1;  // src: GUESS (medium)
    unsigned long long first_bit = (unsigned long long)bit_offset & 0x1F;  // src: GUESS (medium)
    unsigned long long last_bit_in_word = last_bit & 0x1F;  // src: GUESS (medium)
    unsigned long long last_word = last_bit >> 5;  // src: GUESS (medium)
    char* base = (char*)bitmap;
    if (last_word <= first_word) {
        ((unsigned int*)base)[first_word] &= ByteTable_00000000_23[first_bit] | ByteTable_FEFFFFFF[last_bit_in_word];
    } else {
        ((unsigned int*)base)[first_word] &= ByteTable_00000000_23[first_bit];
        unsigned long long fill_start = first_word + 1;  // src: GUESS (medium)
        if (fill_start < last_word) {
            unsigned int* fill_ptr = &((unsigned int*)base)[fill_start];  // src: GUESS (medium)
            for (u64 i = last_word - fill_start; i; --i)  // src: GUESS (low)
                *fill_ptr++ = 0;
        }
        ((unsigned int*)base)[last_word] &= ByteTable_FEFFFFFF[last_bit_in_word];
    }
    entry->usedUnits -= units;
    unsigned long long shift_again = self->pageShift;  // src: GUESS (medium)
    self->unk30 -= units << shift_again;
    if (!((Struct_141185150_self_el*)self)[slot + 3].unk00) {
        unsigned long long granule = self->pageSize;  // src: GUESS (medium)
        unsigned long long end_aligned = ((unsigned long long)(entry->segmentSize + 8 * granule - 1) >> ((unsigned char)shift_again + 3)) + granule - 1;  // src: GUESS (low)
        ((void (*)(void*, unsigned long long, unsigned long long))(*(const _A0x3b91968a__BSScaleformSysMemMapper_vtbl**)self->memoryMapper)->UnmapPages)(self->memoryMapper, entry->segmentSize + entry->baseAddress - (end_aligned & -granule), end_aligned & ~(granule - 1));
        ((void (*)(void*, unsigned long long, unsigned long long))(*(const _A0x3b91968a__BSScaleformSysMemMapper_vtbl**)self->memoryMapper)->vf2)(
            self->memoryMapper, entry->baseAddress, entry->segmentSize);
        unsigned long long count = self->segmentCount;  // src: GUESS (low)
        if (slot + 1 < count) {
            crt_memmove(&entry->baseAddress, (unsigned long long*)entry + 10, 0x18 * (count - slot) - 0x18);
            count = self->segmentCount;
        }
        self->unk340 = 0xFFFFFFFFFFFFFFFFULL;
        self->segmentCount = count - 1;
    }
    return 1;
}

// sub_1411853b0  name: GSysAllocMemoryMap::ReallocInPlace  // src: GUESS (confidence: high) (the parameters and results of GSysAllocPaged::ReallocInPlace; works on the fields of GSysAllocMemoryMap with its findSegment and the bit set's SetUsed)
// sub_1411853b0: makes a block of Scaleform's page allocator larger or smaller without moving it. Growing works only if the
// pages behind the block are free. One bit for every page, at the end of each segment, tells which are in use.
bool GSysAllocMemoryMap::ReallocInPlace(unsigned long long block /* src: GUESS (high) */, unsigned long long oldSize /* src: GUESS (high) */, unsigned long long newSize /* src: GUESS (high) */, unsigned long long align /* src: GUESS (high) */) {
    SKD_FN(1411853b0);
    if (align < ((SysAllocMemoryMap*)this)->pageSize)
        align = ((SysAllocMemoryMap*)this)->pageSize;
    oldSize = RoundUp(oldSize, align);
    newSize = RoundUp(newSize, align);
    if (newSize == oldSize)
        return true;
    if (newSize < oldSize)
        return ((SysAllocMemoryMap*)this)->Free(block + newSize, oldSize - newSize, align);

    const Size added = newSize - oldSize;  // src: GUESS (high)
    const Size addedPages = added >> ((SysAllocMemoryMap*)this)->pageShift;  // src: GUESS (high)
    Segment& segment = ((SysAllocMemoryMap*)this)->segments[((unsigned long long (*)(RangeBitmapAllocState* self, unsigned long long address))GSysAllocMemoryMap_findSegment)((RangeBitmapAllocState*)((SysAllocMemoryMap*)this), block)];  // src: GUESS (high)
    const Size firstPage = (long long)(block + oldSize - segment.memory) >> ((SysAllocMemoryMap*)this)->pageShift;  // src: GUESS (high)
    unsigned int* bits = ((SysAllocMemoryMap*)this)->GetBitSet(segment);  // src: GUESS (high)

    if (FindNextSetBitOffset(bits, firstPage) < addedPages)
        return false;
    if (!((SysAllocMemoryMap*)this)->mapper->MapPages((void*)(segment.memory + firstPage * ((SysAllocMemoryMap*)this)->pageSize), added))
        return false;
    GHeapBitSet1_SetUsed(bits, firstPage, addedPages);
    segment.pageCount += addedPages;
    ((SysAllocMemoryMap*)this)->footprint += addedPages << ((SysAllocMemoryMap*)this)->pageShift;
    return true;
}

// sub_1411855b0  name: GSysAllocMemoryMap::allocMem  // src: SCALEFORM_SDK (declared in GFx 3.3.94's GSysAllocMemoryMap.h as void* allocMem(UPInt pos, UPInt size, UPInt alignment); all fields of the class match in place and use)
// Finds free pages in one of Scaleform's memory segments and has the mapper put memory there. A bit set at the end of each
// segment has a 1 for every page in use. Null if the mapper fails.
char* GSysAllocMemoryMap::allocMem_1411855b0(size_t segmentIndex, size_t size, size_t alignment) {
    SKD_FN(1411855b0);
    const size_t kNone = (size_t)-1;
    const size_t pageSize = ((MemoryMapAllocator*)this)->pageSize;
    Segment_1411855b0* segment = &((MemoryMapAllocator*)this)->segments[segmentIndex];
    const size_t bitSetSize = AlignUp((segment->size + 8 * pageSize - 1) >> (((MemoryMapAllocator*)this)->pageShift + 3), pageSize);
    unsigned int* bits = (unsigned int*)(segment->memory + segment->size - bitSetSize);
    const size_t pageCount = (segment->size - bitSetSize) >> ((MemoryMapAllocator*)this)->pageShift;
    const size_t wantedPages = size >> ((MemoryMapAllocator*)this)->pageShift;

    size_t best = kNone;
    size_t bestRest = kNone;
    for (size_t page = 0; page < pageCount;) {
        page = FindPage(bits, page, false, pageCount);
        if (page >= pageCount)
            break;
        const size_t end = FindPage(bits, page, true, kNone);  // a page in use always follows
        const size_t start = (size_t)segment->memory + page * pageSize;
        const size_t rest = end - page - wantedPages;
        if (AlignUp(start, alignment) + size <= start + (end - page) * pageSize && rest < bestRest) {
            best = page;
            bestRest = rest;
            if (!((MemoryMapAllocator*)this)->isBestFit)
                break;
        }
        page = end;
    }

    // This ought to be the test for "none", but the constant has only 32 bits. Without a hole, the search goes on with
    // the page in front of the segment, and it is up to the mapper to refuse that.
    char* memory = nullptr;
    if (pageCount == 0 || best != 0xFFFFFFFF) {
        const size_t start = (size_t)segment->memory + best * pageSize;
        const size_t firstPage = best + ((ptrdiff_t)(AlignUp(start, alignment) - start) >> ((MemoryMapAllocator*)this)->pageShift);
        memory = ((MemoryMapAllocator*)this)->mapper->MapPages(segment->memory + firstPage * pageSize, size);
        if (memory) {
            ((void (*)(unsigned int* bits, size_t start, size_t count))GHeapBitSet1_SetUsed)(bits, firstPage, wantedPages);
            segment->pageCount += wantedPages;
            ((MemoryMapAllocator*)this)->footprint += wantedPages << ((MemoryMapAllocator*)this)->pageShift;
        }
    }
    ((MemoryMapAllocator*)this)->lastSegment = memory ? segmentIndex : kNone;
    ((MemoryMapAllocator*)this)->lastUsed = (size_t)memory + size;
    return memory;
}

// sub_141185b20  name: GSysAllocMemoryMap::FindAllocatorSizeClassIndex  // src: GUESS (confidence: medium) (binary lower-bound search over 0x18-byte entries at self+0x38, count at self+0x338, returns first in)
// Scaleform allocator size classes -- lower bound: the index of the first of the +0x338 0x18-byte
// entries (from +0x38, key = first qword) whose key is >= size.
long long GSysAllocMemoryMap::GSysAllocMemoryMap_FindAllocatorSizeClassIndex(size_t size /* src: GUESS (medium) */) {
    SKD_FN(141185b20);
    GSysAllocMemoryMap* self = this;
    long long entryCount = self->NumSegments;  // src: GUESS (high)
    s64 first = 0;  // src: GUESS (high) lower-bound search start
    while (entryCount > 0) {
        long long half = entryCount >> 1;  // src: GUESS (high)
        long long mid = half + first;  // src: GUESS (high)
        if (*(unsigned long long*)((char*)self + 0x18 * mid + 0x38) >= size) {
            entryCount = half;
        } else {
            first = mid + 1;
            entryCount += -1 - half;
        }
    }
    return first;  // src: GUESS (low)
}

// sub_141185b80  name: GSysAllocMemoryMap::findSegment  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.677; declared unsigned __int64 GSysAllocMemoryMap::findSegment(unsigned char const *)const)
// sub_141185b80: sorted-range lookup over 24-byte records at +0x38 (count at +0x338); returns index or count.
unsigned long long GSysAllocMemoryMap::findSegment(unsigned long long key /* src: GUESS (medium) */) {
    SKD_FN(141185b80);
    RangeBitmapAllocState* self /* src: GUESS (medium) */ = (RangeBitmapAllocState*)this;
    long long remaining = self->segmentCount;  // src: GUESS (medium) binary-search span
    unsigned long long low = 0;  // src: GUESS (medium) lower bound index
    if (remaining > 0) {
        do {
            unsigned long long mid = (unsigned long long)(remaining >> 1) + low;  // src: GUESS (medium) probe index
            if (((Struct_141185b80_self_a*)self)->segmentStarts[mid].unk00 >= key) {
                remaining = remaining >> 1;
            } else {
                low = mid + 1;
                remaining += -1LL - (remaining >> 1);
            }
        } while (remaining > 0);
        if (low) {
            unsigned long long recStart = ((Struct_141185b80_self_a*)self)->segmentSize[low].unk00;  // src: GUESS (medium) record base
            if (key >= recStart && key < self->segmentSize + recStart)
                return low - 1;
        }
    }
    if (low >= self->segmentCount)
        return self->segmentCount;
    unsigned long long keyBase = ((Struct_141185b80_self_a*)self)->segmentStarts[low].unk00;  // src: GUESS (medium) record key
    if (key < keyBase)
        return self->segmentCount;
    unsigned long long keyEnd = keyBase + self->segmentSize;  // src: GUESS (medium) record end
    u64 result = low;  // src: GUESS (medium) index result
    if (key >= keyEnd)
        return self->segmentCount;
    return result;
}

// sub_141185c30  name: GSysAllocMemoryMap::MarkRangeAllocated  // src: GUESS (confidence: low) (ANDs bitmap words to clear bits over a key range, decrements per-record and total free counters, ret)
// sub_141185c30: bitmap range update on a 24-byte-record table (vcall, mask clear/fill, offset adjust), returns record index.
unsigned long long GSysAllocMemoryMap::MarkRangeAllocated(unsigned long long key /* src: GUESS (medium) */, size_t length /* src: GUESS (low) */) {
    SKD_FN(141185c30);
    RangeBitmapAllocState* self /* src: GUESS (medium) */ = (RangeBitmapAllocState*)this;
    unsigned long long recordIndex = ((unsigned long long (*)(RangeBitmapAllocState* self, unsigned long long key))GSysAllocMemoryMap_findSegment)(self, key);  // src: GUESS (medium)
    Struct_141185c30_record* record = (Struct_141185c30_record*)((Struct_141185c30_self_el*)self)[recordIndex].segment;  // src: GUESS (medium)
    {
        // Notify the owner object before the bitmap is updated.
        char* owner = (char*)self->pageMapper;  // src: GUESS (medium)
        (*(void (**)(void*, unsigned long long, unsigned long long))(*(char**)owner + 0x20))(owner, key, length);
    }
    long long shift = self->unitShift;  // src: GUESS (medium)
    unsigned long long base = record->baseAddress;  // src: GUESS (medium)
    unsigned long long startUnit = ((long long)(key - base)) >> shift;  // src: GUESS (medium)
    u64 lengthUnits = length >> shift;  // src: GUESS (medium)
    u64 startWord = startUnit >> 5;  // src: GUESS (medium)
    unsigned long long n = self->pageSize;  // src: GUESS (low)
    unsigned int* bitmap = (unsigned int*)(record->dataSize + base - (-n & (((record->dataSize + 8ULL * n - 1) >> (shift + 3)) + n - 1)));  // src: GUESS (low) [retyped bitmap -> unsigned int*: GUESS (confidence: low), read off the code]
    u64 endUnit = startUnit + lengthUnits - 1;  // src: GUESS (medium)
    unsigned long long startBit = startUnit & 0x1F;  // src: GUESS (medium)
    u64 lastUnit = endUnit;  // src: GUESS (medium)
    unsigned long long endBit = endUnit & 0x1F;  // src: GUESS (medium)
    u64 endWord = lastUnit >> 5;  // src: GUESS (medium)
    if (endWord <= startWord) {
        bitmap[startWord] &= ByteTable_00000000_23[startBit] | ByteTable_FEFFFFFF[endBit];
    } else {
        bitmap[startWord] &= ByteTable_00000000_23[startBit];
        u64 nextWord = startWord + 1;  // src: GUESS (medium)
        if (nextWord < endWord) {
            unsigned int* dst = bitmap + nextWord;  // src: GUESS (medium)
            for (u64 i = endWord - nextWord; i; --i)  // src: GUESS (low)
                *dst++ = 0;
        }
        bitmap[endWord] &= ByteTable_FEFFFFFF[endBit];
    }
    record->freeUnits -= lengthUnits;
    self->freeSize -= lengthUnits << (long long)self->unitShift;
    return recordIndex;  // src: GUESS (low)
}
