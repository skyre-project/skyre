// name: CatalogItemUrl  // src: GUESS (confidence: medium) (builds '/catalog/v6/catalog-item' with the parameters catalog_id, catalog_item_id and include_fulfillments)
// Makes the address of a catalog item from what is known of it. The query is passed by value and destroyed here.
#include "bnet_b_fixed_string.h"
#include "bnet_b_json.h"

struct Address;  // a path with parameters behind it
struct CatalogItemQuery {
    bnet::Optional<unsigned long long> itemId;             // 00
    bnet::Optional<bnet::FixedString<64>> externalItemId;  // 10
    bnet::Optional<unsigned long long> catalogId;          // 78
    bnet::Optional<bnet::FixedString<64>> externalId;      // 88
    bnet::Optional<bool> includesFulfillments;             // F0
};
static_assert(offsetof(CatalogItemQuery, catalogId) == 0x78, "CatalogItemQuery layout");
static_assert(offsetof(CatalogItemQuery, includesFulfillments) == 0xF0, "CatalogItemQuery layout");

extern "C" Address* bnet_Url_ctor(Address* self, const char* path);  // 1413e5980: constructor
extern "C" void bnet_Url_AppendParameter(Address* self, const char* name, const char* value);  // 1413e5fe0: adds a parameter
extern "C" bnet::FixedString<32>* FixedString_FixedString_Format_9deb0(bnet::FixedString<32>* self, const char* format, ...);  // 14139deb0: a constructor that formats
extern "C" void sub_141336cd0(CatalogItemQuery* self);  // destructor

static __forceinline void AddNumber(Address* address, const char* name, unsigned long long number) {
    bnet::FixedString<32> text;
    bnet_Url_AppendParameter(address, name, FixedString_FixedString_Format_9deb0(&text, "%llu", number)->Get());
    if (text.first)
        bnet::Free(text.first);
}

extern "C" Address* sub_141443cb0(void* /*self*/, Address* result, CatalogItemQuery* query) {
    bnet_Url_ctor(result, "/catalog/v6/catalog-item");
    if (query->catalogId.hasValue)
        AddNumber(result, "catalog_id", query->catalogId.value);
    if (query->externalId.hasValue)
        bnet_Url_AppendParameter(result, "catalog_external_id", query->externalId.value.Get());
    if (query->itemId.hasValue)
        AddNumber(result, "catalog_item_id", query->itemId.value);
    if (query->externalItemId.hasValue)
        bnet_Url_AppendParameter(result, "catalog_item_external_id", query->externalItemId.value.Get());
    if (query->includesFulfillments.hasValue)
        bnet_Url_AppendParameter(result, "include_fulfillments", query->includesFulfillments.value ? "true" : "false");
    sub_141336cd0(query);
    return result;
}
