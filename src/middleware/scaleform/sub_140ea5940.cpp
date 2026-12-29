// name: std::less<std::wstring>::operator()_140ea5940  // src: GUESS (confidence: medium) (whether the first wide text comes before the second)
// sub_140ea5940: less-than for wide strings (comparator a1 unused; a2, a3 are wstring-like {data/SSO, len @0x10, cap @0x18}): returns a2 < a3 lexicographically (UTF-16 units, then length)

namespace {
// Struct_140ea5940_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ea5940_a2 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_140ea5940_a2) == 0x20, "Struct_140ea5940_a2 layout");
}

namespace {
// Struct_140ea5940_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ea5940_a3 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_140ea5940_a3) == 0x20, "Struct_140ea5940_a3 layout");
}
extern "C" long long sub_140ea5940(long long map /* src: GUESS (low) */, Struct_140ea5940_a2* a2, Struct_140ea5940_a3* a3) {
    const unsigned short* p3 = (const unsigned short*)a3;
    if (a3->unk18 >= 8u) p3 = (const unsigned short*)a3->unk00;
    const unsigned short* p2 = (const unsigned short*)a2;
    if (a2->unk18 >= 8u) p2 = (const unsigned short*)a2->unk00;
    unsigned long long n3 = a3->unk10;
    unsigned long long n2 = a2->unk10;
    unsigned long long n = n2;
    if (n3 < n2) n = n3;
    while (n) {
        unsigned short c2 = *p2;
        unsigned short c3 = *p3;
        if (c2 != c3) {
            unsigned r = 1;
            if (c2 < c3) r = 0xFFFFFFFFu;
            return r >> 31;
        }
        ++p2;
        ++p3;
        --n;
    }
    if (n2 < n3) return 1;
    unsigned r = n2 > n3;
    return r >> 31;
}
