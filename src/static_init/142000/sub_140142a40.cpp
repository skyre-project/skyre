// name: MarketplaceContent_Swap  // src: GUESS (confidence: medium) (copies a1 to temp, assigns a1=a2 and a2=temp via operator=, so it swaps two MarketplaceContent objec)
// sub_140142a40: construct temp from a1, copy-style calls a1->a2 and a2->temp, destroy temp.
#include "types/MarketplaceContentEntry.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>

extern "C" char* MarketplaceContent_ctor(char* self, const char* src);  // 14011e4b0
extern "C" void MarketplaceContent_dtor_bdb80(char* self) noexcept;  // 1415bdb80
extern "C" void MarketplaceContent_assign(void* a, void* b);  // 1415bd0a0

namespace {
struct Tmp {
    char d[376];
    __forceinline Tmp(const char* s) { MarketplaceContent_ctor(d, s); }
    __forceinline ~Tmp() { MarketplaceContent_dtor_bdb80(d); }
};
}

extern "C" void sub_140142a40(MarketplaceContentEntry* marketplaceContentEntry, char* object /* src: GUESS (low) */) {  // src: GUESS (confidence: low) (read off the code: a1 -> MarketplaceContentEntry)
    Tmp t((const char*)marketplaceContentEntry);
    MarketplaceContent_assign(marketplaceContentEntry, object);
    MarketplaceContent_assign(object, t.d);
}
