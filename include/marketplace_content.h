// marketplace_content.h -- one entry of the mod marketplace as the std containers and algorithms move it around: only its
// size and its copy operations are needed there.
#pragma once

extern "C" char* MarketplaceContent_ctor(char* self, const char* source);  // 14011e4b0: copy constructor
extern "C" void MarketplaceContent_assign(char* self, const char* source);  // 1415bd0a0: MarketplaceContent::operator=
extern "C" void MarketplaceContent_dtor_bdb80(char* self) noexcept;  // 1415bdb80: MarketplaceContent::~MarketplaceContent

namespace {
struct MarketplaceContent {
    char bytes[0x170];

    __forceinline MarketplaceContent(const MarketplaceContent& source) { MarketplaceContent_ctor(bytes, source.bytes); }
    __forceinline void operator=(const MarketplaceContent& source) { MarketplaceContent_assign(bytes, source.bytes); }
    __forceinline ~MarketplaceContent() { MarketplaceContent_dtor_bdb80(bytes); }
};
static_assert(sizeof(MarketplaceContent) == 0x170, "MarketplaceContent size");

struct MarketplaceVector {              // std::vector<MarketplaceContent>
    MarketplaceContent* first;          // 00
    MarketplaceContent* last;           // 08
    MarketplaceContent* endOfBlock;     // 10
};
}

extern "C" MarketplaceContent* vector_Emplace_reallocate_1de30(MarketplaceVector* vector, MarketplaceContent* where, const MarketplaceContent* value);  // 14011de30: std::vector::_Emplace_reallocate

namespace {
__forceinline void Swap(MarketplaceContent& a, MarketplaceContent& b) {
    MarketplaceContent old(a);
    a = b;
    b = old;
}

// std::reverse
__forceinline void Reverse(MarketplaceContent* first, MarketplaceContent* last) {
    while (first != last && first != --last) {
        Swap(*first, *last);
        ++first;
    }
}

// std::vector::insert of one element; returns where it is now. The copy of the value comes first, because the value may
// be one of the elements that move.
__forceinline MarketplaceContent* Insert(MarketplaceVector* vector, MarketplaceContent* where, const MarketplaceContent* value) {
    MarketplaceContent* last = vector->last;
    if (last == vector->endOfBlock)
        return vector_Emplace_reallocate_1de30(vector, where, value);
    if (where == last) {
        MarketplaceContent_ctor(last->bytes, value->bytes);
        ++vector->last;
        return where;
    }
    MarketplaceContent copy(*value);
    MarketplaceContent* from = last - 1;
    MarketplaceContent_ctor(last->bytes, from->bytes);
    ++vector->last;
    for (; from != where; --from)
        from[0] = from[-1];
    *where = copy;
    return where;
}
}
