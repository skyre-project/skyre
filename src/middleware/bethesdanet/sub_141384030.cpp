// sub_141384030: copy constructor for 0x448-byte struct with two wide strings
#include <stdint.h>
#include <stddef.h>
#include <new>

extern "C" void FixedString_Append_84710(long long* self, unsigned short* text, unsigned long long length);  // 141384710
extern "C" void std_vector_dtor_841e0(void* self);  // 1413841e0

namespace {
struct WStr220 {
    uint64_t f0;
    uint64_t f8;
    uint64_t f10;
    uint64_t f18;
    uint16_t buf[256];

    __forceinline WStr220(const WStr220& other) {
        f0 = 0;
        f8 = 0;
        f10 = 0;
        f18 = 0;
        buf[0] = 0;
        f8 = f0;
        const uint16_t* src = (const uint16_t*)other.f0;
        if (!(((int64_t)(other.f10 - (uint64_t)src)) >> 1))
            src = other.buf;
        FixedString_Append_84710((long long*)this, (unsigned short*)src, other.f18);
    }
    ~WStr220() { std_vector_dtor_841e0(this); }
};

struct Elem448Copy {
    WStr220 s1;
    WStr220 s2;
    uint16_t w440;
    uint8_t b442;
    uint8_t pad443;
    uint32_t d444;

    __forceinline Elem448Copy(const Elem448Copy& rhs)
        : s1(rhs.s1), s2(rhs.s2), w440(rhs.w440), b442(rhs.b442), d444(rhs.d444) {}
};
}

extern "C" void* sub_141384030(void* dest /* src: GUESS (medium) */, const void* source /* src: GUESS (medium) */) {
    __assume(dest != nullptr);
    return new (dest) Elem448Copy(*(const Elem448Copy*)source);
}
