// name: InitFixedStringPair  // src: GUESS (confidence: medium) (placement-news a two-member struct, each BSFixedString copied from a source via sub_140eb1040)
// sub_140ec21c0: initialize two BSFixedString members from two sources
#include <new>

extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void dtor_140ec21c0(void*);

namespace {
struct Str {
    void* p;
    __forceinline Str(void* const* src) { BSFixedString_ctor_b1040(&p, (void*)src); }
    __forceinline ~Str() { dtor_140ec21c0(this); }
};
struct Pair {
    Str a;
    Str b;
    __forceinline Pair(void* const* s1, void* const* s2) : a(s1), b(s2) {}
};
}

extern "C" void** sub_140ec21c0(void** dst /* src: GUESS (medium) */, void* const* src1 /* src: GUESS (medium) */, void* const* src2 /* src: GUESS (medium) */) {
    // dst is never null: the caller passes storage for the pair
    __assume(dst != nullptr);
    new (dst) Pair(src1, src2);
    return dst;
}
