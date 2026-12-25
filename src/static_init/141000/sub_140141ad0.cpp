// name: std::vector<MarketplaceContent>::insert  // src: GUESS (confidence: medium) (the same code as sub_1401417d0: a 0x170-byte element, tail shifted with MarketplaceContent::operator=)
// Inserts a copy of an entry before `where`; `result` receives the position of the new entry. Retail has this code twice
// (see sub_1401417d0); this one is the overload for a temporary.
#include "marketplace_content.h"

extern "C" MarketplaceContent** sub_140141ad0(MarketplaceVector* vector, MarketplaceContent** result, MarketplaceContent* where, const MarketplaceContent* value) {
    *result = Insert(vector, where, value);
    return result;
}
