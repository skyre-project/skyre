// name: std::less<std::wstring>::operator()_140ea5940  // src: GUESS (confidence: medium) (whether the first wide text comes before the second)
// sub_140ea5940: less-than for wide strings (comparator a1 unused; a2, a3 are wstring-like {data/SSO, len @0x10, cap @0x18}): returns a2 < a3 lexicographically (UTF-16 units, then length)

namespace {
// Struct_140ea5940_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ea5940_a2 {
    void* leftChars;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned long long length;           // 10  src: GUESS (medium)
    unsigned long long capacity;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ea5940_a2) == 0x20, "Struct_140ea5940_a2 layout");
}

namespace {
// Struct_140ea5940_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ea5940_a3 {
    void* rightChars;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned long long length;           // 10  src: GUESS (medium)
    unsigned long long capacity;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ea5940_a3) == 0x20, "Struct_140ea5940_a3 layout");
}
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140ea5940(long long map /* src: GUESS (low) */, Struct_140ea5940_a2* leftStr /* src: GUESS (medium) */, Struct_140ea5940_a3* rightStr /* src: GUESS (medium) */) {
    const unsigned short* rightChars = (const unsigned short*)rightStr;
    if (rightStr->capacity >= 8u) rightChars = (const unsigned short*)rightStr->rightChars;
    const unsigned short* leftChars = (const unsigned short*)leftStr;
    if (leftStr->capacity >= 8u) leftChars = (const unsigned short*)leftStr->leftChars;
    unsigned long long n3 = rightStr->length;
    unsigned long long n2 = leftStr->length;
    unsigned long long n = n2;
    if (n3 < n2) n = n3;
    while (n) {
        unsigned short c2 = *leftChars;
        unsigned short c3 = *rightChars;
        if (c2 != c3) {
            unsigned r = 1;
            if (c2 < c3) r = 0xFFFFFFFFu;
            return r >> 31;
        }
        ++leftChars;
        ++rightChars;
        --n;
    }
    if (n2 < n3) return 1;
    unsigned r = n2 > n3;
    return r >> 31;
}
