// name: BSTSet<std::uint64_t>::SetAt  // src: GUESS (confidence: medium) (adds a key to a BSTScatterTable whose entries hold nothing else)
// sub_140640cb0: puts a 64-bit key into a hash set, unless it is there already.
#include "scatter_table_insert.h"

namespace {
// src: SHAPE (a 0x10-byte entry of a BSTScatterTable)
struct Struct_140640cb0_entry {
    unsigned long long key;
    Struct_140640cb0_entry* next;
};
static_assert(sizeof(Struct_140640cb0_entry) == 0x10, "Struct_140640cb0_entry layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned int* hash, unsigned long long key);  // 140ce25f0: BSCRC32 of a 64-bit key
extern "C" void BSScatterTable_Grow_413d0(clib::BSTScatterTableBody* table);  // 1406413d0: makes the table bigger

namespace {
__forceinline unsigned int HashOf(unsigned long long key) {
    unsigned int hash;
    BSCRC32_CRC_8Bytes(&hash, key);
    return hash;
}
}

extern "C" bool sub_140640cb0(clib::BSTScatterTableBody* table /* src: GUESS (high) */, const unsigned long long* key /* src: GUESS (high) */, const void* /*value*/, void* /*unused*/) {
    scatter::SetAt<Struct_140640cb0_entry>(
        table, HashOf(*key), [=](Struct_140640cb0_entry& entry) { entry.key = *key; }, [](Struct_140640cb0_entry&) {},
        [](const Struct_140640cb0_entry& entry) { return HashOf(entry.key); },
        [=](const Struct_140640cb0_entry& entry) { return entry.key == *key; }, [=] { BSScatterTable_Grow_413d0(table); });
    return true;
}
