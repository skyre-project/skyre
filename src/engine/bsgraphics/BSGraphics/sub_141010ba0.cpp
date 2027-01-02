// name: BSGraphics_GetCachedDataSize  // src: GUESS (confidence: low) (hashes key into one of six rotating tables under a lock, returns value span size via outSize)
#include <windows.h>
#include "skd_ints.h"
#include "types/_nested.h"
#include "hash_map.h"
#include "types/BSTScatterTableEntry_64_64.h"
#include "global_names.h"  // global names

// Opaque_141010ba0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141010ba0_a1;

namespace {
// Struct_141010ba0_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141010ba0_table {
    unsigned char _pad_0[0x20];         // 00
    clib::BSTScatterTable map;          // 20
};
static_assert(sizeof(Struct_141010ba0_table) == 0x50, "Struct_141010ba0_table layout");
}

namespace {
// Struct_141010ba0_valueNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141010ba0_valueNode {
    unsigned char _pad_0[0x10];
    unsigned long long startTime;           // 10  src: GUESS (medium)
    unsigned long long endTime;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141010ba0_valueNode) == 0x20, "Struct_141010ba0_valueNode layout");
}

extern "C" void BSGraphics_CollectGPUTimerResults(void* slot);  // 141015100
extern "C" char DAT_143334780[];
extern "C" unsigned DAT_143331a84;

// Looks up key *a2 in one of six rotating hash tables and returns the size of its value span via *a3.
extern "C" char sub_141010ba0(Opaque_141010ba0_a1* a1 /* src: GUESS (low) */, unsigned long long* key /* src: GUESS (medium) */, u64* outSize /* src: GUESS (medium) */) {
    Struct_141010ba0_table* table = (Struct_141010ba0_table*)(g_RegisterStaticObjectArrayInit_data + 0x50 * ((g_BSGraphics_SubmitAndAdvanceRingSlot_index + 1) % 6u));  // src: GUESS (medium)
    BSGraphics_CollectGPUTimerResults(table);
    unsigned long long value;
    if (!hash_map::TableOf<uint64_t, uint64_t>(table->map).Find(*key, value))
        goto L5;
    {
        Struct_141010ba0_valueNode* valueNode = (Struct_141010ba0_valueNode*)value;  // src: GUESS (medium)
        if (valueNode) {
            *outSize = valueNode->endTime - valueNode->startTime;
            return 1;
        }
    }
L5:
    *outSize = 0;
    return 1;
}
