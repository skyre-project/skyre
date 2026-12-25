// name: std::vector<bool>::push_back  // src: GUESS (confidence: high) (inserts one bit at the end and sets it from the argument)
// Adds a bit to a vector<bool>.
#include "bnet_containers.h"

constexpr long long kWordBits = 32;

struct BitIterator {
    unsigned int* word;                 // 00
    size_t bit;                         // 08  0 to 31
};
struct BitVector {
    bnet::Vector<unsigned int> words;   // 00
    long long size;                     // 18  in bits
};
static_assert(sizeof(BitVector) == 0x20, "std::vector<bool> layout");

extern "C" long long std_vector_bool_Insert_x(BitVector* self, const BitIterator* where, size_t count);  // 14142b240: _Insert_x: makes room, returns the place

// begin() + offset; an offset below zero counts from the last bit of the word before.
static __forceinline BitIterator IteratorAt(const BitVector* self, long long offset) {
    unsigned int* word = self->words.first;
    if (offset < 0)
        word -= (size_t)~offset / kWordBits + 1;
    else
        word += (size_t)offset / kWordBits;
    return {word, (size_t)offset % kWordBits};
}

extern "C" void sub_14142c180(BitVector* self, const bool* value) {
    const BitIterator end = IteratorAt(self, self->size);
    BitIterator bit = IteratorAt(self, std_vector_bool_Insert_x(self, &end, 1));
    const BitIterator last = {bit.word + (bit.bit + 1) / kWordBits, (bit.bit + 1) % kWordBits};
    while (bit.word != last.word || bit.bit != last.bit) {
        const unsigned int mask = 1u << bit.bit;
        *bit.word = *value ? *bit.word | mask : *bit.word & ~mask;
        if (bit.bit < kWordBits - 1) {
            ++bit.bit;
        } else {
            bit.bit = 0;
            ++bit.word;
        }
    }
}
