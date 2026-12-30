// name: std::string::operator=  // src: GUESS (confidence: medium) (what the code does; see the comment below)
// std::string-style move-assign: if (this != src) { release(this); copy 32 bytes; reset src to empty; } return this.
#include <intrin.h>

namespace {
// Struct_140132f40_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140132f40_a2 {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_140132f40_a2) == 0x20, "Struct_140132f40_a2 layout");
}

namespace {
// Struct_140132f40_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140132f40_a1 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140132f40_a1) == 0x18, "Struct_140132f40_a1 layout");
}

extern "C" void std_string_Tidy_deallocate_0d0f0(char* s);  // 14010d0f0

extern "C" void* sub_140132f40(Struct_140132f40_a1* object /* src: GUESS (low) */, void* source /* src: GUESS (medium) */) {
    if (object != source) {
        std_string_Tidy_deallocate_0d0f0((char*)object);
        __m128i x0 = _mm_loadu_si128((__m128i*)source);
        _mm_storeu_si128((__m128i*)object, x0);
        __m128i x1 = _mm_loadu_si128((__m128i*)&((Struct_140132f40_a2*)source)->unk10);
        _mm_storeu_si128((__m128i*)&object->unk10, x1);
        ((Struct_140132f40_a2*)source)->unk10 = 0;
        ((Struct_140132f40_a2*)source)->unk18 = 0xF;
        *(unsigned char*)source = 0;
    }
    return object;
}
