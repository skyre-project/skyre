// name: bnet::Sha1State::Sha1State  // src: GUESS (confidence: low) (clears the text at +0x1B8 and the hash state)

namespace {
// Struct_1413db390_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413db390_p {
    unsigned char _pad_0[0x1B8];
    unsigned long long unk1B8;          // 1B8
    unsigned long long unk1C0;          // 1C0
    unsigned long long unk1C8;          // 1C8
    unsigned long long unk1D0;          // 1D0
    unsigned char unk1D8;               // 1D8
    unsigned char _pad_1D9[0x7];
};
static_assert(sizeof(Struct_1413db390_p) == 0x1E0, "Struct_1413db390_p layout");
}
extern "C" void* crt_memset(void* p, int c, unsigned long long n);  // 1415a97f8
extern "C" void sha1_init(void* p);  // 1414134b0

extern "C" void* sub_1413db390(void* dest /* src: GUESS (medium) */) {
    Struct_1413db390_p* p = (Struct_1413db390_p*)dest;
    p->unk1B8 = 0;
    p->unk1C0 = 0;
    p->unk1C8 = 0;
    p->unk1D0 = 0;
    p->unk1D8 = 0;
    p->unk1C0 = p->unk1B8;
    crt_memset(dest, 0, 0x1a0);
    sha1_init(dest);
    return dest;
}
