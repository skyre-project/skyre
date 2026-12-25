// name: MarketplaceEvents::OnCategoryContents  // src: GUESS (confidence: medium) (sub_1415d13f0 registers it for the events 0x28-0x31; what it does)
// sub_1415cef00: a list of creations has arrived from the server: adds them to the category that the event belongs to. Creation Club content
// is also shown under Bethesda Game Studios.
#include "marketplace_category.h"
#include "marketplace_content.h"

extern "C" void MarketplaceCategory_AddItems(MarketplaceCategory* category, const MarketplaceVector* contents, bool addTag, bool lastOnes);  // 1415d0a20: adds entries

namespace {

// Event codes; src: GUESS (confidence: medium) (the category that each one fills)
enum {
    kEvent_VerifiedCreators = 0x28,
    kEvent_BethesdaGameStudios = 0x29,
    kEvent_CreationClub = 0x2A,
    kEvent_MyAuthoredCreations = 0x2D,
    kEvent_MyAuthoredCreationsMore = 0x2E,
    kEvent_MostPopularThisMonth = 0x2F,
    kEvent_MostLikedThisWeek = 0x30,
    kEvent_31 = 0x31,
};

// Struct_1415cef00_detail: what comes with an event; src: SHAPE (unk<offset>, no class identity)
struct Struct_1415cef00_detail {
    void* unk00;                        // 00
    const MarketplaceVector* contents;  // 08
};
static_assert(sizeof(Struct_1415cef00_detail) == 0x10, "Struct_1415cef00_detail layout");

__forceinline void AddTo(MarketplaceCategory* category, const MarketplaceVector* contents) {
    if (category && contents)
        MarketplaceCategory_AddItems(category, contents, false, false);
}

}  // namespace

extern "C" void sub_1415cef00(int event /* src: GUESS (high) */, Struct_1415cef00_detail** details /* src: GUESS (medium) a std::vector */) {
    MarketplaceCategory* category;  // src: GUESS (high)
    switch (event) {
    case kEvent_VerifiedCreators:
        category = FindCategory(kCategory_VerifiedCreators);
        break;
    case kEvent_BethesdaGameStudios:
        category = FindCategory(kCategory_BethesdaGameStudios);
        break;
    case kEvent_CreationClub:
        category = FindCategory(kCategory_CreationClub);
        if (MarketplaceCategory* bethesda = FindCategory(kCategory_BethesdaGameStudios))  // src: GUESS (high)
            AddTo(bethesda, (*details)->contents);
        break;
    case kEvent_MyAuthoredCreations:
    case kEvent_MyAuthoredCreationsMore:
        category = FindCategory(kCategory_MyAuthoredCreations);
        break;
    case kEvent_MostPopularThisMonth:
        category = FindCategory(kCategory_MostPopularThisMonth);
        break;
    case kEvent_MostLikedThisWeek:
        category = FindCategory(kCategory_MostLikedThisWeek);
        break;
    case kEvent_31:
        category = FindCategory(kCategory_B);
        break;
    default:
        return;
    }
    if (category)
        AddTo(category, (*details)->contents);
}
