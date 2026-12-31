// name: bnet::Entitlements::Url::Url_EntitlementMapping  // src: GUESS (confidence: medium) (sub_1413cd870 makes the address "/entitlements/entitlementmapping" with it; sub_14143bd60 adds the same two numbers)
// Makes the address of a question about entitlements: the path, then the product and the franchise if they are given, then the rest of the options.
#include "bnet_b_fixed_string.h"
#include "bnet_content_url.h"

namespace {
struct OptionalNumber {
    long long value;                    // 00
    bool hasValue;                      // 08
};
struct EntitlementOptions {
    OptionalNumber product;             // 00
    OptionalNumber franchise;           // 10
};
static_assert(offsetof(EntitlementOptions, franchise) == 0x10, "EntitlementOptions layout");
}

static_assert(sizeof(bnet::FixedString<0x20>) == 0x40, "bnet::FixedString<0x20>");
extern "C" bnet::FixedString<0x20> FixedString_FixedString_Format_9deb0(const char* format, ...);  // 14139deb0: makes the text
extern "C" void bnet_Url_AppendParameter(bnet::Url* self, const char* name, const char* value);  // 1413e5fe0: adds a parameter
extern "C" void bnet_Entitlements_Url_AppendMappingOptions(bnet::Url* self, const EntitlementOptions* options);  // 14143b7f0: adds the other options

namespace {
__forceinline void AddNumber(bnet::Url* url, const char* name, const OptionalNumber& number) {
    if (!number.hasValue)
        return;
    bnet_Url_AppendParameter(url, name, FixedString_FixedString_Format_9deb0("%lli", number.value).Get());
}
}

extern "C" bnet::Url* sub_14143bf70(bnet::Url* result, const char* path, const EntitlementOptions* options) {
    bnet_Url_ctor(result, path);
    AddNumber(result, "productID", options->product);
    AddNumber(result, "franchiseID", options->franchise);
    bnet_Entitlements_Url_AppendMappingOptions(result, options);
    return result;
}
