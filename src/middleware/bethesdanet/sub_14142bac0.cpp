// name: std::vector<bool>::erase  // src: GUESS (confidence: high) (MSVC <vector>; sub_14142b9a0 empties the vector with it)
// Takes the bits from one position up to another out of a vector. Returns where the ones behind them are now.
#include "bnet_containers.h"

namespace {
constexpr size_t kBitsPerWord = 32;
constexpr size_t kMaxBits = ~0ull >> 1;

struct BitIterator {
    unsigned* word;                     // 00
    size_t bit;                         // 08

    __forceinline bool operator==(const BitIterator& other) const { return word == other.word && bit == other.bit; }
    __forceinline bool Get() const { return *word >> bit & 1; }
    __forceinline void Set(bool value) const { *word = value ? *word | 1u << bit : *word & ~(1u << bit); }
    __forceinline void operator++() {
        if (bit < kBitsPerWord - 1) {
            ++bit;
        } else {
            bit = 0;
            ++word;
        }
    }
};
struct BitVector {
    bnet::Vector<unsigned> words;       // 00
    size_t size;                        // 18

    __forceinline size_t IndexOf(const BitIterator& where) const { return (where.word - words.first) * kBitsPerWord + where.bit; }
    __forceinline BitIterator At(size_t index) const { return {words.first + index / kBitsPerWord, index % kBitsPerWord}; }
};
}

extern "C" void std_vector_Xlen_2b810(BitVector* self);  // 14142b810: _Xlen
extern "C" BitIterator* std_Vb_iterator_plus(const BitIterator* self, BitIterator* result, ptrdiff_t count);  // 141428e00: operator+

extern "C" BitIterator* sub_14142bac0(BitVector* self, BitIterator* result, const BitIterator* first, const BitIterator* last) {
    BitIterator to = self->size ? self->At(self->IndexOf(*first)) : BitIterator{self->words.first, 0};
    BitIterator from = self->size ? self->At(self->IndexOf(*last)) : BitIterator{self->words.first, 0};
    const size_t index = self->IndexOf(to);
    if (!(to == from)) {
        for (const BitIterator end = self->At(self->size); !(from == end); ++from, ++to) to.Set(from.Get());
        const size_t size = self->IndexOf(to);
        if (size > kMaxBits)
            std_vector_Xlen_2b810(self);
        const size_t wordCount = (size + kBitsPerWord - 1) / kBitsPerWord;
        if (wordCount < (size_t)(self->words.last - self->words.first))
            self->words.last = self->words.first + wordCount;
        self->size = size;
        if (size % kBitsPerWord)
            self->words.first[wordCount - 1] &= (1u << size % kBitsPerWord) - 1;
    }
    const BitIterator begin = {self->words.first, 0};
    std_Vb_iterator_plus(&begin, result, index);
    return result;
}
