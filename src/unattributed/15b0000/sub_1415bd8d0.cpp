// name: MarketplaceContentEntry::SetField  // src: GUESS (confidence: low) (writes the field at that offset; nothing else happens)
#include "types/MarketplaceContentEntry.h"

extern "C" void sub_1415bd8d0(MarketplaceContentEntry* self, unsigned char b) {
    self->unkDB = b;
}
