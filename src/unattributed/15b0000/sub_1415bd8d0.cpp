// name: MarketplaceContentEntry::SetOwned  // src: GUESS (confidence: high) (sets the flag for which the details page shows the word Owned)
#include "types/MarketplaceContentEntry.h"

extern "C" void sub_1415bd8d0(MarketplaceContentEntry* self, unsigned char b) {
    self->isOwned = b;
}
