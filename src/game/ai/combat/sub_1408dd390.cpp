// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hash-bucket chain walk, free-slot probe, Grow fallback, refcounted value copy, returns true)
// sub_1408dd390: puts a value of three counted references under a key into the map, or replaces the value that the key has. Always true.
// locals: src: GUESS (confidence: high) (named from their use)
#include <intrin.h>
#include "types/NiRefObject.h"
#include "scatter_table_insert.h"
#include "skd_ints.h"
#include "types/Struct_1408dd390.h"

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* hash, unsigned long long key);  // 140ce25f0
extern "C" void* CopyRefcountedFields(void* to, void* from);  // 1408dd840: assigns the three references, releases the old ones
extern "C" void BSTScatterTable_Grow_ddc50(void* table);  // 1408ddc50

namespace {

struct Entry {
    u64 key;
    Struct_1408dd390 value;
    Entry* next;
};
static_assert(sizeof(Entry) == 0x28, "entry of the map");

__forceinline unsigned HashOf(u64 key) {
    unsigned hash;
    BSCRC32_CRC_8Bytes(&hash, key);
    return hash;
}

__forceinline void AddReference(void* object, size_t counterOffset) {
    if (object) _InterlockedIncrement((volatile long*)((char*)object + counterOffset));
}

}  // namespace

extern "C" char sub_1408dd390(clib::BSTScatterTableBody* table /* src: GUESS (high) */, u64* key /* src: GUESS (high) */,
                              Struct_1408dd390* value /* src: GUESS (high) */) {
    const auto assign = [&](Entry& entry) {
        entry.key = *key;
        entry.value = *value;
        AddReference(value->unk00, 0);
        AddReference(value->unk08, offsetof(NiRefObject, _refCount));
        AddReference(value->pathingSolution, 0);
    };
    scatter::SetAt<Entry>(
        table, HashOf(*key), assign, [&](Entry& entry) { CopyRefcountedFields(&entry.value, value); }, [](const Entry& entry) { return HashOf(entry.key); },
        [&](const Entry& entry) { return entry.key == *key; }, [&] { BSTScatterTable_Grow_ddc50(table); });
    return 1;
}
