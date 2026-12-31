// name: bnet::Mods::SearchParams::SearchParams  // src: GUESS (confidence: medium) (empties all optional search parameters of the 0x680 object that ~SearchParams destroys)
// sub_141281300: constructor of the parameters of a search for content: no optional value is set and every list is empty.
#include <new>
#include "bnet_mods.h"

using bnet::Mods::SearchParams;

extern "C" SearchParams* sub_141281300(SearchParams* self /* src: GUESS (high) */) {
    return new (self) SearchParams;
}
