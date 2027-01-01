// name: BSTScatterTable::FindValue  // src: GUESS (confidence: medium) (CRC32-hashes a 64-bit key, walks a bucket chain of {key,val,next} entries, returns the value or 0)
// sub_1405f2690 -- lookup in the global scatter table (entries 24 bytes {key, val, next}): return value for `key` or 0.
#include "hash_map.h"
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" clib::BSTScatterTableBody g_TESTopicInfo_UpdateInfoLookupEntry_data;  // the whole hash map

// Opaque_1405f2690_value: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405f2690_value;
namespace {
struct Ent {
    unsigned long long key;
    void* val;
    Ent* next;
};
}
extern "C" Ent* DAT_14209df30;
extern "C" unsigned DAT_14209df14;
extern "C" Ent* DAT_14209df20;
extern "C" void* sub_1405f2690(unsigned long long key /* src: GUESS (high) (compared against entry->key) */) {
    Opaque_1405f2690_value* value = 0;  // src: GUESS (medium)
    const uint64_t mapKey = key;
    hash_map::TableOf<uint64_t, Opaque_1405f2690_value*>(g_TESTopicInfo_UpdateInfoLookupEntry_data).GetAt(mapKey, value);
    return value;  // src: GUESS (low)
}
