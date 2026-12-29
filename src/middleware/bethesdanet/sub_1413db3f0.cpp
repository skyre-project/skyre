// name: bnet::Md5State::Md5State  // src: GUESS (confidence: low) (clears the text at +0x1A0 and the hash state)

namespace {
// Struct_1413db3f0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413db3f0_p {
    unsigned char _pad_0[0x1A0];
    long long unk1A0;                   // 1A0
    long long unk1A8;                   // 1A8
    long long unk1B0;                   // 1B0
    long long unk1B8;                   // 1B8
    char unk1C0;                        // 1C0
    unsigned char _pad_1C1[0x7];
};
static_assert(sizeof(Struct_1413db3f0_p) == 0x1C8, "Struct_1413db3f0_p layout");
}
extern "C" void* crt_memset(void*, int, size_t);  // 1415a97f8
extern "C" void sha256_init(void*);  // 1414443d0

extern "C" void* sub_1413db3f0(void* dest /* src: GUESS (medium) */) {
    Struct_1413db3f0_p* p = (Struct_1413db3f0_p*)dest;
    p->unk1A0 = 0;
    p->unk1A8 = 0;
    p->unk1B0 = 0;
    p->unk1B8 = 0;
    p->unk1C0 = 0;
    p->unk1A8 = *(volatile long long*)&p->unk1A0;
    crt_memset(dest, 0, 0x1a0);
    sha256_init(dest);
    return dest;
}
