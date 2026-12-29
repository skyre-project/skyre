// name: UninitializedCopy_PairSmallStringCloneable  // src: GUESS (confidence: medium) (copy-constructs 0x50-byte string+clone elements into dst with rollback guard on exception)
// sub_1414581e0: uninitialized_copy range of 0x50-byte pair<SmallString, Cloneable> elements
#include <stdint.h>
#include <stddef.h>
#include <new>

// Opaque_1414581e0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414581e0_a1;

extern "C" void FixedString_Append_ae090(void* self, const char* text, unsigned long long length);  // 1412ae090
extern "C" void std_vector_dtor_85540(void*);  // 141385540
extern "C" void std_vector_bnet_CustomData_Entry_Destroy_all(void* guard);  // 1414587f0: destroys first .. cur

namespace {

struct VObj {
    void (**vtbl)();
};

struct Elem {
    uint64_t f0;
    uint64_t f8;
    uint64_t f10;
    uint64_t f18;
    char buf[0x20];
    VObj* poly;
    uint64_t f48;

    __forceinline Elem(const Elem& src) {
        f0 = 0;
        f8 = 0;
        f10 = 0;
        f18 = 0;
        buf[0] = 0;
        f8 = f0;
        const char* p = (const char*)src.f0;
        if ((const char*)src.f10 == p)
            p = src.buf;
        FixedString_Append_ae090(this, p, src.f18);
    }
    __forceinline ~Elem() {
        std_vector_dtor_85540(this);
    }
};

struct FullElem : Elem {
    __forceinline FullElem(const Elem& src) : Elem(src) {
        typedef void (*CloneFn)(void*, void*);
        ((CloneFn)src.poly->vtbl[2])(src.poly, &this->poly);
    }
    __forceinline ~FullElem() {}
};

struct RangeGuard {
    Elem* first;
    Elem* cur;
    void* alloc;
    __forceinline RangeGuard(Elem* f, void* a) : first(f), cur(f), alloc(a) {}
    __forceinline ~RangeGuard() {
        if (first)
            std_vector_bnet_CustomData_Entry_Destroy_all(this);
    }
};

}  // namespace

extern "C" Elem* sub_1414581e0(Opaque_1414581e0_a1* allocator /* src: GUESS (medium) */, const Elem* first, const Elem* last, Elem* dst) {
    RangeGuard guard(dst, (void*)allocator);
    for (; first != last; ++first) {
        ::new ((void*)guard.cur) FullElem(*first);
        ++guard.cur;
    }
    Elem* ret = guard.cur;
    guard.first = nullptr;
    return ret;
}
