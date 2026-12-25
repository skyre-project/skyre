// name: BSTScatterTable::GetFreeEntry  // src: GUESS (confidence: high) (sub_1412b7850, the table's insert, takes the entry for a moved chain member from it)
// sub_1412b7770: a free entry of the hash table, searched downwards from the last one found; null when the table is full.
#include "scatter_table_insert.h"

namespace {
// Struct_1412b7770_entry: an entry of the table; src: SHAPE
struct Struct_1412b7770_entry {
    unsigned int key;  // 00
    unsigned int _pad_04;
    unsigned long long value;           // 08
    Struct_1412b7770_entry* next;       // 10  null: free
};
static_assert(sizeof(Struct_1412b7770_entry) == 0x18, "Struct_1412b7770_entry layout");
}  // namespace

extern "C" Struct_1412b7770_entry* sub_1412b7770(clib::BSTScatterTableBody* table /* src: GUESS (high) */, Struct_1412b7770_entry* entries /* src: GUESS (high) */) {
    if (table->free == 0)
        return nullptr;
    return scatter::TakeFreeEntry(table, entries);
}
