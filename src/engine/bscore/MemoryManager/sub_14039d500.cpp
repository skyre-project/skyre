// name: CopyRecordFrom  // src: GUESS (confidence: low) (clears both tables, reallocates, copies 6-byte entries and strings from src, then sets self[0] from )
// sub_14039d500: reset/refill two tables in a1 from source record a2 (entries + string copies), store a2[0] to a1[0].
#include "types/MemoryManager.h"
#include "skd_ints.h"
#include <windows.h>

// Opaque_14039d500_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14039d500_p;

namespace {
// Struct_14039d500_dstEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14039d500_dstEntry {
    unsigned int unk00;                 // 00
    unsigned short unk04;               // 04
    unsigned char _pad_6[0x2];
};
static_assert(sizeof(Struct_14039d500_dstEntry) == 0x8, "Struct_14039d500_dstEntry layout");
}

namespace {
// Struct_14039d500_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14039d500_self {
    unsigned char rootFlag;  // 00  src: GUESS (low)
    unsigned char _pad_1[0x7];
    void* strings;                        // 08  src: GUESS (medium)
    unsigned int stringsCapacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
    void* entries;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    unsigned int entryCount;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_14039d500_self) == 0x38, "Struct_14039d500_self layout");
}

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
namespace {
// Struct_14039d500_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14039d500_src {
    unsigned char rootFlag;  // 00  src: GUESS (low)
    unsigned char _pad_1[0x7];
    void* strings;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
    void* entries;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    unsigned int entryCount;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_14039d500_src) == 0x38, "Struct_14039d500_src layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" bool BSTArray_resize_9ed60(void* p, unsigned int n);  // 14039ed60
extern "C" __declspec(dllimport) int strcpy_s(char*, unsigned long long, const char*);
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" unsigned long long sub_14039d500(Struct_14039d500_self* self /* src: GUESS (medium) */, Struct_14039d500_src* src /* src: GUESS (high) */) {
    unsigned int strIdx = 0;  // src: GUESS (medium) running index into the string table
    unsigned int i;  // src: GUESS (high) loop index over the old pointer table
    if (self->entries) {
        BSTArrayHeapAllocator_Deallocate(&self->entries);
        self->entryCount = 0;
    }
    for (i = 0; i < self->count; ++i) {
        Opaque_14039d500_p* p = (Opaque_14039d500_p*)((void**)self->strings)[i];  // src: GUESS (medium) pointer from old table
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(p, false);
    }
    if (self->strings) {
        BSTArrayHeapAllocator_Deallocate(&self->strings);
        self->count = 0;
    }
    BSTArray_resize_9ed60(&self->entries, src->entryCount);
    unsigned int srcCount = src->count;  // src: GUESS (medium) entry count of source
    unsigned int oldCount = 0, oldCap = 0;  // src: GUESS (medium) old count / capacity
    if (!srcCount || (oldCount = self->count, srcCount == oldCount) || (oldCap = self->stringsCapacity, srcCount <= oldCap) || (oldCap ? BSTArrayHeapAllocator_Reallocate(&self->strings, srcCount, oldCount, 0, 0, 8) : BSTArrayHeapAllocator_Allocate(&self->strings, srcCount, 8))) {
        self->count = srcCount;
    }
    for (unsigned int entryIdx = 0; entryIdx < src->entryCount; ++entryIdx) {  // src: GUESS (medium) entry loop
        u64 entryOff = 6ULL * entryIdx;  // src: GUESS (medium) 6-byte entry stride
        Struct_14039d500_dstEntry* srcEntry = (Struct_14039d500_dstEntry*)((char*)src->entries + entryOff);  // src: GUESS (medium) source entry
        Struct_14039d500_dstEntry* dstEntry = (Struct_14039d500_dstEntry*)((char*)self->entries + entryOff);  // src: GUESS (medium) destination entry
        dstEntry->unk00 = srcEntry->unk00;
        dstEntry->unk04 = srcEntry->unk04;
    }
    if (src->count) {
        do {
            u64 strOff = 8ULL * strIdx;  // src: GUESS (medium) 8-byte pointer slot
            u64 len = 0xFFFFFFFFFFFFFFFFULL;  // src: GUESS (medium) strlen counter
            do
                ++len;
            while (((char*)*(void**)((char*)src->strings + strOff))[len]);
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            char* dst = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, len + 1, 0, false);  // src: GUESS (medium) copied string
            strcpy_s(dst, len + 1, *(const char**)((char*)src->strings + strOff));
            *(char**)((char*)self->strings + strOff) = dst;
            strIdx = strIdx + 1;
        } while (strIdx < src->count);
    }
    unsigned char rootFlag = src->rootFlag;  // src: GUESS (low) leading byte of source record
    self->rootFlag = rootFlag;
    return rootFlag;  // src: GUESS (low)
}
