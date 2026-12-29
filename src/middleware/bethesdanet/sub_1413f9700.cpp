// name: FixedString::FixedString_Move_1413f9700  // src: GUESS (confidence: medium) (clears the string and takes text or heap block of another over, which is left empty)
// Move-transfer a small container (a1 <- a2) with EH-guarded tail cleanup on a2; returns a1.

namespace {
// Struct_1413f9700_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413f9700_d {
    unsigned char _pad_0[0x20];
    unsigned char unk20;  // 20
};
static_assert(sizeof(Struct_1413f9700_d) == 0x21, "Struct_1413f9700_d layout");
}
namespace {
struct TailClear {
    unsigned long long* a2;
    ~TailClear() {
        a2[3] = 0;
        *(unsigned char*)(a2 + 4) = 0;
        a2[1] = a2[0];
    }
};
}

extern "C" void FixedString_Append_70500(unsigned long long* self, const char* text, unsigned long long length);  // 141270500

extern "C" void* sub_1413f9700(void* dst /* src: GUESS (medium) */, void* src /* src: GUESS (medium) */) {
    TailClear g = {(unsigned long long*)src};
    Struct_1413f9700_d* d = (Struct_1413f9700_d*)dst;
    unsigned long long* s = (unsigned long long*)src;
    ((unsigned long long*)d)[0] = 0;
    ((unsigned long long*)d)[1] = 0;
    ((unsigned long long*)d)[2] = 0;
    ((unsigned long long*)d)[3] = 0;
    d->unk20 = 0;
    ((unsigned long long*)d)[1] = ((unsigned long long*)d)[0];
    if (s[2] == s[0]) {
        FixedString_Append_70500((unsigned long long*)d, (const char*)(s + 4), s[3]);
    } else {
        if ((unsigned long long*)d != s) {
            ((unsigned long long*)d)[0] = s[0];
            ((unsigned long long*)d)[1] = s[1];
            ((unsigned long long*)d)[2] = s[2];
            s[0] = 0;
            s[1] = 0;
            s[2] = 0;
        }
        ((unsigned long long*)d)[3] = s[3];
    }
    return dst;
}
