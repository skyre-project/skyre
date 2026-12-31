// name: GHeapAllocEngine::Realloc_141194210  // src: GUESS (confidence: medium) (Table-driven block lookup/allocate: resolves a record, reuses or reallocates a buffer, copies old data)
// locals: src: GUESS (confidence: medium) (named from their use)
// Table-driven block lookup/allocate: resolves a record, reuses or reallocates a buffer, copies old data.
#include "types/GHeapAllocEngine.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_141194210_DAT_1433408b0_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141194210_DAT_1433408b0_el {
    unsigned char _pad_0[0x8];
    unsigned long long pageTable;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141194210_DAT_1433408b0_el) == 0x10, "Struct_141194210_DAT_1433408b0_el layout");
}

namespace {
// Struct_141194210_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141194210_v11 {
    unsigned char _pad_0[0x18];
    unsigned int segmentType;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141194210_v11) == 0x1C, "Struct_141194210_v11 layout");
}

extern "C" void* DAT_1433408b0;
extern "C" char DAT_141ab79e0[];
extern "C" void* crt_memcpy(void*, const void*, size_t);  // 1415a97ec
extern "C" long long GHeapAllocBitSet2_ReallocInPlace(void*, void*, unsigned long long, unsigned long long, unsigned long long*);  // 1411a6a60
extern "C" char GHeapAllocBitSet2_GetAlignShift(void*, void*, unsigned long long, unsigned long long);  // 1411a63d0
extern "C" void* GHeapAllocEngine_Alloc_93770(GHeapAllocEngine*, unsigned long long, unsigned long long);  // 141193770
extern "C" void GHeapAllocEngine_Free(GHeapAllocEngine*, void*, const void*);  // 141193bd0
extern "C" long long GHeapAllocEngine_reallocSysDirect(GHeapAllocEngine*, void*, unsigned long long, unsigned long long);  // 1411955e0

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" unsigned long long sub_141194210(GHeapAllocEngine* self, unsigned long long oldPtr /* src: GUESS (medium) */, unsigned long long newSize /* src: GUESS (medium) */) {
    unsigned long long Size = 0;
    unsigned long long curNewSize = 0x20;
    if (newSize >= 0x20) curNewSize = newSize;
    unsigned long long rootIndex = 2 * ((oldPtr >> 0x1c) & 0xfff);
    unsigned long long pageNumber = oldPtr >> 0xc;
    unsigned long long middleIndex = 2ULL * (unsigned char)(oldPtr >> 0x14);
    unsigned long long P1 = ((Struct_141194210_DAT_1433408b0_el*)Scaleform_HeapPT_GlobalPageTable)[oldPtr >> 0x34].pageTable;
    unsigned long long P2 = *(unsigned long long*)(P1 + 0x10 * ((oldPtr >> 0x28) & 0xfff));
    unsigned long long Q1 = *(unsigned long long*)(P2 + 8 * rootIndex);
    unsigned long long Q2 = *(unsigned long long*)(Q1 + 8 * middleIndex);
    Struct_141194210_v11* segment = (Struct_141194210_v11*)*(unsigned long long*)(Q2 + 8 * (unsigned char)pageNumber);
    unsigned long long alignedNewSize = ~self->MinAlignMask & (self->MinAlignMask + curNewSize);
    unsigned int unk18 = segment->segmentType;
    long long result = 0;
    if (unk18 > 7) {
        if (unk18 == 0xA) {
            result = GHeapAllocBitSet2_ReallocInPlace(&self->Allocator_MinAlignShift, segment, oldPtr, alignedNewSize, &Size);
            if (!result) {
                char alignShift = GHeapAllocBitSet2_GetAlignShift(&self->Allocator_MinAlignShift, segment, oldPtr, Size);
                unsigned long long savedSize = Size;
                void* memory = GHeapAllocEngine_Alloc_93770(self, alignedNewSize, 1ULL << (unsigned char)alignShift);
                void* newMemory = memory;
                if (memory) {
                    if (savedSize < alignedNewSize) alignedNewSize = savedSize;
                    crt_memcpy(memory, (const void*)oldPtr, alignedNewSize);
                    GHeapAllocEngine_Free(self, segment, (const void*)oldPtr);
                }
                return (unsigned long long)newMemory;
            }
        } else {
            return GHeapAllocEngine_reallocSysDirect(self, segment, oldPtr, alignedNewSize);
        }
    } else {
        unsigned long long minAlignShift = self->MinAlignShift;
        unsigned int blockSize = (unk18 + 1) << (unsigned char)minAlignShift;
        Size = blockSize;
        if (alignedNewSize > blockSize) {
            void* memory = GHeapAllocEngine_Alloc_93770(self, alignedNewSize, 1ULL << (unsigned char)((unsigned char)minAlignShift + (unsigned char)((const int*)kGHeapTinyAlignSizeIndex)[unk18]));
            void* resizedMemory = memory;
            if (memory) {
                if (blockSize < alignedNewSize) alignedNewSize = blockSize;
                crt_memcpy(memory, (const void*)oldPtr, alignedNewSize);
                GHeapAllocEngine_Free(self, segment, (const void*)oldPtr);
            }
            return (unsigned long long)resizedMemory;
        } else {
            return oldPtr;
        }
    }
    return result;
}
