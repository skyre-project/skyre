// name: GHashSetBase<UInt32Pair>::CheckExpand  // src: GUESS (confidence: medium) (makes the table when there is none and larger when it is more than 4/5 full)
// sub_140e19910 — hash table reserve/rehash check before insertion
#include <stdint.h>

typedef int64_t i64;
typedef uint64_t u64;

extern "C" i64* GHashSetBase_UInt32Pair_SetRawCapacity(i64** a1, i64 a2, u64 a3);  // 140e1fd10

extern "C" i64 sub_140e19910(i64** a1, i64 a2) {
    i64* p = *a1;
    if (!p)
        return (i64)GHashSetBase_UInt32Pair_SetRawCapacity(a1, a2, 8);
    u64 cap = (u64)p[1];
    u64 count = (u64)p[0];
    if (5 * count > 4 * cap + 4)
        return (i64)GHashSetBase_UInt32Pair_SetRawCapacity(a1, a2, 2 * cap + 2);
    return (i64)count;
}
