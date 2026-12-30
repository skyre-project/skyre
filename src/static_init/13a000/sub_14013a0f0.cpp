// name: std::string::find_first_of  // src: GUESS (confidence: medium) (MSVC std::string layout SSO check at +0x18, size at +0x10, memchr for '.' 0x2e from pos, npos on mis)
// sub_14013a0f0: string find_first_of('.') from position a3; returns npos (~0) when not found

namespace {
// Struct_14013a0f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14013a0f0_a1 {
    char* buffer;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long length;           // 10  src: GUESS (medium)
    unsigned long long capacity;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14013a0f0_a1) == 0x20, "Struct_14013a0f0_a1 layout");
}
extern "C" void* crt_memchr(void*, int, unsigned long long);  // 1415a9828

extern "C" unsigned long long sub_14013a0f0(Struct_14013a0f0_a1* object /* src: GUESS (low) */, long long unusedArg /* src: GUESS (low) */, unsigned long long start /* src: GUESS (medium) */) {
    char* unk00 = (char*)object;
    if (object->capacity >= 0x10u)
        unk00 = object->buffer;
    unsigned long long unk10 = object->length;
    if (start < unk10) {
        void* p = crt_memchr(unk00 + start, 0x2e, unk10 - start);
        if (p != 0)
            return (unsigned long long)((char*)p - unk00);
    }
    return 0xFFFFFFFFFFFFFFFFull;
}
