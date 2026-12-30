// name: std::_Construct_MoveString  // src: GUESS (confidence: medium) (zero a2 {+8,+0x10}, call FixedString::Append(a2, a3+0x10, a3[+8]), zero a3 {+8,+0x10}, return result)
// sub_141268db0: zero a2 {+8,+0x10}, call sub_141271270(a2, a3+0x10, a3[+8]), zero a3 {+8,+0x10}, return result.

namespace {
// Struct_141268db0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141268db0_a2 {
    unsigned char _pad_0[0x8];
    long long length;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141268db0_a2) == 0x10, "Struct_141268db0_a2 layout");
}

namespace {
// Struct_141268db0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141268db0_a3 {
    unsigned char _pad_0[0x8];
    long long length;                    // 08  src: GUESS (medium)
    unsigned char inlineText[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141268db0_a3) == 0x18, "Struct_141268db0_a3 layout");
}
extern "C" void FixedString_Append_71270(void* a, void* b, long long c);  // 141271270

extern "C" long long sub_141268db0(long long a1, Struct_141268db0_a2* dest /* src: GUESS (medium) */, Struct_141268db0_a3* source /* src: GUESS (medium) */) {
    try {
        dest->length = 0;
        ((char*)dest)[0x10] = 0;
        FixedString_Append_71270(dest, &source->inlineText, source->length);
        source->length = 0;
        *(char*)&source->inlineText = 0;
    } catch (...) {
        throw;
    }
}
