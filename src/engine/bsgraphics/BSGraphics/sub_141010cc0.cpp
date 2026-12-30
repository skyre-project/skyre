// name: BSGraphics::GetCounterRate  // src: GUESS (confidence: low) (hashes key into a rotating 6-slot table, computes span/count rate, writes it to outRate)
// sub_141010cc0: looks up key *a2 in the rotating table slot, writes rate*1000 (or 0) to *a3, returns 1.
#include "global_names.h"  // global names

// Opaque_141010cc0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141010cc0_ctx;

namespace {
// Struct_141010cc0_info: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141010cc0_info {
    unsigned char _pad_0[0x10];
    long long startTime;                    // 10  src: GUESS (medium)
    long long endTime;                    // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141010cc0_info) == 0x20, "Struct_141010cc0_info layout");
}

namespace {
// Struct_141010cc0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141010cc0_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long info;           // 08  src: GUESS (low)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141010cc0_node) == 0x18, "Struct_141010cc0_node layout");
}

namespace {
// Struct_141010cc0_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141010cc0_slot {
    unsigned char _pad_0[0x10];
    long long count;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x14];
    unsigned int capacity;  // 2C  src: GUESS (medium)
    unsigned char _pad_30[0x8];
    void* sentinel;  // 38  src: GUESS (medium)
    unsigned char _pad_40[0x8];
    unsigned long long buckets;  // 48  src: GUESS (low)
};
static_assert(sizeof(Struct_141010cc0_slot) == 0x50, "Struct_141010cc0_slot layout");
}
extern "C" void BSGraphics_CollectGPUTimerResults(void* tbl);  // 141015100
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" unsigned int DAT_143331a84;
extern "C" char DAT_143334780[];
extern "C" float DAT_141b5c090;
extern "C" float DAT_141b5bffc;

extern "C" char sub_141010cc0(Opaque_141010cc0_ctx* ctx /* src: GUESS (low) */, unsigned long long* keyPtr /* src: GUESS (medium) */, float* outRate /* src: GUESS (medium) */) {
    Struct_141010cc0_slot* slot = (Struct_141010cc0_slot*)(g_RegisterStaticObjectArrayInit_data + 0x50 * ((g_BSGraphics_SubmitAndAdvanceRingSlot_index + 1) % 6u));  // src: GUESS (medium) rotating table slot
    float rate;  // src: GUESS (medium)
    unsigned int hash;  // src: GUESS (medium) key hash
    unsigned long long key;  // src: GUESS (medium)
    Struct_141010cc0_node* node;  // src: GUESS (medium) bucket chain node
    Struct_141010cc0_info* info;  // src: GUESS (low)
    long long span;  // src: GUESS (low)
    long long count;  // src: GUESS (low)
    float spanF;  // src: GUESS (low)
    float countF;  // src: GUESS (low)
    BSGraphics_CollectGPUTimerResults(slot);
    BSCRC32_CRC_8Bytes(&hash, *keyPtr);
    unsigned long long buckets = slot->buckets;  // src: GUESS (medium)
    if (!buckets) goto L5;
    node = (Struct_141010cc0_node*)(buckets + 0x18ULL * (unsigned long long)(hash & (slot->capacity - 1)));
    if (!node->next) goto L5;
    key = *keyPtr;
    while (node->key != key) {
        node = (Struct_141010cc0_node*)node->next;
        if ((unsigned long long*)node == (unsigned long long*)slot->sentinel) goto L5;
    }
    info = (Struct_141010cc0_info*)node->info;
    if (info) {
        span = info->endTime - info->startTime;
        spanF = span;
        if (span < 0) spanF = spanF + kFloat_1p844674e19;
        count = slot->count;
        countF = count;
        if (count < 0) countF = countF + kFloat_1p844674e19;
        rate = (spanF / countF) * kFloat_1000;
    } else {
    L5:
        rate = 0.0f;
    }
    *outRate = rate;
    return 1;
}
