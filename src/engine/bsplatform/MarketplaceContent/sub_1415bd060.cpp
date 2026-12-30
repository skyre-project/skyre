// name: MarketplaceContent::RefreshFromLookup  // src: GUESS (confidence: medium) (finds the shared item by its own id at 80, assigns it to itself and tells whether it existed)
// sub_1415bd060: looks up the object at this+0x80; if found, calls sub_1415bd0a0(this, result); returns whether found.
struct MarketplaceContentEntry;

namespace {
// Struct_1415bd060_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415bd060_a1 {
    unsigned char _pad_0[0x80];
    unsigned char name[0x8];  // 80  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1415bd060_a1) == 0x88, "Struct_1415bd060_a1 layout");
}
extern "C" unsigned long long FindMarketplaceItem(const void* name);  // 1415e2970
extern "C" MarketplaceContentEntry* MarketplaceContent_assign(MarketplaceContentEntry* a, void* b);  // 1415bd0a0

extern "C" bool sub_1415bd060(Struct_1415bd060_a1* target /* src: GUESS (low) */) {
    unsigned long long v = FindMarketplaceItem(&target->name);
    if (v)
        MarketplaceContent_assign((MarketplaceContentEntry*)target, (void*)v);
    return v != 0;
}
