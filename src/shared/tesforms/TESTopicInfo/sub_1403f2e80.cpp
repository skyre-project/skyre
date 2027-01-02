// name: TESTopicInfo_ContainsKeyValuePair  // src: GUESS (confidence: low) (hashes key via CRC32, walks bucket chain for key, then scans per-key list for value)
#include "skd_ints.h"
#include "hash_map.h"
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" clib::BSTScatterTableBody g_TESTopicInfo_Load_data;  // the whole hash map
// sub_1403f2e80: hash-table lookup of (a1 key node) then search its list for a2; returns bool found.

namespace {
// Struct_1403f2e80_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403f2e80_entry {
    unsigned long long linkedTopic;           // 00  src: GUESS (low)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403f2e80_entry) == 0x10, "Struct_1403f2e80_entry layout");
}


extern "C" char* DAT_14209df60;
extern "C" unsigned DAT_14209df44;
extern "C" char* DAT_14209df50;

extern "C" bool sub_1403f2e80(unsigned long long key /* src: GUESS (medium) */, u64 value /* src: GUESS (medium) */) {
    const uint64_t mapKey = key;
    Struct_1403f2e80_entry* entry;
    if (!hash_map::TableOf<uint64_t, Struct_1403f2e80_entry*>(g_TESTopicInfo_Load_data).Find(mapKey, entry))
        return false;
    if (!entry)
        return false;
    do {
        if (entry->linkedTopic == value)
            break;
        entry = (Struct_1403f2e80_entry*)entry->next;
    } while (entry);
    return entry != 0;
}
