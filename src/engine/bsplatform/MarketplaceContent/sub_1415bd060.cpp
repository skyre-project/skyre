// name: MarketplaceContent::RefreshFromLookup  // src: GUESS (confidence: low) (looks up a name at this+0x80, copy-assigns the found object into self, returns found flag)
// sub_1415bd060: looks up the object at this+0x80; if found, calls sub_1415bd0a0(this, result); returns whether found.
struct MarketplaceContentEntry;

namespace {
// Struct_1415bd060_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415bd060_a1 {
    unsigned char _pad_0[0x80];
    unsigned char unk80[0x8];  // 80  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415bd060_a1) == 0x88, "Struct_1415bd060_a1 layout");
}
extern "C" unsigned long long sub_1415e2970(const void* name);
extern "C" MarketplaceContentEntry* MarketplaceContent_assign(MarketplaceContentEntry* a, void* b);  // 1415bd0a0

extern "C" bool sub_1415bd060(Struct_1415bd060_a1* target /* src: GUESS (low) */) {
    unsigned long long v = sub_1415e2970(&target->unk80);
    if (v)
        MarketplaceContent_assign((MarketplaceContentEntry*)target, (void*)v);
    return v != 0;
}
