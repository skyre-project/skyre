// name: KerningPairLess  // src: GUESS (confidence: medium) (the packet's declaration comment says the pairs are ordered by Char1, then Char2)
// sub_140e81450: says whether kerning pair a sorts before kerning pair b: compares the first character, and the second only when the first ones are equal.

namespace {
// Struct_140e81450_pair: a kerning pair of two 16-bit characters; src: SHAPE (class not known)
struct Struct_140e81450_pair {
    unsigned short char1;               // 00  // src: GUESS (confidence: medium) (the first character, the primary sort key)
    unsigned short char2;               // 02  // src: GUESS (confidence: medium) (the second character, the tie-breaker)
};
static_assert(sizeof(Struct_140e81450_pair) == 0x4, "Struct_140e81450_pair layout");
}

extern "C" bool sub_140e81450(const Struct_140e81450_pair& a /* src: GUESS (high) */, const Struct_140e81450_pair& b /* src: GUESS (high) */) {
    if (a.char1 != b.char1)
        return a.char1 < b.char1;
    return a.char2 < b.char2;
}
