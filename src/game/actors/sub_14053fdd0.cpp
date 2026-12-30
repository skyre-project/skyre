// name: Actor_CreateWeightedTagRecord  // src: GUESS (confidence: low) (allocates record with float weight, short tag, count; copies BSFixedString/int pairs from a 0x18-str)
// Allocates a 0x10*n+8 record (float + two words + n 16-byte pair slots) and fills pairs from the source range.
#include "types/MemoryManager.h"
#include "types/_nested.h"

namespace {
// Struct_14053fdd0_cursor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14053fdd0_cursor {
    unsigned char _pad_0[0x8];
    int weight;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14053fdd0_cursor) == 0x18, "Struct_14053fdd0_cursor layout");
}

namespace {
// Struct_14053fdd0_outPair: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_14053fdd0_outPair {
    unsigned char _pad_0[0x8];
    int weight;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14053fdd0_outPair) == 0x10, "Struct_14053fdd0_outPair layout");
}

// Opaque_14053fdd0_loaded: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14053fdd0_loaded;

namespace {
// Struct_14053fdd0_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14053fdd0_record {
    float weight;                        // 00  src: GUESS (low)
    short tag;                        // 04  src: GUESS (medium)
    short pairCount;                        // 06  src: GUESS (low)
    unsigned char pairs[0x1];           // 08 only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_14053fdd0_record) == 0xC, "Struct_14053fdd0_record layout");
}
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250: MemoryManager::GetThreadScrapHeap
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void* sub_14053fdd0(short tag /* src: GUESS (low) */, clib::BSTScatterTable* src /* src: GUESS (medium) */, float weight /* src: GUESS (low) */) {
    int pairCount = src->capacity - src->free;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_14053fdd0_record* record = (Struct_14053fdd0_record*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned)(0x10 * pairCount + 8), 0, 0);  // src: GUESS (medium)
    char* lastPair = 0;  // src: GUESS (low)
    Struct_14053fdd0_record* result = record;  // src: GUESS (medium)
    if (!record)
        return 0;
    record->tag = tag;
    Struct_14053fdd0_cursor* cursor = 0;  // src: GUESS (medium)
    record->pairCount = pairCount;
    char* rangeEnd = 0;  // src: GUESS (medium)
    record->weight = weight;
    Struct_14053fdd0_outPair* outPair = (Struct_14053fdd0_outPair*)&record->pairs;  // src: GUESS (medium)
    char* listBegin = (char*)src->entries;  // src: GUESS (medium)
    if (listBegin) {
        char found = 0;  // src: GUESS (low)
        cursor = (Struct_14053fdd0_cursor*)listBegin;
        rangeEnd = listBegin + 0x18 * src->capacity;
        do {
            if ((char*)cursor >= rangeEnd)
                break;
            if (cursor->next)
                found = 1;
            else
                ++cursor;
        } while (!found);
        lastPair = listBegin + 0x18 * src->capacity;
    }
    for (; (char*)cursor != lastPair; ++outPair) {
        Opaque_14053fdd0_loaded* loaded = (Opaque_14053fdd0_loaded*)InputEvent_QUserEvent_7eed0();  // src: GUESS (low)
        BSFixedString_ctor_b1040(outPair, loaded);
        if (cursor) {
            BSFixedString_assign_b11e0(outPair, cursor);
            outPair->weight = cursor->weight;
        }
        do
            ++cursor;
        while ((char*)cursor < rangeEnd && !cursor->next);
    }
    return result;
}
