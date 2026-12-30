// name: BSString::FindCharFrom  // src: GUESS (confidence: medium) (memchr-style search for ';' 0x3b from offset a3; SSO check at +0x18, length at +0x10; returns -1 whe)
// sub_140113e80: BSString-style find of ';' starting at pos; returns offset or -1

namespace {
// Struct_140113e80_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is taken to be BSString (confidence: medium), field names from there)
struct Struct_140113e80_a1 {
    char* text;                        // 00
    unsigned char _pad_8[0x8];
    unsigned long long length;           // 10  src: GUESS (medium)
    unsigned long long capacity;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140113e80_a1) == 0x20, "Struct_140113e80_a1 layout");
}
extern "C" void* crt_memchr(void* p, int c, unsigned long long n);  // 1415a9828

extern "C" unsigned long long sub_140113e80(Struct_140113e80_a1* object /* src: GUESS (low) */, long long unusedArg /* src: GUESS (low) */, unsigned long long start /* src: GUESS (medium) */) {
    char* unk00 = (char*)object;
    if (object->capacity >= 0x10)
        unk00 = object->text;
    unsigned long long unk10 = object->length;
    if (start < unk10) {
        void* p = crt_memchr(unk00 + start, 0x3b, unk10 - start);
        if (p)
            return (unsigned long long)((char*)p - unk00);
    }
    return 0xFFFFFFFFFFFFFFFFull;
}
