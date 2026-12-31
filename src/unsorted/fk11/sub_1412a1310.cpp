// name: bnet::Catalog::Bundle::Bundle  // src: GUESS (confidence: medium) (empties the 0x5618 record that bundle previews and bundle lists are read into)
// sub_1412a1310: the constructor of the preview of a bundle: no prices, no items, all texts empty, all numbers 0.
// The members are called after the JSON members that ConvertBundlePreview (sub_141453fd0) reads into them.
#include <new>
#include "bnet_catalog.h"

extern "C" void* sub_1412a1310(void* memory /* src: GUESS (medium) */) {
    return new (memory) bnet::Catalog::Bundle;
}
