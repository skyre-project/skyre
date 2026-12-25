// name: hkMapBase<unsigned long long,unsigned long long>::reserve  // src: GUESS (confidence: high) (rounds twice the number of keys up to a power of two and resizes the table)
// sub_140aa6d10: rounds 2*n up to a power of two (minimum 8) and delegates to sub_140aa6d30.
#include <stdint.h>

extern "C" void hkMapBase_unsigned_long_long_unsigned_long_long_resizeTable(long long* self, void** alloc, int n);  // 140aa6d30

extern "C" void sub_140aa6d10(long long* self, void** alloc, int n) {
    int target = 2 * n;
    int cap = 8;
    while (cap < target) {
        cap += cap;
    }
    hkMapBase_unsigned_long_long_unsigned_long_long_resizeTable(self, alloc, cap);
}
