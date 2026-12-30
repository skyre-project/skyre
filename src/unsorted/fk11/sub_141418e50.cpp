// name: Pair::Pair  // src: GUESS (confidence: medium) (placement-new copy constructor copying two string buffers at +0x00/+0x48 and a uint16 at +0xA8)
// Copy constructor for a two-buffer record (+0x00 and +0x48) with a 16-bit field at +0xA8.
#include <stddef.h>
#include <stdint.h>
#include <intrin.h>
#include <new>

namespace {
struct Buf;
}

extern "C" void FixedString_39_Append(void* self, const char* s, unsigned long long n);  // 141270740
extern "C" void FixedString_Append_70a00(void* target, const char* from, unsigned long long size);  // 141270a00
extern "C" void dtor_141418e50_1(void*);
extern "C" void dtor_141418e50_2(void*);

namespace {

struct Buf {
    const char* p0;
    const char* p1;
    const char* p2;
    unsigned long long len;
    char sso[0x28];

    __forceinline Buf() : p0(0), p1(0), p2(0), len(0) {
        sso[0] = 0;
        _ReadWriteBarrier();
        p1 = p0;
    }
    ~Buf() { dtor_141418e50_1(this); }
};

struct First : Buf {
    __forceinline First(const First& o) : Buf() {
        const char* s = o.p0;
        if (o.p2 == s)
            s = o.sso;
        FixedString_39_Append(this, s, o.len);
    }
    ~First() { dtor_141418e50_2(this); }
};

struct Buf2 {
    const char* p0;
    const char* p1;
    const char* p2;
    size_t len;
    char sso[0x40];

    __forceinline Buf2() : p0(0), p1(0), p2(0), len(0) {
        sso[0] = 0;
        _ReadWriteBarrier();
        p1 = p0;
    }
    ~Buf2() { dtor_141418e50_1(this); }
};

struct Second : Buf2 {
    __forceinline Second(const Second& o) : Buf2() {
        const char* s = o.p0;
        if (o.p2 == s)
            s = o.sso;
        FixedString_Append_70a00(this, s, o.len);
    }
};

struct Pair {
    First a;
    Second b;
    uint16_t w;

    __forceinline Pair(const Pair& o) : a(o.a), b(o.b), w(o.w) {}
};

}  // namespace

extern "C" Pair* sub_141418e50(Pair* self, const Pair* other) {
    __assume(self != 0);
    return new (self) Pair(*other);
}
