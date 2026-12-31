// name: bnet::Catalog::BundleItem::BundleItem  // src: GUESS (confidence: medium) (empties the 0x900 item that a bundle keeps in its list of eight)
// sub_141452b10: constructor of one item of a bundle. The caller has filled the 0x900 bytes with zeros before.
#include "bnet_catalog.h"

using bnet::Catalog::BundleItem;

extern "C" BundleItem* sub_141452b10(BundleItem* self) {
    self->BundleItem::BundleItem();
    return self;
}
