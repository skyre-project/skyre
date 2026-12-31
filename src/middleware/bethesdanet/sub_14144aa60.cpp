// name: std::_Uninitialized_move  // src: GUESS (confidence: medium) (sub_14144c5e0, a vector's reallocation, moves the old items into the new block with it; the guard that would destroy them after an exception ends with an empty range)
// sub_14144aa60: moves the items (0x910 bytes each) from first to last into raw memory at `to`: a word is copied, a member has a
// move constructor of its own, and the text is constructed empty and then move-assigned (a text on the heap changes its owner,
// one in the buffer is copied; the old one is empty afterwards). Returns the end of the moved items.
#include "bnet_catalog.h"
#include "bnet_b_fixed_string_move.h"

using bnet::Catalog::AssociatedMedia;

extern "C" void FixedString_ctor_4ad50(bnet::FixedString<200>* self, bnet::FixedString<200>* other);  // 14144ad50: move constructor
extern "C" void FixedString_2047_Append(bnet::FixedString<0x800>* self, const char* text, size_t length);  // 1412716a0: FixedString::Append
extern "C" void std_Destroy_range_0x910(AssociatedMedia* first, AssociatedMedia* last, void* allocator);  // 141264fd0: std::_Destroy_range

extern "C" AssociatedMedia* sub_14144aa60(AssociatedMedia* first /* src: GUESS (high) */, AssociatedMedia* last /* src: GUESS (high) */,
                                                AssociatedMedia* to /* src: GUESS (high) */, void* allocator /* src: GUESS (high) */) {
    for (; first != last; ++first, ++to) {
        to->mediaId = first->mediaId;
        FixedString_ctor_4ad50(&to->tag, &first->tag);
        to->url.heap.first = nullptr;
        to->url.heap.last = nullptr;
        to->url.heap.endOfBlock = nullptr;
        bnet::ClearString(&to->url);
        bnet::MoveAssign(&to->url, &first->url, FixedString_2047_Append);
    }
    // the backout guard: nothing is left to destroy when all items are moved
    std_Destroy_range_0x910(to, to, allocator);
    return to;
}
