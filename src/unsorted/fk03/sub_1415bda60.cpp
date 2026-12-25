// name: BSStringT::Assign  // src: GUESS (confidence: medium) (computes strlen of src, forwards self, src and length to a buffer-copy routine, returns self)
// sub_1415bda60: computes length of null-terminated string src and forwards to sub_14010d1b0
#include "types/MarketplaceContentEntry.h"
#include <stddef.h>

extern "C" long long* std_string_assign_0d1b0(void* self, const void* src, unsigned long long n);  // 14010d1b0

extern "C" long long* sub_1415bda60(MarketplaceContentEntry* self, const char* src) {
    unsigned long long n = ~0ULL;
    do {
        ++n;
    } while (src[n] != 0);
    return std_string_assign_0d1b0(self, src, n);
}
