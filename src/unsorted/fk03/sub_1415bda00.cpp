// name: AssignCString  // src: GUESS (confidence: medium) (computes strlen of src, then forwards to string assign helper at self+0x40)
// Forwards a C-string to the string assignment helper at self + 0x40.
#include "types/MarketplaceContentEntry.h"

extern "C" long long* std_string_assign_0d1b0(void* self, const void* src, unsigned long long n);  // 14010d1b0

extern "C" long long* sub_1415bda00(MarketplaceContentEntry* self, const char* src) {
    unsigned long long len = 0xFFFFFFFFFFFFFFFFull;
    do {
        ++len;
    } while (src[len] != '\0');
    return std_string_assign_0d1b0(&self->authorName, src, len);
}
