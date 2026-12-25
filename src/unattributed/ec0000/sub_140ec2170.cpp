// name: InitFixedStringPair  // src: GUESS (confidence: low) (placement-constructs two BSFixedString copies from one source, returns storage; no owner class visib)
// sub_140ec2170: initialize two BSFixedString members from the same source
#include <new>

extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void dtor_140ec2170(void*);

namespace {
struct Str {
    void* p;
    __forceinline Str(void* const* src) { BSFixedString_ctor_b1040(&p, (void*)src); }
    __forceinline ~Str() { dtor_140ec2170(this); }
};
struct Pair {
    Str a;
    Str b;
    __forceinline Pair(void* const* src) : a(src), b(src) {}
};
}

extern "C" void** sub_140ec2170(void** storage /* src: GUESS (medium) */, void* const* src /* src: GUESS (medium) */) {
    __assume(storage != nullptr);
    new (storage) Pair(src);
    return storage;  // src: GUESS (low)
}
