// name: GFx::HashSetBase::CheckExpand  // src: GUESS (confidence: high) (null-table allocates size 8; otherwise grows to 2*size when load exceeds 4/5)
// sub_140d7e980: GFx::HashSetBase::CheckExpand - grows hash table when load factor exceeds 4/5
#include <stdint.h>

namespace {
struct HashTable {
    unsigned long long count;
    unsigned long long sizeMask;
};
}  // namespace

extern "C" void HashTable_SetCapacity(HashTable** self, long long a2, unsigned long long newSize);  // 140d83c40

extern "C" void sub_140d7e980(HashTable** self, long long a2) {
    HashTable* t = *self;
    if (!t) {
        HashTable_SetCapacity(self, a2, 8);
        return;
    }
    unsigned long long sizeMask = t->sizeMask;
    if (5 * t->count > 4 * sizeMask + 4)
        HashTable_SetCapacity(self, a2, 2 * sizeMask + 2);
}
