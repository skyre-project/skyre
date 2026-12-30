// name: BSTHashMap::CopyFrom  // src: GUESS (confidence: medium) (sizes table to power-of-two capacity, allocates 16-byte slots, then re-inserts each non-empty source)
// Initializes a1+8 header (sizes/capacity/table alloc, zeroed slots) and invokes sub_140293160 per non-empty source entry.
#include "types/MemoryManager.h"
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"
extern "C" char DAT_14207b65c[];

extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_140918f50_it: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140918f50_it {
    unsigned char _pad_0[0x8];
    unsigned long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140918f50_it) == 0x10, "Struct_140918f50_it layout");
}

namespace {
// Struct_140918f50_hdr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140918f50_hdr {
    unsigned char _pad_0[0x4];
    unsigned int capacity;                 // 04  src: GUESS (medium)
    unsigned int freeCount;                 // 08  src: GUESS (medium)
    unsigned int freeCursor;                 // 0C  src: GUESS (medium)
    long long endSentinel;                    // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    long long slots;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140918f50_hdr) == 0x28, "Struct_140918f50_hdr layout");
}
extern "C" int DAT_14369ac98;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" bool BSTScatterTable_int_int_InsertOrAssign(void*, void*, void*, void*);  // 140293160

typedef bool (*Fn4)(long long, void*, void*, void*);

extern "C" long long sub_140918f50(s64 owner /* src: GUESS (medium) table owner */, clib::BSTScatterTable* source /* src: GUESS (medium) source container */) {
    long long end = 0;  // src: GUESS (low) end pointer of entry range
    unsigned count = source->capacity - source->free;  // src: GUESS (medium) used entry count
    Struct_140918f50_hdr* hdr = (Struct_140918f50_hdr*)(owner + 8);  // src: GUESS (medium) header inside owner
    long long hdrRef = owner + 8;  // src: GUESS (low) header address passed to callback
    unsigned capacity;  // src: GUESS (medium) power-of-two capacity >= count
    if (count) {
        capacity = 1;
        int shift = 0x1F;  // src: GUESS (medium) bounds the doubling loop
        while (capacity < count) {
            if (!shift--)
                break;
            capacity *= 2;
        }
    } else {
        capacity = 0;
    }
    hdr->capacity = capacity;
    hdr->freeCount = capacity;
    hdr->freeCursor = capacity;
    hdr->endSentinel = (long long)BSTScatterTableKernel_QTerminatorAddr_deadbeef_2;
    long long slots;  // src: GUESS (medium) slot table
    if (count) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        slots = (long long)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10ULL * capacity, 0, false);
    } else {
        slots = 0;
    }
    hdr->slots = slots;
    if (count) {
        if (slots) {
            int remaining = hdr->capacity;  // src: GUESS (medium) slot count to clear
            if (remaining) {
                unsigned long long* cursor = (unsigned long long*)(slots + 8);
                do {
                    *cursor = 0;
                    cursor += 2;
                    --remaining;
                } while (remaining);
            }
        }
    }
    Struct_140918f50_it* it = 0;  // src: GUESS (medium) iterator over source entries
    unsigned long long limit = 0;  // src: GUESS (medium) end of source entries
    long long srcBegin = (long long)source->entries;  // src: GUESS (medium) source entry array
    if (srcBegin) {
        limit = srcBegin + 0x10ULL * source->capacity;
        unsigned char found = 0;  // src: GUESS (low) non-empty entry seen
        it = (Struct_140918f50_it*)*(unsigned long long*)&source->entries;
        do {
            if ((unsigned long long)it >= limit)
                break;
            if (it->next)
                found = 1;
            else
                ++it;
        } while (!found);
        end = srcBegin + 0x10LL * source->capacity;
    }
    while ((unsigned long long)it != (unsigned long long)end) {
        ((Fn4)BSTScatterTable_int_int_InsertOrAssign)((long long)hdr, it, (void*)((unsigned long long)it + 4), &hdrRef);
        do
            ++it;
        while ((unsigned long long)it < limit && !it->next);
    }
    return owner;  // src: GUESS (low)
}
