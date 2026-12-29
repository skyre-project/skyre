// name: FixedString::FixedString_Move_1413f99c0  // src: GUESS (confidence: medium) (clears the string and takes text or heap block of another over, which is left empty)
// Move-construct string-like object at a1 from a2 (SSO-aware), reset a2, return a1.

namespace {
// Struct_1413f99c0_a: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413f99c0_a {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413f99c0_a) == 0x28, "Struct_1413f99c0_a layout");
}
extern "C" void FixedString_Append_71510(long long* self, const char* text, unsigned long long length);  // 141271510

namespace {
struct SrcFin {
    unsigned long long* b;
    ~SrcFin() {
        b[3] = 0;
        *((unsigned char*)b + 0x20) = 0;
        b[1] = b[0];
    }
};
}

extern "C" void* sub_1413f99c0(void* dst /* src: GUESS (medium) */, unsigned long long* b) {
    Struct_1413f99c0_a* a = (Struct_1413f99c0_a*)dst;
    SrcFin fin = {b};
    ((unsigned long long*)a)[0] = 0;
    ((unsigned long long*)a)[1] = 0;
    ((unsigned long long*)a)[2] = 0;
    ((unsigned long long*)a)[3] = 0;
    *(unsigned char*)&a->unk20 = 0;
    ((unsigned long long*)a)[1] = ((unsigned long long*)a)[0];
    if (b[2] == b[0]) {
        FixedString_Append_71510((long long*)a, (const char*)(b + 4), b[3]);
    } else {
        if ((unsigned long long*)a != b) {
            ((unsigned long long*)a)[0] = b[0];
            ((unsigned long long*)a)[1] = b[1];
            ((unsigned long long*)a)[2] = b[2];
            b[0] = 0;
            b[1] = 0;
            b[2] = 0;
        }
        ((unsigned long long*)a)[3] = b[3];
    }
    return dst;
}
