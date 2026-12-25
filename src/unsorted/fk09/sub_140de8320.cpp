// name: GHashSetBase::CheckExpand  // src: GUESS (confidence: medium) (allocates 8 buckets when empty, rehashes to 2*cap+1 when load exceeds 4/5)
// Makes room for one more entry in a hash table: 8 places at first, twice as many once the table is more than 4/5 full.
#include <stddef.h>

namespace {

struct Table {
    size_t count;                       // 00
    size_t sizeMask;                    // 08  number of places - 1
};

struct HashSet {
    Table* table;  // 00
};

constexpr size_t kFirstSize = 8;

}  // namespace

extern "C" void StringHash_Rehash(HashSet* self, void* heap, size_t size);  // 140decb10: moves the entries to a table of that size

extern "C" void sub_140de8320(HashSet* self, void* heap) {
    const Table* table = self->table;
    if (!table)
        StringHash_Rehash(self, heap, kFirstSize);
    else if (table->count * 5 > (table->sizeMask + 1) * 4)
        StringHash_Rehash(self, heap, (table->sizeMask + 1) * 2);
}
