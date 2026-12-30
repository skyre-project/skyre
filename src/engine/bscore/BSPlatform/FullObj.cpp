// FullObj: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FullObj.h
#include "types/FullObj.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
// Opaque_141263680_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141263680_a2;
extern "C" void* std_vector_ctor_6c850(void* self, const void* other);
extern "C" void* bnet_FixedVector_Item0x380_1_ctor(void* self, const void* other);
extern "C" void FixedString_Append_70a00(void* target, const char* from, unsigned long long size);
extern "C" void dtor_14126c850(void*);
extern "C" void dtor_14126f3f0(void*);
extern "C" void dtor_141270a00(void*);
namespace {

struct Base1 {
    char pad[0x18];
    __forceinline Base1(const Base1& o) {
        std_vector_ctor_6c850(this, &o);
    }
    __forceinline ~Base1() {
        dtor_14126c850(this);
    }
};

struct Base2 : Base1 {
    uint64_t field_18;
    char pad_20[0x700];
    __forceinline Base2(const Base2& o) : Base1(o), field_18(0) {
        bnet_FixedVector_Item0x380_1_ctor(this, &o);
    }
    __forceinline ~Base2() {
        dtor_14126f3f0(this);
    }
};

struct SsoStr {
    char* begin;
    char* end;
    char* cap;
    size_t len;
    char buf[0x40];

    __forceinline SsoStr(const SsoStr& o) : begin(nullptr), end(nullptr), cap(nullptr), len(0) {
        buf[0] = 0;
        end = begin;
        const char* src = o.begin;
        if (o.cap == src) {
            src = o.buf;
        }
        FixedString_Append_70a00(this, src, o.len);
    }
    __forceinline ~SsoStr() {
        dtor_141270a00(this);
    }
};

struct FullObj_141263680 : Base2 {
    uint8_t f720;
    uint32_t f724;
    uint32_t f728;
    uint32_t pad72c;
    uint64_t f730;
    SsoStr s738;
    uint64_t f798;
    SsoStr s7a0;

    __forceinline FullObj_141263680(const FullObj_141263680& o)
        : Base2(o),
          f720(o.f720),
          f724(o.f724),
          f728(o.f728),
          f730(o.f730),
          s738(o.s738),
          f798(o.f798),
          s7a0(o.s7a0) {}
};

}

// sub_141263680  name: FullObj::FullObj  // src: GUESS (confidence: medium) (placement-new copy constructor wrapper; copies base subobjects, two SSO strings, and scalar fields)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141263680: copy constructor for object with base subobjects and two inline SSO strings
void* FullObj::Construct_141263680(void* a2__p) {
    SKD_FN(141263680);
    void* dest = (void*)this;
    const Opaque_141263680_a2* source = (const Opaque_141263680_a2*)a2__p;
    __assume(dest != nullptr);
    return new (dest) FullObj_141263680(*(const FullObj_141263680*)source);
}
