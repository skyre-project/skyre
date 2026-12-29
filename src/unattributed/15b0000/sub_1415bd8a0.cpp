// name: MarketplaceContentEntry::SetInstalled  // src: GUESS (confidence: high) (sets the flag the load order code reads as installed; set when the installed content list has the entry)
#include "types/MarketplaceContentEntry.h"

extern "C" void sub_1415bd8a0(MarketplaceContentEntry* self, unsigned char b) {
    self->unkDE = b;
}
