// name: std::_Uninitialized_move  // src: GUESS (confidence: medium) (sub_141403660, a vector's reallocation, moves the old items into the new block with it; the guard that would destroy them after an exception ends with an empty range)
// sub_1413f89a0: moves the items (0xAB58 bytes each) from first to last into raw memory at `to`, with the item's move
// constructor (sub_1413f2860, inlined): four members with constructors of their own, an array of 12 members copied one by one,
// a vector taken over and a word copied. Returns the end of the moved items.
#include <stddef.h>
#include "bnet_mods.h"

using bnet::Mods::Content;

extern "C" void bnet_Mods_ContentInfo_ContentInfo_Move(bnet::Mods::ContentBase* self, bnet::Mods::ContentBase* other);  // 1413fadc0
extern "C" void bnet_Mods_MediaInfo_MediaInfo_Move(bnet::Mods::MediaInfo* self, bnet::Mods::MediaInfo* other);  // 1413fb480
extern "C" void bnet_FixedVector_0x5A8_FixedVector_Move(bnet::SmallVector<bnet::Mods::MediaInfo, 12>* self, bnet::SmallVector<bnet::Mods::MediaInfo, 12>* other);  // 1413fa0f0
extern "C" void bnet_FixedVector_FixedVector_Move_fa1e0(bnet::SmallVector<bnet::Mods::VideoLinkItem, 12>* self, bnet::SmallVector<bnet::Mods::VideoLinkItem, 12>* other);  // 1413fa1e0
extern "C" void sub_1413fa4e0(bnet::HeapVector<bnet::Mods::ReleaseNote>* self, const bnet::HeapVector<bnet::Mods::ReleaseNote>* other);  // copy constructor of an array member
extern "C" void std_vector_dtor_6e7a0(bnet::HeapVector<bnet::Mods::ReleaseNote>* self);  // 14126e7a0: its destructor
extern "C" void EHVectorCopyConstructorIterator(void* to, void* from, size_t size, size_t count, void (*copy)(bnet::HeapVector<bnet::Mods::ReleaseNote>*, const bnet::HeapVector<bnet::Mods::ReleaseNote>*),
                                                void (*destroy)(bnet::HeapVector<bnet::Mods::ReleaseNote>*));  // the CRT's eh vector copy constructor iterator
extern "C" void std_Destroy_range_0xAB58(Content* first, Content* last, void* allocator);  // 1413f4470: std::_Destroy_range

extern "C" Content* sub_1413f89a0(Content* first /* src: GUESS (high) */, Content* last /* src: GUESS (high) */,
                                                Content* to /* src: GUESS (high) */, void* allocator /* src: GUESS (high) */) {
    for (; first != last; ++first, ++to) {
        bnet_Mods_ContentInfo_ContentInfo_Move(to, first);
        bnet_Mods_MediaInfo_MediaInfo_Move(&to->coverImage, &first->coverImage);
        bnet_FixedVector_0x5A8_FixedVector_Move(&to->screenshotImages, &first->screenshotImages);
        bnet_FixedVector_FixedVector_Move_fa1e0(&to->videos, &first->videos);
        EHVectorCopyConstructorIterator(to->releaseNotes, first->releaseNotes, sizeof(bnet::HeapVector<bnet::Mods::ReleaseNote>), 12, sub_1413fa4e0, std_vector_dtor_6e7a0);
        to->download.first = nullptr;
        to->download.last = nullptr;
        to->download.endOfBlock = nullptr;
        to->download.first = first->download.first;
        to->download.last = first->download.last;
        to->download.endOfBlock = first->download.endOfBlock;
        first->download.first = nullptr;
        first->download.last = nullptr;
        first->download.endOfBlock = nullptr;
        to->unkAB50 = first->unkAB50;
    }
    // the backout guard: nothing is left to destroy when all items are moved
    std_Destroy_range_0xAB58(to, to, allocator);
    return to;
}
