// name: StringEqualsCStr  // src: GUESS (confidence: medium) (strlen of const char*, compares to size at +0x10, SSO-or-heap buffer select at +0x18, then memcmp eq)
// locals: src: GUESS (confidence: medium) (named from their use)

namespace {
// Struct_140141070_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140141070_p {
    void* buffer;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long length;           // 10  src: GUESS (medium)
    unsigned long long capacity;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140141070_p) == 0x20, "Struct_140141070_p layout");
}
extern "C" int crt_memcmp(const void* a, const void* b, unsigned long long n);  // 1415a9804

extern "C" bool sub_140141070(void* Buf1, const char* rhs /* src: GUESS (medium) */) {
    unsigned long long index = 0xFFFFFFFFFFFFFFFFull;
    do {
        ++index;
    } while (rhs[index]);
    Struct_140141070_p* p = (Struct_140141070_p*)Buf1;
    void* unk00 = Buf1;
    if (p->capacity >= 0x10u)
        unk00 = p->buffer;
    unsigned long long unk10 = p->length;
    return unk10 == index && crt_memcmp(unk00, rhs, unk10) == 0;
}
