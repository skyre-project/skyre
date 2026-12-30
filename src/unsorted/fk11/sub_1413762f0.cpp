// name: ConstructWStringPair  // src: GUESS (confidence: low) (placement-new of a Pair whose two members copy-construct from consecutive RawWStr entries)
// Copy-constructs a pair of 0x80-byte inline wide-string sub-objects (+0x00 and +0x80).
#include <stdint.h>
#include <new>

// Opaque_1413762f0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1413762f0_a2;

typedef int64_t i64;
typedef uint16_t u16;
typedef uint64_t u64;

extern "C" void FixedStringW_48_Append(void* self, const void* src, unsigned long long n);  // 1412ddcc0
extern "C" void FixedStringW_Append(void* target, const void* text, unsigned long long length);  // 1412ddef0
extern "C" void std_vector_dtor_dc2f0(void* self);  // 1412dc2f0: frees the string's heap block

namespace {

struct RawWStr {
    intptr_t begin;
    intptr_t end;
    intptr_t cap;
    u64 len;
    u16 buf[48];

    __forceinline const u16* c_str() const {
        const u16* p = (const u16*)begin;
        if (!((cap - (intptr_t)p) >> 1))
            p = buf;
        return p;
    }
};

struct StrA {
    intptr_t begin;
    intptr_t end;
    intptr_t cap;
    u64 len;
    u16 buf[48];

    __forceinline StrA(const RawWStr& rhs) : begin(0), end(0), cap(0), len(0) {
        buf[0] = 0;
        end = *(volatile intptr_t*)&begin;
        FixedStringW_48_Append(this, rhs.c_str(), rhs.len);
    }
    __forceinline ~StrA() {
        std_vector_dtor_dc2f0(this);
    }
};

struct StrB {
    intptr_t begin;
    intptr_t end;
    intptr_t cap;
    u64 len;
    u16 buf[48];

    __forceinline StrB(const RawWStr& rhs) : begin(0), end(0), cap(0), len(0) {
        buf[0] = 0;
        end = *(volatile intptr_t*)&begin;
        FixedStringW_Append(this, rhs.c_str(), rhs.len);
    }
    __forceinline ~StrB() {
        std_vector_dtor_dc2f0(this);
    }
};

struct Pair {
    StrA a;
    StrB b;

    __forceinline Pair(const RawWStr* src) : a(src[0]), b(src[1]) {}
};

}  // namespace

extern "C" void* sub_1413762f0(void* a1, const Opaque_1413762f0_a2* text /* src: GUESS (medium) */) {
    __assume(a1 != 0);
    return new (a1) Pair((const RawWStr*)text);
}
