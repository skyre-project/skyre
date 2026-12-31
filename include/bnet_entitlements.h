// bnet_entitlements.h -- something that the user owns, as the server of the client library describes it (bnet::Entitlements).
// Names: the members of the JSON text that ConvertItem (14143ac60) reads into the fields (src: EXE), unless noted.
#pragma once
#include "bnet_callback.h"

namespace bnet {
namespace Entitlements {

struct alignas(16) Item {
    long long entitlementId;               // 000  "entitlementID"
    int entitlementValidity;               // 008  src: GUESS (medium) (entitlementNotYetValid, entitlementExpired)
    long long entitlementMappingId;        // 010  "entitlementMappingID"
    int mappingValidity;                   // 018  src: GUESS (medium) (mappingNotYetValid, mappingExpired)
    InlineString<256> inGameId;            // 020  "inGameID"
    FixedString<56> name;                  // 130
    FixedString<200> description;          // 188
    FixedString<80> businessId;            // 270  "businessID"
    int status;                            // 2E0
    long long franchiseId;                 // 2E8  "franchiseID"
    long long productId;                   // 2F0  "productID"
    long long publisherId;                 // 2F8  "publisherID"
    long long categoryId;                  // 300  "categoryID"
    unsigned long long creationTime;       // 308  "creationDate"
    FixedString<40> creationDateText;      // 310  "creationDate"
    bool isConsumable;                     // 358
    bool isStackable;                      // 359
    bool isConsumed;                       // 35A
    long long quantity;                    // 360
    FixedString<40> buid;                  // 368
    InlineString<256> annotation;          // 3B0
    SmallVector<long long, 10> platformIds;  // 4C0  "platformIDs"
    __forceinline Item() {}
    __forceinline ~Item() {}
};
static_assert(offsetof(Item, businessId) == 0x270 && offsetof(Item, creationDateText) == 0x310, "Item layout");
static_assert(offsetof(Item, buid) == 0x368 && offsetof(Item, platformIds) == 0x4C0 && sizeof(Item) == 0x530, "Item layout");

}  // namespace Entitlements
}  // namespace bnet
