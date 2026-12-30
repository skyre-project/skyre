// name: FixedStringW<100>::Format  // src: GUESS (confidence: medium) (variadic wide-format into this+0x10 (cap 0x64), stores length at +8 (clamped to 0x63 on failure))
// sub_14128d9f0: variadic wide-format into this+0x10 (cap 0x64), stores length at +8 (clamped to 0x63 on failure)

namespace {
// Struct_14128d9f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14128d9f0_a1 {
    unsigned char _pad_0[0x8];
    long long length;                    // 08  src: GUESS (medium)
    unsigned char text[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14128d9f0_a1) == 0x18, "Struct_14128d9f0_a1 layout");
}
extern "C" void vswprintf_Thunk();  // 14128f180

extern "C" long long sub_14128d9f0(Struct_14128d9f0_a1* dest /* src: GUESS (medium) */, wchar_t* format /* src: GUESS (low) */, ...) {
    char* ap = (char*)&format + 8;
    typedef int (*FmtFn)(wchar_t*, unsigned int, wchar_t*, char*);
    FmtFn f = (FmtFn)vswprintf_Thunk;
    if (f(nullptr, 0, format, ap) >= 0) {
        int v = f((wchar_t*)&dest->text, 0x64u, format, ap);
        if (v >= 0 && (unsigned long long)(long long)v <= 0x63) {
            dest->length = v;
            return (long long)dest;
        }
        dest->length = 0x63;
    }
    return (long long)dest;
}
