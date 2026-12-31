// name: MarketplaceContentEntry::SetSize  // src: GUESS (confidence: medium) (stores the 64-bit value that a bundle gets as the sum of its items' sizes)
#include "types/MarketplaceContentEntry.h"

extern "C" void sub_1415bd7c0(MarketplaceContentEntry* self, unsigned long long b) {
    self->fileSize = b;
}
