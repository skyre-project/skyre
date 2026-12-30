// name: DefaultConstructElementRange  // src: GUESS (confidence: low) (placement-new loop constructs 0x20-byte Elem objects over a count-length range from a base offset)
#include "skd_ints.h"

namespace {
// Struct_140c42e80_unk00_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c42e80_unk00_el {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x18];  // 08
};
}

namespace {
// Struct_140c42e80_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c42e80_arr {
    void* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c42e80_arr) == 0x8, "Struct_140c42e80_arr layout");
}
// construct a range of 0x20-byte elements starting at +8

extern "C" char* BSTArrayHeapAllocator_ctor(void*);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void*);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
namespace {
struct Tag {};
}
inline void* operator new(unsigned long long, Tag, void* p) noexcept(false) { return p; }
namespace {
struct S1 {
    char d[0x10];
    S1() { BSTArrayHeapAllocator_ctor(this); }
    ~S1() { BSTArrayHeapAllocator_dtor(this); }
};
struct S2 {
    char d[16];
    S2() { BSTArrayBase_ctor(this); }
};
struct Elem {
    S1 a;
    S2 b;
    Elem() {}
};
}

extern "C" void sub_140c42e80(Struct_140c42e80_arr* arr /* src: GUESS (medium) */, unsigned start /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */) {
    if (count == 0) return;
    char* elem = (char*)&((Struct_140c42e80_unk00_el*)arr->entries)[(unsigned long long)start].unk08[0];  // src: GUESS (low)
    u64 remaining = count;  // src: GUESS (medium)
    do {
        __assume(elem != 0);
        new (Tag(), elem) Elem();
        elem += 32;
    } while (--remaining);
}
