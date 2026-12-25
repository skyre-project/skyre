// name: std::reverse  // src: GUESS (confidence: high) (swaps the elements of 0x170 bytes from both ends towards the middle; std::rotate calls it)
// std::reverse for marketplace entries.
#include "marketplace_content.h"

extern "C" void sub_140142730(MarketplaceContent* first, MarketplaceContent* last) {
    Reverse(first, last);
}
