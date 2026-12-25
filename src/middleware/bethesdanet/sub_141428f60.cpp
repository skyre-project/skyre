// name: bnet::FixedVector<bool>::MoveToHeap  // src: GUESS (confidence: medium) (sub_1414261e0 calls it when the flags no longer fit inside the vector)
// Moves the flags of a vector out of the object, into a std::vector<bool> that has room for `capacity` of them.
#include "bnet_support.h"

namespace {
constexpr int kBitsPerWord = 32;

struct FlagVector {
    bnet::Vector<unsigned> words;       // 00
    size_t bitCount;                    // 18  0 while the flags are inside the object
    size_t size;                        // 20
    bool inlineFlags[8];                // 28
};
struct BitIterator {
    unsigned* word;
    size_t bit;
};
}

extern "C" void std_vector_Reallocate_18b90(bnet::Vector<unsigned>* self, size_t capacity);  // 141318b90: vector::_Reallocate
extern "C" size_t std_vector_bool_Insert_x(FlagVector* self, const BitIterator* where, size_t count);  // 14142b240: vector<bool>::_Insert_x: makes a gap; its place

extern "C" void sub_141428f60(FlagVector* self, size_t capacity) {
    const size_t wordCount = (capacity + kBitsPerWord - 1) / kBitsPerWord;
    if (wordCount > (size_t)(self->words.endOfBlock - self->words.first))
        std_vector_Reallocate_18b90(&self->words, wordCount);
    for (size_t i = 0; i < self->size; ++i) {
        alignas(16) BitIterator end;
        end.word = self->words.first + self->bitCount / kBitsPerWord;
        end.bit = self->bitCount % kBitsPerWord;
        const size_t place = std_vector_bool_Insert_x(self, &end, 1);
        unsigned& word = self->words.first[place / kBitsPerWord];
        const unsigned bit = 1u << place % kBitsPerWord;
        word = self->inlineFlags[i] ? word | bit : word & ~bit;
    }
}
