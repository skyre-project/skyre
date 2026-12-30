// name: MemoryManager_TryResolveAndAssign  // src: GUESS (confidence: low) (looks up self+0x80 via a helper, assigns the found object into self, returns found flag)
// sub_1415e2d40: looks up a1+0x80 via sub_1415e2970; if found, calls sub_1415bd0a0(a1, result); returns whether found.
struct MarketplaceContentEntry;

namespace {
// Struct_1415e2d40_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e2d40_self {
    unsigned char _pad_0[0x80];
    unsigned char name[0x8];  // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1415e2d40_self) == 0x88, "Struct_1415e2d40_self layout");
}
extern "C" unsigned long long FindMarketplaceItem(const void* name);  // 1415e2970
extern "C" MarketplaceContentEntry* MarketplaceContent_assign(MarketplaceContentEntry* a, void* b);  // 1415bd0a0

extern "C" bool sub_1415e2d40(Struct_1415e2d40_self* self /* src: GUESS (low) */) {
    unsigned long long found = FindMarketplaceItem(&self->name);  // src: GUESS (medium)
    if (found)
        MarketplaceContent_assign((MarketplaceContentEntry*)self, (void*)found);
    return found != 0;
}
