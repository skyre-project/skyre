// name: SwapMarketplaceContent  // src: GUESS (confidence: medium) (copy-constructs temp from a1, assigns a1 from a2, a2 from temp; a three-step swap via MarketplaceCon)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1401429b0: construct 376-byte temp from a1, swap-copy via sub_1415bd0a0, destroy temp
#include "types/MarketplaceContentEntry.h"
extern "C" char* MarketplaceContent_ctor(char* self, const char* src);  // 14011e4b0
extern "C" void MarketplaceContent_dtor_bdb80(char* self) noexcept;  // 1415bdb80
extern "C" void MarketplaceContent_assign(char* a, char* b);  // 1415bd0a0

namespace {
struct Tmp376 {
    char d[376];
    __forceinline Tmp376(char* src) { MarketplaceContent_ctor(d, src); }
    ~Tmp376() { MarketplaceContent_dtor_bdb80(d); }
};
}

extern "C" void sub_1401429b0(MarketplaceContentEntry* marketplaceContentEntry, char* object /* src: GUESS (low) */) {  // src: GUESS (confidence: low) (read off the code: a1 -> MarketplaceContentEntry)
    Tmp376 saved((char*)marketplaceContentEntry);
    MarketplaceContent_assign((char*)marketplaceContentEntry, object);
    MarketplaceContent_assign(object, saved.d);
}
