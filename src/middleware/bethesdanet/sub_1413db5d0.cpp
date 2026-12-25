// name: Hash::WriteText  // src: GUESS (confidence: medium) (finishes the hash, formats its eight numbers and turns the pairs of digits around)
// Ends the calculation of a hash and writes it as 64 hexadecimal digits, in the order of its bytes.
#include "bnet_support.h"

struct Hash {
    char unk000[0x1A0];                 // 000
    bnet::FixedString<128> text;        // 1A0
};
static_assert(offsetof(Hash, text) == 0x1A0, "Hash layout");

extern "C" void sha256_done(Hash* self, unsigned int* numbers);  // 141444580: finishes the hash
extern "C" bnet::FixedString<128>* FixedString_FixedString_Format_3e180(bnet::FixedString<128>* self, const char* format, ...);  // 14133e180: Format

extern "C" void sub_1413db5d0(Hash* self) {
    unsigned int numbers[8];
    sha256_done(self, numbers);
    FixedString_FixedString_Format_3e180(&self->text, "%08x%08x%08x%08x%08x%08x%08x%08x", numbers[7], numbers[6], numbers[5], numbers[4], numbers[3], numbers[2], numbers[1],
                                         numbers[0]);
    // Each number was written with its highest byte first: turn the pairs of digits around.
    unsigned short* pairs = (unsigned short*)self->text.Get();
    const size_t count = self->text.length / 2;
    for (size_t i = 0; i < count / 2; ++i) {
        const unsigned short pair = pairs[i];
        pairs[i] = pairs[count - 1 - i];
        pairs[count - 1 - i] = pair;
    }
}
