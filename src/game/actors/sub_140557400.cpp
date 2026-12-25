// name: NiPointerPair_dtor  // src: GUESS (confidence: medium) (destructor of a {NiPointer a; NiPointer b;} pair: under alloc tag 0x34 resets a then b, then the member destructors run on b and a; called before the pair is freed at 0x1408fa4a0 / 0x1408f7b20 / 0x1408fa570)
// Each release: atomic decrement of the count at obj+0x8, vtable slot 1 (DeleteThis) when it was 1.
#include "types/NiRefObject.h"
#include <intrin.h>

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768

namespace {
inline void Release(char* obj) {
    if (_InterlockedExchangeAdd((volatile long*)(obj + 0x8), -1) == 1)
        ((NiRefObject*)obj)->DeleteThis();
}
struct Ptr {
    char* p;
    ~Ptr() {
        if (p)
            Release(p);
    }
    void reset() {
        char* o = p;
        if (o) {
            p = 0;
            Release(o);
        }
    }
};
struct TagScope {
    unsigned saved;
    TagScope(unsigned t) : saved(core1_tlsAllocTag) { core1_tlsAllocTag = t; }
    ~TagScope() { core1_tlsAllocTag = saved; }
};
struct Pair {
    Ptr a;
    Ptr b;
    ~Pair() {
        TagScope tag(0x34);
        a.reset();
        b.reset();
    }
};
}

extern "C" void sub_140557400(void* self) {
    ((Pair*)self)->~Pair();
}
