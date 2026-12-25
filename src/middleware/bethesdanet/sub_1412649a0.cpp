// name: std::_Copy_unchecked  // src: GUESS (confidence: medium) (sub_14126f200, the copy assignment of a vector of short texts, copies over its existing items with it)
// sub_1412649a0: copies the texts from first to last over the texts at `to`. Returns the end of the copies.
#include "bnet_text_copy.h"

extern "C" bnet::ShortText* sub_1412649a0(const bnet::ShortText* first /* src: GUESS (high) */, const bnet::ShortText* last /* src: GUESS (high) */,
                                          bnet::ShortText* to /* src: GUESS (high) */) {
    return bnet::CopyTexts(first, last, to);
}
