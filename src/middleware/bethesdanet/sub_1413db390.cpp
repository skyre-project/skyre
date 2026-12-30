// name: bnet::Sha1State::Sha1State  // src: GUESS (confidence: low) (clears the text at +0x1B8 and the hash state)

namespace {
// Struct_1413db390_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413db390_p {
    unsigned char _pad_0[0x1B8];
    unsigned long long begin;          // 1B8  src: GUESS (low)
    unsigned long long end;          // 1C0  src: GUESS (low)
    unsigned long long capacityEnd;          // 1C8  src: GUESS (low)
    unsigned long long length;          // 1D0  src: GUESS (low)
    unsigned char inlineText;               // 1D8  src: GUESS (low)
    unsigned char _pad_1D9[0x7];
};
static_assert(sizeof(Struct_1413db390_p) == 0x1E0, "Struct_1413db390_p layout");
}
extern "C" void* crt_memset(void* p, int c, unsigned long long n);  // 1415a97f8
extern "C" void sha1_init(void* p);  // 1414134b0

extern "C" void* sub_1413db390(void* dest /* src: GUESS (medium) */) {
    Struct_1413db390_p* p = (Struct_1413db390_p*)dest;
    p->begin = 0;
    p->end = 0;
    p->capacityEnd = 0;
    p->length = 0;
    p->inlineText = 0;
    p->end = p->begin;
    crt_memset(dest, 0, 0x1a0);
    sha1_init(dest);
    return dest;
}
