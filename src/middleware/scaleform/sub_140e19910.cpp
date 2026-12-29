// name: GHashSetBase<UInt32Pair>::CheckExpand  // src: GUESS (confidence: medium) (makes the table when there is none and larger when it is more than 4/5 full)
// sub_140e19910 — hash table reserve/rehash check before insertion
#include <stdint.h>

typedef int64_t i64;
typedef uint64_t u64;

extern "C" i64* GHashSetBase_UInt32Pair_SetRawCapacity(i64** table, i64 heapOwner, u64 count);  // 140e1fd10

extern "C" i64 sub_140e19910(i64** table /* src: GUESS (medium) */, i64 heapOwner /* src: GUESS (medium) */) {
    i64* p = *table;
    if (!p)
        return (i64)GHashSetBase_UInt32Pair_SetRawCapacity(table, heapOwner, 8);
    u64 cap = (u64)p[1];
    u64 count = (u64)p[0];
    if (5 * count > 4 * cap + 4)
        return (i64)GHashSetBase_UInt32Pair_SetRawCapacity(table, heapOwner, 2 * cap + 2);
    return (i64)count;
}
