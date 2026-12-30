// name: BSString::Find  // src: GUESS (confidence: medium) (computes strlen of needle, picks SSO or heap buffer by capacity at +0x18, forwards to a find helper )

namespace {
// Struct_140113ed0_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is taken to be BSString (confidence: medium), field names from there)
struct Struct_140113ed0_a1 {
    char* text;                        // 00
    unsigned char _pad_8[0x8];
    unsigned long long length;           // 10  src: GUESS (medium)
    unsigned long long capacity;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140113ed0_a1) == 0x20, "Struct_140113ed0_a1 layout");
}
extern "C" unsigned long long StrFindSubstring(long long hay, unsigned long long size, unsigned long long pos, const char* needle, unsigned long long nlen);  // 140115560

extern "C" unsigned long long sub_140113ed0(Struct_140113ed0_a1* object /* src: GUESS (low) */, const char* needle /* src: GUESS (medium) */, unsigned long long pos /* src: GUESS (medium) */) {
    unsigned long long n = 0xFFFFFFFFFFFFFFFFull;
    do {
        ++n;
    } while (needle[n]);
    char* p = (char*)object;
    if (object->capacity >= 0x10ull)
        p = object->text;
    return StrFindSubstring((long long)p, object->length, pos, needle, n);
}
