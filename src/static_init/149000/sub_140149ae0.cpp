// name: BSString::GetLength  // src: GUESS (confidence: medium) (reads cached u16 length at +8, falls back to strlen when it is 0xFFFF)
// sub_140149ae0: BSString length -- the cached u16 length at +8, or strlen(data) when it is 0xFFFF.
// Returns the full 64-bit count in rax (tree callers read it as int/unsigned).

namespace {
struct BSStr {
    const char* data;
    unsigned short len;
    unsigned short cap;
};
}  // namespace

extern "C" unsigned long long sub_140149ae0(const BSStr* s) {
    unsigned short n = s->len;
    if (n == 0xFFFF) {
        const char* d = s->data;
        unsigned long long i = (unsigned long long)-1;
        do
            ++i;
        while (*(d + i));
        return i;
    }
    return n;
}
