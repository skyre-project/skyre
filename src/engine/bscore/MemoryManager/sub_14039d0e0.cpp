// name: CopyNameRecordTable  // src: GUESS (confidence: low) (clears dst names and records, reallocates, copies 0x28-byte records and strings from src; looks like)
// Rebuilds the name/record table in dstTable from srcTable (clears old entries, reallocates, copies records and names).
#include <intrin.h>
#include "types/MemoryManager.h"
#include "skd_ints.h"

namespace {
// Struct_14039d0e0_dstTable: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14039d0e0_dstTable {
    char unk00;  // 00
    unsigned char _pad_1[0x7];
    void* names;                        // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    void* entries;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    unsigned int entryCount;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_14039d0e0_dstTable) == 0x38, "Struct_14039d0e0_dstTable layout");
}

namespace {
// Struct_14039d0e0_srcTable: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14039d0e0_srcTable {
    unsigned char unk00;  // 00
    unsigned char _pad_1[0x7];
    void* names;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
    void* entries;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    unsigned int entryCount;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_14039d0e0_srcTable) == 0x38, "Struct_14039d0e0_srcTable layout");
}

extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" __declspec(dllimport) int strcpy_s(char* dst, unsigned long long n, const char* src);

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool sub_140ce0d50(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" bool BSTArray_resize_9ee30(void* self, unsigned int n);  // 14039ee30

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_14039d0e0(Struct_14039d0e0_dstTable* dstTable /* src: GUESS (medium) */, Struct_14039d0e0_srcTable* srcTable /* src: GUESS (medium) */) {
    unsigned long long recordIdx = 0;  // src: GUESS (low)
    if (dstTable->entries) {
        BSTArrayHeapAllocator_Deallocate(&dstTable->entries);
        dstTable->entryCount = 0;
    }
    for (unsigned i = 0; i < dstTable->count; ++i) {  // src: GUESS (medium)
        void* oldName = ((void**)dstTable->names)[i];  // src: GUESS (medium)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldName, false);
    }
    if (dstTable->names) {
        BSTArrayHeapAllocator_Deallocate(&dstTable->names);
        dstTable->count = 0;
    }
    BSTArray_resize_9ee30(&dstTable->entries, srcTable->entryCount);
    unsigned newCount = srcTable->count;  // src: GUESS (medium)
    unsigned oldCount = dstTable->count;  // src: GUESS (medium)
    unsigned cap = dstTable->capacity;  // src: GUESS (low)
    if (!newCount || newCount == oldCount || newCount <= cap ||
        (cap ? sub_140ce0d50(&dstTable->names, newCount, oldCount, 0, 0, 8)
             : BSTArrayHeapAllocator_Allocate(&dstTable->names, newCount, 8))) {
        dstTable->count = newCount;
    }
    for (unsigned j = 0; j < srcTable->entryCount; ++j) {  // src: GUESS (medium)
        u64 off = 0x28ull * j;
        char* src = (char*)srcTable->entries;  // src: GUESS (medium)
        char* dst = (char*)dstTable->entries;  // src: GUESS (medium)
        *(__m128i*)(dst + off) = *(__m128i*)(src + off);
        *(__m128i*)(dst + off + 0x10) = *(__m128i*)(src + off + 0x10);
        *(unsigned long long*)(dst + off + 0x20) = *(unsigned long long*)(src + off + 0x20);
    }
    if (srcTable->count) {
        do {
            unsigned long long byteOffset = 8 * recordIdx;  // src: GUESS (low)
            char* s = *(char**)((char*)srcTable->names + byteOffset);  // src: GUESS (medium)
            u64 length = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (low)
            do
                ++length;
            while (s[length]);
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            char* newName = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, length + 1, 0, false);  // src: GUESS (low)
            strcpy_s(newName, length + 1, s);
            *(char**)((char*)dstTable->names + byteOffset) = newName;
            recordIdx = (unsigned)(recordIdx + 1);
        } while ((unsigned)recordIdx < srcTable->count);
    }
    unsigned char r = srcTable->unk00;  // src: GUESS (low)
    dstTable->unk00 = r;
    return r;
}
