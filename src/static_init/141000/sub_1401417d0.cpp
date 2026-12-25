// name: std::vector<MarketplaceContent>::insert  // src: GUESS (confidence: medium) (inserts a 0x170-byte element at iterator, shifts tail with operator=, returns iterator via a2)
// Inserts a copy of an entry before `where`; `result` receives the position of the new entry.
#include "marketplace_content.h"

extern "C" MarketplaceContent** sub_1401417d0(MarketplaceVector* vector, MarketplaceContent** result, MarketplaceContent* where, const MarketplaceContent* value) {
    *result = Insert(vector, where, value);
    return result;
}
