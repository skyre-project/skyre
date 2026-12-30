// NiSkinData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiSkinData.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiSkinData.cpp.
#include "types/NiSkinData.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include "skd_ints.h"
#include <stdint.h>
#include "global_names.h"  // global names
namespace {
// Struct_140f0e540_unk48: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f0e540_unk48 {
    unsigned char _pad_0[0x8];
    unsigned short vertexIndex;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140f0e540_unk48) == 0xA, "Struct_140f0e540_unk48 layout");
}
namespace {
// Struct_140f0e540_zeroPtr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f0e540_zeroPtr {
    unsigned char _pad_0[0x4];
    unsigned int weight;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f0e540_zeroPtr) == 0x8, "Struct_140f0e540_zeroPtr layout");
}
namespace {
// Struct_140f0e540_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f0e540_dst {
    unsigned char _pad_0[0x4];
    float weight;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f0e540_dst) == 0x8, "Struct_140f0e540_dst layout");
}
// Opaque_140f0e540_oldArray: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f0e540_oldArray;
namespace {
struct Struct_140f0e540_record;
}
namespace {
// Struct_140f0e540_records: a record only this function uses, as far as it is known; src: SHAPE (used as NiSkinData by the code it comes from or goes to, field names from there)
struct Struct_140f0e540_records {
    unsigned char _pad_0[0x50];
    Struct_140f0e540_record* boneData;     // 50
    unsigned int bones;                 // 58
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_140f0e540_records) == 0x60, "Struct_140f0e540_records layout");
}
namespace {
// Struct_140f0e540_srcEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f0e540_srcEntry {
    unsigned short vertexIndex;  // 00  src: GUESS (medium)
    unsigned char _pad_2[0x2];
    float weight;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f0e540_srcEntry) == 0x8, "Struct_140f0e540_srcEntry layout");
}
struct MemoryManager;
namespace {
// Struct_140f0e540_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f0e540_record {
    unsigned char _pad_0[0x48];
    void* merged;                        // 48  src: GUESS (low)
    unsigned short weightCount;               // 50  src: GUESS (medium)
    unsigned char _pad_52[0x6];
};
static_assert(sizeof(Struct_140f0e540_record) == 0x58, "Struct_140f0e540_record layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" int CompareIndices_0dfd0(const void* a, const void* b);
extern "C" __declspec(dllimport) void qsort(void* base, size_t num, size_t size, int (*cmp)(const void*, const void*));
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

// sub_140f0e540  name: NiSkinData::SortAndMergeBoneData  // src: FO4_PDB (order: between 140f0dd70 and 140f0ed10; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 474, here 471)
// Sorts each 0x58-byte record's (key,value) array, merges runs of equal keys by summing floats, and reallocates the array.
void NiSkinData::SortAndMergeBoneData() {
    SKD_FN(140f0e540);
    Struct_140f0e540_records* records /* src: GUESS (low) */ = (Struct_140f0e540_records*)this;
    for (unsigned recordIdx = 0; recordIdx < records->bones; ++recordIdx) {  // src: GUESS (medium)
        Struct_140f0e540_record* record = &records->boneData[recordIdx];  // src: GUESS (medium)
        qsort(record->merged, record->weightCount, 8, CompareIndices_0dfd0);
        unsigned uniqueCount = 1;  // src: GUESS (medium)
        unsigned keyCount = record->weightCount;  // src: GUESS (medium)
        bool allUnique = keyCount == 1;  // src: GUESS (medium)
        if (keyCount > 1) {
            unsigned short* keyPtr = &((Struct_140f0e540_unk48*)record->merged)->vertexIndex;  // src: GUESS (medium)
            s64 remaining = (long long)keyCount - 1;  // src: GUESS (medium)
            do {
                unsigned prevUnique = uniqueCount++;  // src: GUESS (low)
                if (keyPtr[-4] == *keyPtr)
                    uniqueCount = prevUnique;
                keyPtr += 4;
                --remaining;
            } while (remaining);
            allUnique = uniqueCount == keyCount;
        }
        if (!allUnique) {
            u64 outLeft = uniqueCount;  // src: GUESS (low)
            u64 mulHi;  // src: GUESS (low)
            unsigned long long mulLo = _umul128(uniqueCount, 8ULL, &mulHi);
            u64 allocBytes = mulHi ? ~0ULL : mulLo;  // src: GUESS (medium)
            // one-time init guard on the shared memory manager (state 2 = ready)
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            float* merged = (float*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocBytes, 0, false);  // src: GUESS (medium)
            if (merged) {
                u64 zeroLeft = uniqueCount;  // src: GUESS (low)
                Struct_140f0e540_zeroPtr* zeroPtr = (Struct_140f0e540_zeroPtr*)merged;  // src: GUESS (low)
                if (uniqueCount) {
                    do {
                        *(unsigned short*)zeroPtr = 0;
                        zeroPtr->weight = 0;
                        ++zeroPtr;
                        --zeroLeft;
                    } while (zeroLeft);
                }
            } else {
                merged = nullptr;
            }
            unsigned srcIdx = 0;  // src: GUESS (medium)
            if (uniqueCount) {
                Struct_140f0e540_dst* dst = (Struct_140f0e540_dst*)merged;  // src: GUESS (medium)
                do {
                    char* srcArr = (char*)record->merged;  // src: GUESS (medium)
                    Struct_140f0e540_srcEntry* srcEntry = (Struct_140f0e540_srcEntry*)(srcArr + 8ULL * srcIdx);  // src: GUESS (medium)
                    unsigned short curKey = srcEntry->vertexIndex;  // src: GUESS (medium)
                    float sum = 0.0f;  // src: GUESS (medium)
                    do {
                        sum = sum + srcEntry->weight;
                        srcIdx = srcIdx + 1;
                        if (srcIdx >= record->weightCount)
                            break;
                        srcEntry = (Struct_140f0e540_srcEntry*)(srcArr + 8ULL * srcIdx);
                    } while (srcEntry->vertexIndex == curKey);
                    *(unsigned short*)dst = curKey;
                    dst->weight = sum;
                    ++dst;
                    --outLeft;
                } while (outLeft);
            }
            Opaque_140f0e540_oldArray* oldArray = (Opaque_140f0e540_oldArray*)record->merged;  // src: GUESS (medium)
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(oldArray, false);
            record->merged = merged;
            record->weightCount = uniqueCount;
        }
    }
}
