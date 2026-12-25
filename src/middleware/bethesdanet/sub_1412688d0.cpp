// name: std::vector::_Ucopy  // src: GUESS (confidence: medium) (sub_14126f200 and sub_14126c060 copy texts into the raw memory of a vector of short texts with it; the vector is not used)
// sub_1412688d0: copies the texts from first to last into raw memory at `to`. Returns the end of the copies.
#include "bnet_text_copy.h"
#include "bnet_containers.h"

extern "C" bnet::ShortText* sub_1412688d0(bnet::Vector<bnet::ShortText>* self /* src: GUESS (high) */, const bnet::ShortText* first /* src: GUESS (high) */,
                                          const bnet::ShortText* last /* src: GUESS (high) */, bnet::ShortText* to /* src: GUESS (high) */) {
    return bnet::CopyTexts(first, last, to);
}
