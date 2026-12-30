// NiDefaultAVObjectPalette: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiDefaultAVObjectPalette.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with NiDefaultAVObjectPalette.cpp.
#include "types/MemoryManager.h"
#include "types/NiDefaultAVObjectPalette.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_140f00b50_buckets_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f00b50_buckets_el {
    unsigned char key[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_140f00b50_buckets_el) == 0x18, "Struct_140f00b50_buckets_el layout");
}

namespace {
// Struct_140f00b50_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f00b50_this {
    unsigned char _pad_0[0x4];
    int capacity;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f00b50_this) == 0x8, "Struct_140f00b50_this layout");
}
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {
struct HNode {
    unsigned long long key;
    unsigned long long val;
    HNode* next;
};
}

// sub_140f00b50  name: NiDefaultAVObjectPalette::Resize  // src: GUESS (confidence: medium) (doubles bucket capacity 8 when empty, reinserts old nodes by key hash, frees old array via MemoryMan)
// sub_140f00b50: NiTMap-style hash map grow/rehash. Map: {+4 capacity, +8 free count, +0xC free cursor,
// +0x10 free-marker (sentinel), +0x20 bucket array of 0x18-byte nodes {key, value, next}}.
// Doubles the capacity (8 when empty), re-inserts every used old node by key hash with collision relocation
// (retail's chained-scatter scheme), then frees the old array.
void NiDefaultAVObjectPalette::Resize() {
    SKD_FN(140f00b50);
    int oldCount = ((Struct_140f00b50_this*)this)->capacity;  // src: GUESS (medium)
    HNode* oldBuckets = *(HNode**)&this->paletteMap.free;  // src: GUESS (medium)
    unsigned newCap = (unsigned)oldCount * 2;  // src: GUESS (medium)
    if (!oldCount)
        newCap = 8;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    HNode* newBuckets = (HNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ULL * newCap, 0, false);  // src: GUESS (low)
    *(HNode**)&this->paletteMap.free = newBuckets;
    ((Struct_140f00b50_this*)this)->capacity = newCap;
    this->_refCount = newCap;
    *(uint32_t*)&this->unk0C = newCap;
    if (newBuckets && newCap) {
        HNode* node = newBuckets;  // src: GUESS (low)
        do {
            node->next = 0;
            ++node;
            --newCap;
        } while (newCap);
    }
    if (!oldBuckets)
        return;
    for (HNode* oldNode = oldBuckets; oldCount; ++oldNode) {  // src: GUESS (medium)
        --oldCount;
        if (!oldNode->next)
            continue;
        unsigned hash1;  // src: GUESS (medium)
        BSCRC32_CRC_8Bytes(&hash1, oldNode->key);
        HNode* buckets = *(HNode**)&this->paletteMap.free;  // src: GUESS (medium)
        if (!buckets)
            continue;
        int mask = ((Struct_140f00b50_this*)this)->capacity - 1;  // src: GUESS (medium)
        HNode* home = (HNode*)((Struct_140f00b50_buckets_el*)buckets)[(hash1 & (unsigned)mask)].key;  // src: GUESS (medium)
        if (!home->next) {
            home->key = oldNode->key;
            home->val = oldNode->val;
            home->next = (HNode*)this->paletteMap.pad00;
            --*(int*)&this->_refCount;
            continue;
        }
        int freeCount = this->_refCount;  // src: GUESS (medium)
        HNode* freeNode = 0;  // src: GUESS (medium)
        if (freeCount) {
            unsigned freeCursor = *(uint32_t*)&this->unk0C;  // src: GUESS (medium)
            do {
                freeCursor = (unsigned)mask & (freeCursor - 1);
                *(uint32_t*)&this->unk0C = freeCursor;
                HNode* candidate = (HNode*)((Struct_140f00b50_buckets_el*)buckets)[freeCursor].key;  // src: GUESS (low)
                if (candidate->next)
                    candidate = freeNode;
                freeNode = candidate;
            } while (!freeNode);
            this->_refCount = freeCount - 1;
        }
        unsigned hash2;  // src: GUESS (medium)
        BSCRC32_CRC_8Bytes(&hash2, home->key);
        HNode* chainHead = &((HNode*)buckets)[(hash2 & (unsigned)(((Struct_140f00b50_this*)this)->capacity - 1))];  // src: GUESS (medium)
        if (home == chainHead) {
            if (freeNode) {
                freeNode->key = oldNode->key;
                freeNode->val = oldNode->val;
                freeNode->next = home->next;
                home->next = freeNode;
            } else {
                *_errno() = 0x16;
                _invalid_parameter_noinfo();
                ((HNode*)0)->next = home->next;
                home->next = 0;
            }
        } else {
            for (HNode* walk = chainHead->next; walk != home; walk = walk->next)  // src: GUESS (medium)
                chainHead = walk;
            if (freeNode) {
                freeNode->key = home->key;
                freeNode->val = home->val;
                freeNode->next = home->next;
            } else {
                *_errno() = 0x16;
                _invalid_parameter_noinfo();
            }
            chainHead->next = freeNode;
            home->key = oldNode->key;
            home->val = oldNode->val;
            home->next = (HNode*)this->paletteMap.pad00;
        }
    }
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(oldBuckets, false);
}
