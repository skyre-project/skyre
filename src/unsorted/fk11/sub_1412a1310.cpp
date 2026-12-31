// name: bnet::Catalog::Bundle::Bundle  // src: GUESS (confidence: medium) (empties the 0x5618 record that bundle previews and bundle lists are read into)
// sub_1412a1310: the constructor of the preview of a bundle: no prices, no items, all texts empty, all numbers 0.
// The members are called after the JSON members that ConvertBundlePreview (sub_141453fd0) reads into them.
#include <intrin.h>
#include <new>
#include "bnet_fixed_string.h"

namespace {
// bnet::FixedString with its default constructor
template <size_t kRoom> struct Text : bnet::FixedString<kRoom> {
    __forceinline Text() {
        bnet::SetEmpty((bnet::Vector<char>*)this);
        this->length = 0;
        this->text[0] = 0;
        _ReadWriteBarrier();  // the original reads `first` again
        this->last = this->first;
    }
};

// bnet::FixedVector: its first items lie in the object itself; a new vector leaves their memory alone.
template <size_t kItemSize, size_t kInline> struct List {
    char* first = nullptr;              // 00  src: GUESS (high)
    char* last = nullptr;               // 08  src: GUESS (high)
    char* endOfBlock = nullptr;         // 10  src: GUESS (high)
    size_t size = 0;                    // 18  src: GUESS (high)
    char inlineItems[kInline][kItemSize];  // 20  src: GUESS (high)
    __forceinline List() {}
};

struct BundlePrice {  // as ConvertBundlePreviewPrice (sub_1414546b0) reads it
    unsigned long long priceId = 0;        // 000  src: EXE (JSON member price_id)
    unsigned long long catalogItemId = 0;  // 008  src: EXE (JSON member catalog_item_id)
    unsigned long long currencyId = 0;     // 010  src: EXE (JSON member currency_id)
    unsigned long long amount = 0;         // 018  src: EXE (JSON member amount)
    Text<200> tag;                         // 020  src: EXE (JSON member tag)
    unsigned long long startTime = 0;      // 108  src: EXE (JSON member start_time)
    unsigned long long endTime = 0;        // 110  src: EXE (JSON member end_time)
    unsigned long long saleType = 0;       // 118  src: EXE (JSON member sale_type)
    __forceinline BundlePrice() {}
};
static_assert(sizeof(BundlePrice) == 0x120, "BundlePrice layout");

struct Bundle {
    List<0x380, 2> prices;                 // 0000  src: EXE (JSON member prices)
    unsigned long long catalogItemId = 0;  // 0720  src: EXE (JSON member catalog_item_id)
    Text<80> catalogItemExternalId;        // 0728  src: EXE (JSON member catalog_item_external_id)
    unsigned long long catalogId = 0;      // 0798  src: EXE (JSON member catalog_id)
    Text<80> catalogExternalId;            // 07A0  src: EXE (JSON member catalog_external_id)
    Text<64> catalogItemType;              // 0810  src: EXE (JSON member catalog_item_type)
    Text<50> name;                         // 0870  src: EXE (JSON member name)
    Text<300> description;                 // 08C8  src: EXE (JSON member description)
    Text<200> image;                       // 0A18  src: EXE (JSON member image)
    Text<40> sku;                          // 0B00  src: EXE (JSON member sku)
    Text<64> inGameId;                     // 0B48  src: EXE (JSON member in_game_id)
    bool owned = false;                    // 0BA8  src: EXE (JSON member owned)
    BundlePrice calculatedPrice;           // 0BB0  src: EXE (JSON member calculated_price)
    BundlePrice basePrice;                 // 0CD0  src: EXE (JSON member base_price)
    List<0x900, 8> bundleItems;            // 0DF0  src: EXE (JSON member bundle_items)
    unsigned long long ltoViewerTime = 0;  // 5610  src: EXE (JSON member lto_viewer_time)
    __forceinline Bundle() {}
};
static_assert(offsetof(Bundle, catalogItemId) == 0x720 && offsetof(Bundle, catalogExternalId) == 0x7A0, "Bundle layout");
static_assert(offsetof(Bundle, name) == 0x870 && offsetof(Bundle, image) == 0xA18 && offsetof(Bundle, inGameId) == 0xB48, "Bundle layout");
static_assert(offsetof(Bundle, calculatedPrice) == 0xBB0 && offsetof(Bundle, bundleItems) == 0xDF0, "Bundle layout");
static_assert(sizeof(Bundle) == 0x5618, "Bundle layout");
}

extern "C" void* sub_1412a1310(void* memory /* src: GUESS (medium) */) {
    return new (memory) Bundle;
}
