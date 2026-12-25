// name: DestroyElementRange  // src: GUESS (confidence: medium) (loops over 0x38-byte elements from start index, calling each element's destructor for count items; c)
#include "skd_ints.h"

namespace {
// Struct_1415a6680_elem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415a6680_elem {
    unsigned char _pad_0[0x38];
    unsigned char unk38[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415a6680_elem) == 0x40, "Struct_1415a6680_elem layout");
}
// destruct a range of 0x38-byte elements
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
    char d[24];
    S2() { BSTArrayBase_ctor(this); }
};
struct Base {
    char d[8];
    unsigned char tag;
    char d2[7];
    Base(void* x) {
        BSFixedString_ctor_b1040(this, x);
        tag = 2;
    }
    ~Base() { BSFixedString_Release(this); }
};
struct Elem : Base {
    S1 a;
    S2 b;
    Elem() : Base(InputEvent_QUserEvent_7eed0()) { tag = 0; }
    ~Elem() {
        if (*(void**)&a != 0) {
            BSTArrayHeapAllocator_Deallocate(&a);
            *(unsigned*)&b = 0;
        }
        BSTArrayBase_dtor_e0ca0(&b);
    }
};
}

extern "C" void sub_1415a6680(void** arr /* src: GUESS (medium) base pointer of the element buffer */,
                              unsigned start /* src: GUESS (medium) index of the first element to destroy */,
                              unsigned count /* src: GUESS (medium) number of elements to destroy */) {
    if (count == 0) return;
    Elem* elem = (Elem*)((unsigned long long)start * 56 + (unsigned long long)(*arr));  // src: GUESS (medium) first element of the range
    u64 remaining = count;  // src: GUESS (medium) loop counter, counts down to zero
    do {
        elem->~Elem();
        elem = (Elem*)((Struct_1415a6680_elem*)elem)->unk38;
    } while (--remaining);
}
