// name: Warning::OnListLoaded  // src: GUESS (confidence: medium) (bound to event 0x26 by the constructor, sub_1415ed790; counts the banners of the list)
// sub_1415ed600: when the list of creations has come, the first page of the Creations menu finds out for how many banners it has to wait: two at most.
// If there are none, it is done.
#include "marketplace_category.h"

namespace {

// Struct_1415ed600_page: the page; src: SHAPE (unk<offset>, no class identity)
struct Struct_1415ed600_page {
    unsigned char _pad_0[0x31C];
    unsigned int count;                // 31C  how many banners it waits for  src: GUESS (low)
    unsigned int unk320;                // 320  how many have come
    bool isDone;                        // 324  it is done  src: GUESS (medium)
    unsigned char _pad_325[0x1B];
};
static_assert(sizeof(Struct_1415ed600_page) == 0x340, "Struct_1415ed600_page layout");

const unsigned int kMostBanners = 2;  // src: GUESS (confidence: high)

}  // namespace

extern "C" void sub_1415ed600(Struct_1415ed600_page* page /* src: GUESS (high) */) {
    const MarketplaceCategory* banners = FindCategory(kCategory_Banner);  // src: GUESS (high)
    if (!banners)
        return;

    const unsigned int count = (unsigned int)(banners->items.last - banners->items.first);  // src: GUESS (high)
    page->count = count;
    if (count == 0)
        page->isDone = true;
    else
        page->count = count > kMostBanners ? kMostBanners : count;
}
