// name: ConstructElemRange  // src: GUESS (confidence: medium) (placement-new loop default-constructs 0x30-stride Elem objects over a start..count range, called fro)
#include "skd_ints.h"

namespace {
// Struct_1415a6570_unk00_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1415a6570_unk00_el {
    unsigned char unk00[0x30];  // 00
};
}

namespace {
// Struct_1415a6570_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415a6570_arr {
    void* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415a6570_arr) == 0x8, "Struct_1415a6570_arr layout");
}
// construct a range of 0x30-byte elements

extern "C" void* InputEvent_QUserEvent_7eed0();  // 14017eed0
extern "C" void* BSFixedString_ctor_b1040(void*, void*);  // 140eb1040
extern "C" void BSFixedString_Release(void*);  // 140eb1100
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
    char d[8];
    S2() { BSTArrayBase_ctor(this); }
};
struct Base {
    char d[8];
    unsigned char tag;
    char d2[15];
    Base(void* x) {
        BSFixedString_ctor_b1040(this, x);
        tag = 2;
    }
    ~Base() { BSFixedString_Release(this); }
};
struct Elem : Base {
    S1 a;
    S2 b;
    Elem() : Base(InputEvent_QUserEvent_7eed0()) { tag = 1; }
};
}

extern "C" void sub_1415a6570(Struct_1415a6570_arr* arr /* src: GUESS (medium) */, unsigned start /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */) {
    if (count == 0) return;
    // 0x30 is the element stride
    char* cur = (char*)&((Struct_1415a6570_unk00_el*)arr->entries)[(unsigned long long)start];  // src: GUESS (medium)
    u64 remaining = count;  // src: GUESS (high)
    do {
        __assume(cur != 0);
        new (Tag(), cur) Elem();
        cur += 48;
    } while (--remaining);
}
