// name: bnet::Entitlements::Url::AppendMappingOptions  // src: GUESS (confidence: medium) (sub_14143bf70 adds with it what follows the product and the franchise)
// Adds the options of a question about entitlements to its address, each one only if it is given.
#include "bnet_b_fixed_string.h"
#include "bnet_content_url.h"

namespace {
template <class T>
struct Optional {
    T value;
    bool hasValue;
};
struct EntitlementOptions {
    Optional<long long> product;                    // 000
    Optional<long long> franchise;                  // 010
    Optional<bool> consumable;                      // 020
    Optional<bool> consumed;                        // 022
    Optional<bool> stackable;                       // 024
    Optional<bnet::InlineString<0x100>> inGameId;   // 028
    Optional<bnet::InlineString<0x80>> businessId;  // 140
    Optional<long long> category;                   // 1D8
    Optional<long long> platform;                   // 1E8
    Optional<int> platformName;                     // 1F8
    bnet::FixedString<0x28> productName;            // 200  empty: not given
    bnet::FixedString<0x28> categoryName;           // 248
    bnet::FixedString<0x28> franchiseName;          // 290
    Optional<int> pageNumber;                       // 2D8
    Optional<int> pageSize;                         // 2E0
};
static_assert(offsetof(EntitlementOptions, inGameId) == 0x28 && offsetof(EntitlementOptions, businessId) == 0x140, "EntitlementOptions layout");
static_assert(offsetof(EntitlementOptions, category) == 0x1D8 && offsetof(EntitlementOptions, productName) == 0x200, "EntitlementOptions layout");
static_assert(offsetof(EntitlementOptions, pageNumber) == 0x2D8 && offsetof(EntitlementOptions, pageSize) == 0x2E0, "EntitlementOptions layout");
}

extern "C" bnet::FixedString<0x20>* FixedString_FixedString_Format_9deb0(bnet::FixedString<0x20>* self, const char* format, ...);  // 14139deb0: these two make a text
extern "C" bnet::FixedString<0x20>* FixedString_FixedString_Format_7eb20(bnet::FixedString<0x20>* self, const char* format, ...);  // 14137eb20
extern "C" void bnet_Url_AppendParameter(bnet::Url* self, const char* name, const char* value);  // 1413e5fe0: adds a parameter
extern "C" const char* GetPlatformName_3c120(int platform);  // 14143c120: its name

namespace {
__forceinline void Add(bnet::Url* url, const char* name, const Optional<bool>& value) {
    if (value.hasValue)
        bnet_Url_AppendParameter(url, name, value.value ? "true" : "false");
}
__forceinline void Add(bnet::Url* url, const char* name, const Optional<long long>& number) {
    if (!number.hasValue)
        return;
    bnet::LocalFixedString<0x20> text;
    bnet_Url_AppendParameter(url, name, FixedString_FixedString_Format_9deb0(&text, "%lli", number.value)->Get());
}
__forceinline void Add(bnet::Url* url, const char* name, const Optional<int>& number) {
    if (!number.hasValue)
        return;
    bnet::LocalFixedString<0x20> text;
    bnet_Url_AppendParameter(url, name, FixedString_FixedString_Format_7eb20(&text, "%d", number.value)->Get());
}
template <size_t kRoom>
__forceinline void Add(bnet::Url* url, const char* name, const Optional<bnet::InlineString<kRoom>>& text) {
    if (text.hasValue)
        bnet_Url_AppendParameter(url, name, text.value.text);
}
__forceinline void Add(bnet::Url* url, const char* name, const bnet::FixedString<0x28>& text) {
    if (text.length > 0)
        bnet_Url_AppendParameter(url, name, text.Get());
}
}

extern "C" void sub_14143b7f0(bnet::Url* url, const EntitlementOptions* options) {
    Add(url, "inGameID", options->inGameId);
    Add(url, "businessID", options->businessId);
    Add(url, "consumable", options->consumable);
    Add(url, "stackable", options->stackable);
    Add(url, "consumed", options->consumed);
    Add(url, "categoryID", options->category);
    Add(url, "platformID", options->platform);
    if (options->platformName.hasValue)
        bnet_Url_AppendParameter(url, "platformName", GetPlatformName_3c120(options->platformName.value));
    Add(url, "productName", options->productName);
    Add(url, "categoryName", options->categoryName);
    Add(url, "franchiseName", options->franchiseName);
    Add(url, "pageNumber", options->pageNumber);
    Add(url, "pageSize", options->pageSize);
}
