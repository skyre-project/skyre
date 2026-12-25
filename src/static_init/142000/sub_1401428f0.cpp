// name: std::_Reverse_unchecked  // src: GUESS (confidence: medium) (in-place pairwise swap of 0x170-byte elements via temp; looks like an STL reverse instantiation over)
// std::reverse for marketplace entries; the same code as sub_140142730, for another iterator type.
#include "marketplace_content.h"

extern "C" void sub_1401428f0(MarketplaceContent* first, MarketplaceContent* last) {
    Reverse(first, last);
}
