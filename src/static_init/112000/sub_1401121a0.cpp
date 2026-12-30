// name: std::string::compare  // src: GUESS (confidence: medium) (what the code does; see the comment below)

namespace {
// Struct_1401121a0_s2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401121a0_s2 {
    char* unk00;                        // 00
    unsigned char _pad_8[0x8];
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401121a0_s2) == 0x20, "Struct_1401121a0_s2 layout");
}

namespace {
// Struct_1401121a0_s3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401121a0_s3 {
    char* unk00;                        // 00
    unsigned char _pad_8[0x8];
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401121a0_s3) == 0x20, "Struct_1401121a0_s3 layout");
}
extern "C" int crt_memcmp(const void* a, const void* b, size_t n);  // 1415a9804

// std::string-style three-way compare (sign-bit result) with SSO data pointer selection
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_1401121a0(void* a1, void* left /* src: GUESS (medium) */, void* right /* src: GUESS (medium) */) {
    (void)a1;
    Struct_1401121a0_s2* s2 = (Struct_1401121a0_s2*)left;
    Struct_1401121a0_s3* s3 = (Struct_1401121a0_s3*)right;
    const char* rightChars = (char*)s3;
    if (*(size_t*)&s3->unk18 >= 0x10) rightChars = *(const char**)&s3->unk00;
    const char* leftChars = (char*)s2;
    if (*(size_t*)&s2->unk18 >= 0x10) leftChars = *(const char**)&s2->unk00;
    size_t n3 = *(size_t*)&s3->unk10;
    size_t n2 = *(size_t*)&s2->unk10;
    size_t n = n2;
    if (n3 < n2) n = n3;
    unsigned int r = (unsigned int)crt_memcmp(leftChars, rightChars, n);
    if (!r) {
        if (n2 < n3) return 1;
        r = n2 > n3;
    }
    return r >> 0x1F;
}
