// name: bnet::Catalog::ItemDetails::ItemDetails  // src: GUESS (confidence: high) (empties the 0x1598 record that the catalog item answer allocates and ~ItemDetails destroys)
// An item of the shop before the answer of the server is read into it: every text and every list is empty.
#include <new>
#include "bnet_catalog.h"

using bnet::Catalog::ItemDetails;

extern "C" ItemDetails* sub_141443200(ItemDetails* self) {
    return new (self) ItemDetails;
}
