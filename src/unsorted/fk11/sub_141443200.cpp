// name: bnet::Catalog::ItemDetails::ItemDetails  // src: GUESS (confidence: high) (empties the 0x1598 record that the catalog item answer allocates and ~ItemDetails destroys)
// An item of the shop before the answer of the server is read into it: every text and every list is empty.
#include <stddef.h>
#include <new>
#include <vector>

namespace {

// A text that moves to the heap when it outgrows its own buffer (bnet::FixedString).
template <size_t kRoom> struct FixedString {
    std::vector<char> heap;  // 00
    size_t length;           // 18
    char text[kRoom];        // 20
    __forceinline FixedString() : length(0) {
        text[0] = 0;
        heap.clear();
    }
};

// A list that keeps its first items inside itself (bnet::SmallVector).
template <class T, size_t kInline> struct SmallVector {
    std::vector<T> heap;                    // 00
    size_t size;                            // 18
    char inlineItems[kInline * sizeof(T)];  // 20
    __forceinline SmallVector() : size(0) {}
};

// The items of the lists; only their sizes matter here.
struct Price {
    char unk000[0x380];
};
struct Category {
    char unk00[0x60];
};
struct Fulfillment {
    char unk000[0x298];
};
struct AssociatedMedia {
    char unk000[0x910];
};
struct LocalizedData {
    char unk000[0x1F8];
};

template <class T> struct Optional {
    T value;        // 00
    bool hasValue;  // 08 or 04, after the value
    __forceinline Optional() : hasValue(false) {}
};

// How many of the item can be bought in a time.
struct VelocityLimit {
    long long duration;            // 00  src: EXE (JSON member "duration")
    int limit;                     // 08  src: EXE (JSON member "limit")
    Optional<long long> seedTime;  // 10  src: EXE (JSON member "seed_time")
    Optional<int> userRemaining;   // 20  src: EXE (JSON member "user_remaining")
    __forceinline VelocityLimit() : duration(0), limit(0) {}
};
static_assert(sizeof(VelocityLimit) == 0x28, "VelocityLimit layout");

struct ItemDetails {
    SmallVector<Price, 2> prices;               // 0000  src: GUESS (high) (the function that reads the JSON member calls it ConvertPriceArrayBase)
    unsigned long long catalogItemId;           // 0720  src: EXE (JSON member "catalog_item_id")
    unsigned long long catalogId;               // 0728  src: EXE (JSON member "catalog_id")
    FixedString<0x50> catalogItemExternalId;    // 0730  src: EXE (JSON member "catalog_item_external_id")
    FixedString<0x40> inGameId;                 // 07A0  src: EXE (JSON member "in_game_id")
    FixedString<0x40> ownedIfEntitlement;       // 0800  src: EXE (JSON member "owned_if_entitlement")
    FixedString<0x40> catalogItemType;          // 0860  src: EXE (JSON member "catalog_item_type")
    int status;                                 // 08C0  src: EXE (JSON member "status")
    FixedString<0x48> name;                     // 08C8  src: EXE (JSON member "name")
    FixedString<0x190> description;             // 0930  src: EXE (JSON member "description")
    FixedString<0x28> sku;                      // 0AE0  src: EXE (JSON member "sku")
    SmallVector<Category, 1> categories;        // 0B28  src: EXE (JSON member "categories")
    FixedString<0xC8> image;                    // 0BA8  src: EXE (JSON member "image")
    SmallVector<Fulfillment, 1> fulfillments;   // 0C90  src: EXE (JSON member "fulfillments")
    std::vector<AssociatedMedia> associatedMedia;  // 0F48  src: EXE (JSON member "associated_media")
    SmallVector<LocalizedData, 3> localizedData;  // 0F60  src: EXE (JSON member "localized_data")
    VelocityLimit velocityLimit;                // 1568  src: EXE (JSON member "velocity_limit")
    bool bundleOnly;                            // 1590  src: EXE (JSON member "bundle_only")
    bool serverRestricted;                      // 1591  src: EXE (JSON member "server_restricted")

    __forceinline ItemDetails() : bundleOnly(false), serverRestricted(false) {}
};
static_assert(offsetof(ItemDetails, catalogItemId) == 0x720 && offsetof(ItemDetails, status) == 0x8C0, "ItemDetails layout");
static_assert(offsetof(ItemDetails, categories) == 0xB28 && offsetof(ItemDetails, fulfillments) == 0xC90, "ItemDetails layout");
static_assert(offsetof(ItemDetails, velocityLimit) == 0x1568 && sizeof(ItemDetails) == 0x1598, "ItemDetails layout");

}  // namespace

extern "C" ItemDetails* sub_141443200(ItemDetails* self) {
    return new (self) ItemDetails;
}
