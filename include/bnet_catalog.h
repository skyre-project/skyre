// bnet_catalog.h -- what the shop of the client library sells, as the server describes it: items, their prices, bundles.
// Names: the members of the JSON text that the converters read into the fields (src: EXE), unless noted. Class names src: EXE where a
// converter names the class (ConvertPrice, ConvertCurrencyInfo, ConvertCategory, ConvertAssociatedMedia, ConvertBundlePreview and so
// on), otherwise GUESS (confidence: medium).
#pragma once
#include "bnet_callback.h"
#include "bnet_optional.h"
#include "bnet_support.h"

namespace bnet {
namespace Catalog {

// A picture or a film that belongs to an item or a price; ConvertAssociatedMedia (14144b0f0) reads it.
struct AssociatedMedia {
    long long mediaId;            // 00
    FixedString<200> tag;         // 08
    FixedString<0x800> url;       // F0

    AssociatedMedia() = default;
    AssociatedMedia(const AssociatedMedia& other);  // defined where it is used
};
static_assert(offsetof(AssociatedMedia, url) == 0xF0 && sizeof(AssociatedMedia) == 0x910, "AssociatedMedia layout");

// A category that an item is in; ConvertCategory (14144b270) reads it.
struct Category {
    long long id;                 // 00
    FixedString<50> name;         // 08
};
static_assert(sizeof(Category) == 0x60, "Category layout");

// The currency of a price; ConvertCurrencyInfo (14144b3e0) reads it.
struct CurrencyInfo {
    FixedString<16> name;         // 00  "currency_name"
    FixedString<16> type;         // 30  "currency_type"
    long long id;                 // 60  "currency_id"
    FixedString<80> externalId;   // 68  "currency_external_id"

    __forceinline CurrencyInfo() {}
};
static_assert(offsetof(CurrencyInfo, externalId) == 0x68 && sizeof(CurrencyInfo) == 0xD8, "CurrencyInfo layout");

// How many of the item can be bought in a time; ConvertVelocityLimitData (14144bc80) reads it.
struct VelocityLimit {
    long long duration;            // 00
    int limit;                     // 08
    Optional<long long> seedTime;  // 10
    Optional<int> userRemaining;   // 20
    __forceinline VelocityLimit() : duration(0), limit(0) {}
};
static_assert(offsetof(VelocityLimit, seedTime) == 0x10 && sizeof(VelocityLimit) == 0x28, "VelocityLimit layout");

// A category on the way to another one; ConvertCategory (141454890) reads it.
struct CategoryPathItem {
    FixedString<128> description;               // 000
    FixedString<256> imageUrl;                  // 0A0
    FixedString<32> imageLabel;                 // 1C0
    FixedString<64> name;                       // 200
    FixedString<64> alias;                      // 260
    Optional<long long> parentId;               // 2C0
    Optional<long long> rootId;                 // 2D0
    long long id;                               // 2E0
    bool isRoot;                                // 2E8
    int depth;                                  // 2EC
};
static_assert(offsetof(CategoryPathItem, name) == 0x200 && offsetof(CategoryPathItem, parentId) == 0x2C0, "CategoryPathItem layout");
static_assert(sizeof(CategoryPathItem) == 0x2F0, "CategoryPathItem layout");

using BusinessId = FixedString<64>;  // of an entitlement; ConvertEligibilityEntitlement (14144b590) reads it

// ConvertPrice (14144b5e0) reads it.
struct Price {
    unsigned long long priceId;                            // 000
    unsigned long long amount;                             // 008
    unsigned long long originalAmount;                     // 010
    bool isOnSale;                                         // 018  "sale"
    unsigned long long saleType;                           // 020  0 to 2
    FixedString<200> tag;                                  // 028
    unsigned long long startTime;                          // 110
    unsigned long long endTime;                            // 118
    Vector<AssociatedMedia> associatedMedia;               // 120
    VelocityLimit velocityLimit;                           // 138
    Optional<CurrencyInfo> currency;                       // 160
    SmallVector<BusinessId, 3> eligibilityEntitlements;    // 240
};
static_assert(offsetof(Price, startTime) == 0x110 && offsetof(Price, velocityLimit) == 0x138, "Price layout");
static_assert(offsetof(Price, currency) == 0x160 && offsetof(Price, eligibilityEntitlements) == 0x240, "Price layout");
static_assert(sizeof(Price) == 0x380, "Price layout");

enum FulfillmentType : int {  // src: EXE (the names that ItemDetailsTypeStringToEnum, 1414788d0, knows)
    kEntitlement = 0,
    kCurrency = 1,
};

// What the buyer gets if it is something to own; ConvertDetails (141478170) reads it.
struct EntitlementDetails {
    long long entitlementId;            // 000  "id"
    FixedString<50> name;               // 008
    int status;                         // 060
    FixedString<80> businessId;         // 068
    InlineString<256> inGameId;         // 0D8
    FixedString<40> categoryName;       // 1E8
    bool isConsumable;                  // 230
    bool isStackable;                   // 231
};
static_assert(offsetof(EntitlementDetails, inGameId) == 0xD8 && sizeof(EntitlementDetails) == 0x238, "EntitlementDetails layout");

// What the buyer of an item gets; ConvertItem (1414786a0) reads it.
struct Fulfillment {
    unsigned long long fulfillmentId;             // 000
    FixedString<16> deliverableId;                // 008
    union {
        EntitlementDetails entitlement;           // 038
        CurrencyInfo currency;                    // 038
    };
    int type;                                     // 270  FulfillmentType
    long long quantity;                           // 278
    bool isRepeatable;                            // 280
    bool isExpiring;                              // 281  the type is "CURRENCY_EXPIRING"; src: GUESS (high)
    Optional<unsigned long long> displayPriority;  // 288
    __forceinline Fulfillment() {}
    __forceinline ~Fulfillment() {}
};
static_assert(offsetof(Fulfillment, type) == 0x270 && offsetof(Fulfillment, displayPriority) == 0x288, "Fulfillment layout");
static_assert(sizeof(Fulfillment) == 0x298, "Fulfillment layout");

// One text of an item in the user's language; 1414552a0 reads them.
struct LocalizedText {
    FixedString<40> name;               // 000  src: GUESS (medium) (the name of the JSON member)
    FixedString<400> text;              // 048  src: GUESS (medium)
};
static_assert(offsetof(LocalizedText, text) == 0x48 && sizeof(LocalizedText) == 0x1F8, "LocalizedText layout");

// An item of the shop; ConvertItem (141454ec0) reads it.
struct ItemDetails {
    FixedVector<Price, 2> prices;                 // 0000
    unsigned long long catalogItemId;             // 0720
    unsigned long long catalogId;                 // 0728
    FixedString<80> catalogItemExternalId;        // 0730
    FixedString<64> inGameId;                     // 07A0
    FixedString<64> ownedIfEntitlement;           // 0800
    FixedString<64> catalogItemType;              // 0860
    int status;                                   // 08C0  0: published, 1: retired
    FixedString<72> name;                         // 08C8
    FixedString<400> description;                 // 0930
    FixedString<40> sku;                          // 0AE0
    FixedVector<Category, 1> categories;          // 0B28
    FixedString<200> image;                       // 0BA8
    FixedVector<Fulfillment, 1> fulfillments;     // 0C90
    HeapVector<AssociatedMedia> associatedMedia;  // 0F48
    FixedVector<LocalizedText, 3> localizedData;  // 0F60
    VelocityLimit velocityLimit;                  // 1568
    bool bundleOnly;                              // 1590
    bool serverRestricted;                        // 1591

    __forceinline ItemDetails() : bundleOnly(false), serverRestricted(false) {}
};
static_assert(offsetof(ItemDetails, catalogItemId) == 0x720 && offsetof(ItemDetails, status) == 0x8C0, "ItemDetails layout");
static_assert(offsetof(ItemDetails, categories) == 0xB28 && offsetof(ItemDetails, fulfillments) == 0xC90, "ItemDetails layout");
static_assert(offsetof(ItemDetails, velocityLimit) == 0x1568 && sizeof(ItemDetails) == 0x1598, "ItemDetails layout");

// ---- bundles ----------------------------------------------------------------------------------------------------------

// ConvertBundlePreviewPrice (1414546b0) reads it.
struct BundlePrice {
    unsigned long long priceId = 0;        // 000
    unsigned long long catalogItemId = 0;  // 008
    unsigned long long currencyId = 0;     // 010
    unsigned long long amount = 0;         // 018
    FixedString<200> tag;                  // 020
    unsigned long long startTime = 0;      // 108
    unsigned long long endTime = 0;        // 110
    unsigned long long saleType = 0;       // 118  0 to 2
    __forceinline BundlePrice() {}
};
static_assert(offsetof(BundlePrice, startTime) == 0x108 && sizeof(BundlePrice) == 0x120, "BundlePrice layout");

// ConvertBundlePreviewBundleItemFulfillment (1414544c0) reads it.
struct BundleItemFulfillment {
    unsigned long long fulfillmentId;              // 00
    unsigned long long catalogItemId;              // 08
    bool isOwned;                                  // 10  "owned"
    bool isRepeatable;                             // 11
    int type;                                      // 14  FulfillmentType
    FixedString<16> deliverableId;                 // 18
    unsigned long long quantity;                   // 48
    Optional<unsigned long long> displayPriority;  // 50
};
static_assert(offsetof(BundleItemFulfillment, displayPriority) == 0x50 && sizeof(BundleItemFulfillment) == 0x60, "BundleItemFulfillment layout");

// ConvertBundlePreviewBundleItem (141454310) reads it.
struct BundleItem {
    unsigned long long catalogItemId = 0;                          // 000
    FixedString<80> catalogItemExternalId;                         // 008
    bool owned = false;                                            // 078
    BundlePrice calculatedPrice;                                   // 080
    BundlePrice basePrice;                                         // 1A0
    FixedVector<BundleItemFulfillment, 8> ineligibleFulfillments;  // 2C0
    FixedVector<BundleItemFulfillment, 8> eligibleFulfillments;    // 5E0
    __forceinline BundleItem() {}
};
static_assert(offsetof(BundleItem, calculatedPrice) == 0x80 && offsetof(BundleItem, ineligibleFulfillments) == 0x2C0, "BundleItem layout");
static_assert(offsetof(BundleItem, eligibleFulfillments) == 0x5E0 && sizeof(BundleItem) == 0x900, "BundleItem layout");

// ConvertBundlePreview (141453fd0) reads it.
struct Bundle {
    FixedVector<Price, 2> prices;           // 0000
    unsigned long long catalogItemId = 0;   // 0720
    FixedString<80> catalogItemExternalId;  // 0728
    unsigned long long catalogId = 0;       // 0798
    FixedString<80> catalogExternalId;      // 07A0
    FixedString<64> catalogItemType;        // 0810
    FixedString<50> name;                   // 0870
    FixedString<300> description;           // 08C8
    FixedString<200> image;                 // 0A18
    FixedString<40> sku;                    // 0B00
    FixedString<64> inGameId;               // 0B48
    bool owned = false;                     // 0BA8
    BundlePrice calculatedPrice;            // 0BB0
    BundlePrice basePrice;                  // 0CD0
    FixedVector<BundleItem, 8> bundleItems;  // 0DF0
    unsigned long long ltoViewerTime = 0;   // 5610
    __forceinline Bundle() {}
};
static_assert(offsetof(Bundle, catalogItemId) == 0x720 && offsetof(Bundle, catalogExternalId) == 0x7A0, "Bundle layout");
static_assert(offsetof(Bundle, name) == 0x870 && offsetof(Bundle, image) == 0xA18 && offsetof(Bundle, inGameId) == 0xB48, "Bundle layout");
static_assert(offsetof(Bundle, calculatedPrice) == 0xBB0 && offsetof(Bundle, bundleItems) == 0xDF0, "Bundle layout");
static_assert(sizeof(Bundle) == 0x5618, "Bundle layout");

}  // namespace Catalog
}  // namespace bnet
