// name: GHeapAllocEngine::allocSegmentNoGranulator  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.651, 1 matched callees agree; declared GHeapSegment * GHeapAllocEngine::allocSegmentNoGranulator(unsigned __int64,unsigned __int64,bool *))
// sub_141194c90: Scaleform heap segment allocation and registration
#include "types/Struct_141194c90.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141194c90_globalBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141194c90_globalBase {
    unsigned char _pad_0[0x888];
    unsigned char lock[0x8];  // 888  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141194c90_globalBase) == 0x890, "Struct_141194c90_globalBase layout");
}

namespace {
// Struct_141194c90_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141194c90_a1 {
    unsigned char _pad_0[0x658];
    unsigned char segmentList[0x8];  // 658  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141194c90_a1) == 0x660, "Struct_141194c90_a1 layout");
}

typedef unsigned long long u64;

extern "C" bool GHeapGlobalPageTable_MarkRange(unsigned long long* table, unsigned long long address, long long size);  // 141190540
extern "C" void GHeapPageTable_SetSegmentInRange(char* self, unsigned long long address, unsigned long long size, unsigned long long segment);  // 141190a30
extern "C" unsigned long long GHeapBookkeeper_Alloc(unsigned long long* self, unsigned long long size);  // 141192970
extern "C" long long GHeapBookkeeper_Free(u64* self, u64 memory, u64 size);  // 141192b60

extern "C" char* DAT_14333fdf0;
extern "C" char* DAT_1433408b0;
extern "C" unsigned char DAT_141ab7ad0[];

namespace {
struct SegNode {
    SegNode* next;
    SegNode* prev;
    u64 segSize;
    unsigned int segType;
    unsigned int alignShift;
    u64 dataSizeAndFlags;
    u64 heapPtr;
    u64 alignedSize;
    u64 alignedAddr;
};
}

extern "C" u64 sub_141194c90(Struct_141194c90* heap /* src: GUESS (medium) */, u64 dataSize /* src: GUESS (low) */, u64 alignSize /* src: GUESS (low) */, unsigned char* canRetry /* src: GUESS (low) */) {
    u64 limit = heap->unk740;
    if (limit) {
        u64 used = heap->unk718;
        if (used + dataSize > limit) {
            void* handler = heap->unk748;
            if (handler) {
                typedef unsigned char(__fastcall * LimitFn)(void*, u64, u64);
                *canRetry = (*(LimitFn*)(*(char**)handler + 0x8))(handler, heap->unk00, used - limit + dataSize);
                return 0;
            }
        }
    }

    *canRetry = 0;
    Struct_141194c90_globalBase* globalBase = (Struct_141194c90_globalBase*)Scaleform_HeapPT_GlobalRoot;
    EnterCriticalSection((LPCRITICAL_SECTION)&globalBase->lock);

    SegNode* node = (SegNode*)GHeapBookkeeper_Alloc((unsigned long long*)heap->bookkeeper, 0x40);
    SegNode* result = nullptr;
    if (node) {
        node->segSize = 0x40;
        node->segType = 9;
        node->alignShift = 0;
        node->dataSizeAndFlags = 0;
        node->heapPtr = heap->unk00;
        node->alignedSize = 0;
        node->alignedAddr = 0;

        if (dataSize) {
            u64 obtainedSize = 0;
            unsigned int obtainedAlign = 0;
            void* sysAlloc = heap->systemAllocator;
            typedef u64(__fastcall * AllocFn)(void*, u64, u64, u64*, unsigned int*);
            u64 rawAddr = (*(AllocFn*)(*(char**)sysAlloc + 0x38))(sysAlloc, dataSize, alignSize, &obtainedSize, &obtainedAlign);
            node->alignedAddr = rawAddr;
            if (!rawAddr) {
                GHeapBookkeeper_Free((u64*)heap->bookkeeper, (u64)node, node->segSize);
                LeaveCriticalSection((LPCRITICAL_SECTION)&globalBase->lock);
                return 0;
            }

            u64 align = (alignSize > 0x1000) ? alignSize : 0x1000;
            u64 alignedPtr = (rawAddr + align - 1) & ~(align - 1);
            u64 delta = alignedPtr - rawAddr;

            u64 v = obtainedAlign;
            unsigned char shift;
            if ((v & 0xFFFF0000ULL) != 0) {
                if ((v & 0xFF000000ULL) != 0) {
                    shift = Table_GHeapTreeBin_Push[v >> 24] + 24;
                } else {
                    shift = Table_GHeapTreeBin_Push[(unsigned char)(v >> 16)] + 16;
                }
            } else if ((v & 0xFF00ULL) != 0) {
                shift = Table_GHeapTreeBin_Push[(unsigned char)(v >> 8)] + 8;
            } else {
                shift = Table_GHeapTreeBin_Push[(unsigned char)v];
            }

            u64 adjSize = obtainedSize - delta;
            node->alignShift = shift;
            node->alignedSize = adjSize;
            node->alignedAddr = alignedPtr;
            node->dataSizeAndFlags = delta | 0x80000000ULL;

            bool ok = GHeapGlobalPageTable_MarkRange((unsigned long long*)Scaleform_HeapPT_GlobalPageTable, alignedPtr, adjSize);
            u64 curSize = node->alignedSize;
            u64 curAddr = node->alignedAddr;
            if (!ok) {
                typedef void(__fastcall * FreeFn)(void*, u64, u64, u64);
                void* alloc1 = heap->systemAllocator;
                (*(FreeFn*)(*(char**)alloc1 + 0x40))(
                    alloc1,
                    curAddr - delta,
                    curSize + delta,
                    1ULL << node->alignShift);
                void* alloc2 = heap->systemAllocator;
                (*(FreeFn*)(*(char**)alloc2 + 0x40))(
                    alloc2,
                    node->alignedAddr,
                    dataSize,
                    alignSize);
                GHeapBookkeeper_Free((u64*)heap->bookkeeper, (u64)node, node->segSize);
                LeaveCriticalSection((LPCRITICAL_SECTION)&globalBase->lock);
                return 0;
            }

            GHeapPageTable_SetSegmentInRange(Scaleform_HeapPT_GlobalPageTable, curAddr, curSize, (u64)node);
        }

        SegNode* listHead = (SegNode*)((Struct_141194c90_a1*)heap)->segmentList;
        result = node;
        node->prev = listHead->prev;
        node->next = listHead;
        listHead->prev->next = node;
        listHead->prev = node;

        u64 extra = (unsigned int)node->dataSizeAndFlags & 0x7FFFFFFFU;
        heap->unk718 += extra + node->alignedSize;
        *canRetry = 1;
    }

    LeaveCriticalSection((LPCRITICAL_SECTION)&globalBase->lock);
    return (u64)result;
}
