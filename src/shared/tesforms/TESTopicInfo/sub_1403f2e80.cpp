// name: TESTopicInfo_ContainsKeyValuePair  // src: GUESS (confidence: low) (hashes key via CRC32, walks bucket chain for key, then scans per-key list for value)
#include "skd_ints.h"
#include "global_names.h"  // global names
// sub_1403f2e80: hash-table lookup of (a1 key node) then search its list for a2; returns bool found.

namespace {
// Struct_1403f2e80_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403f2e80_entry {
    unsigned long long linkedTopic;           // 00  src: GUESS (low)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403f2e80_entry) == 0x10, "Struct_1403f2e80_entry layout");
}

namespace {
// Struct_1403f2e80_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403f2e80_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    void* linkedTopics;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403f2e80_node) == 0x18, "Struct_1403f2e80_node layout");
}
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0: CRC32Calculator::SizeOf64

extern "C" char* DAT_14209df60;
extern "C" unsigned DAT_14209df44;
extern "C" char* DAT_14209df50;

extern "C" bool sub_1403f2e80(unsigned long long key /* src: GUESS (medium) */, u64 value /* src: GUESS (medium) */) {
    unsigned hash;  // src: GUESS (high)
    BSCRC32_CRC_8Bytes(&hash, key);
    if (!g_TESTopicInfo_KillSDM_ptr)
        return false;
    // bucket array of 0x18-byte nodes; bucket count is a power of two, so mask with count-1
    Struct_1403f2e80_node* node = (Struct_1403f2e80_node*)(g_TESTopicInfo_KillSDM_ptr + 0x18ULL * (hash & (g_TESTopicInfo_KillSDM_qword - 1)));  // src: GUESS (medium)
    if (!node->next)
        return false;
    // chain link at +0x10 ends at the sentinel DAT_14209df50
    while (node->key != key) {
        node = (Struct_1403f2e80_node*)node->next;
        if ((char*)node == g_TESTopic_RebuildRandomizedChainList_pBucketEntry)
            return false;
    }
    Struct_1403f2e80_entry* entry = (Struct_1403f2e80_entry*)node->linkedTopics;  // src: GUESS (medium)
    if (!entry)
        return false;
    do {
        if (entry->linkedTopic == value)
            break;
        entry = (Struct_1403f2e80_entry*)entry->next;
    } while (entry);
    return entry != 0;
}
