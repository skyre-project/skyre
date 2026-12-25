// name: BSTHashMap::SetAt  // src: GUESS (confidence: high) (puts a 16-byte value under an integer key into a scatter table)
// Sets the value of a key in the hash map; adds the key if it is new.
#include "scatter_table_insert.h"

extern "C" void BSCRC32_CRC_4Bytes(unsigned* hash, unsigned key);  // 140ce2570: BSCRC32 of a 32-bit key
extern "C" void BSTScatterTable_Grow_5c340(clib::BSTScatterTableBody* self);  // 14055c340: makes the table bigger

namespace {
struct Value_14055bf40 {  // src: SHAPE
    unsigned long long unk00;
    unsigned long long unk08;
};
struct Entry_14055bf40 {  // src: SHAPE
    int key;  // 00
    unsigned _pad_04;
    Value_14055bf40 value;              // 08
    Entry_14055bf40* next;              // 18
};
static_assert(sizeof(Entry_14055bf40) == 0x20, "entry layout");

__forceinline unsigned HashOf(int key) {
    unsigned hash;
    BSCRC32_CRC_4Bytes(&hash, key);
    return hash;
}
}

extern "C" bool sub_14055bf40(clib::BSTScatterTableBody* self, const int* key, const Value_14055bf40* value) {
    scatter::SetAt<Entry_14055bf40>(
        self, HashOf(*key),
        [=](Entry_14055bf40& entry) {
            entry.key = *key;
            entry.value = *value;
        },
        [=](Entry_14055bf40& entry) { entry.value = *value; }, [](const Entry_14055bf40& entry) { return HashOf(entry.key); },
        [=](const Entry_14055bf40& entry) { return entry.key == *key; }, [=] { BSTScatterTable_Grow_5c340(self); });
    return true;
}
