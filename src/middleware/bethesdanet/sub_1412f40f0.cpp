// name: std::swap<0x58>  // src: GUESS (confidence: high) (Builds a 56-byte temp from a1, swaps/copies a1<->a2 via BSPlatform::StringRecord58::operator=, and releases two stack objects via FreeBlockAndNull)
// Swaps two fulfillments.
#include "bs_catalog_items.h"

extern "C" CatalogFulfillment* BSPlatform_CatalogFulfillment_ctor(CatalogFulfillment* self, const CatalogFulfillment* other) throw(...);    // 1412f4160: copy constructor
extern "C" CatalogFulfillment* BSPlatform_CatalogFulfillment_assign(CatalogFulfillment* self, const CatalogFulfillment* other) throw(...);  // 1412f42f0: copy assignment

namespace {
struct Copy {
    union {
        CatalogFulfillment value;
    };
    explicit __forceinline Copy(const CatalogFulfillment* other) { BSPlatform_CatalogFulfillment_ctor(&value, other); }
    __forceinline ~Copy() { value.CatalogFulfillment::~CatalogFulfillment(); }
};
}  // namespace

extern "C" void sub_1412f40f0(CatalogFulfillment* a, CatalogFulfillment* b) throw(...) {
    const Copy copy(a);
    BSPlatform_CatalogFulfillment_assign(a, b);
    BSPlatform_CatalogFulfillment_assign(b, &copy.value);
}
