// name: bnet::Md5State::Md5State  // src: GUESS (confidence: low) (clears the text at +0x1A0 and the hash state)

namespace {
// Struct_1413db3f0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413db3f0_p {
    unsigned char _pad_0[0x1A0];
    long long begin;                   // 1A0  src: GUESS (low)
    long long end;                   // 1A8  src: GUESS (low)
    long long capacityEnd;                   // 1B0  src: GUESS (low)
    long long length;                   // 1B8  src: GUESS (low)
    char inlineText;                        // 1C0  src: GUESS (low)
    unsigned char _pad_1C1[0x7];
};
static_assert(sizeof(Struct_1413db3f0_p) == 0x1C8, "Struct_1413db3f0_p layout");
}
extern "C" void* crt_memset(void*, int, size_t);  // 1415a97f8
extern "C" void sha256_init(void*);  // 1414443d0

extern "C" void* sub_1413db3f0(void* dest /* src: GUESS (medium) */) {
    Struct_1413db3f0_p* p = (Struct_1413db3f0_p*)dest;
    p->begin = 0;
    p->end = 0;
    p->capacityEnd = 0;
    p->length = 0;
    p->inlineText = 0;
    p->end = *(volatile long long*)&p->begin;
    crt_memset(dest, 0, 0x1a0);
    sha256_init(dest);
    return dest;
}
