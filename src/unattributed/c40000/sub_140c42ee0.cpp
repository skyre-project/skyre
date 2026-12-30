// name: DestroyElementRange  // src: GUESS (confidence: medium) (loops count times calling ~Elem over 0x20-byte stride from base+8 offset)
#include "skd_ints.h"

namespace {
// Struct_140c42ee0_elem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c42ee0_elem {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c42ee0_elem) == 0x28, "Struct_140c42ee0_elem layout");
}

namespace {
// Struct_140c42ee0_elemBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c42ee0_elemBase {
    void* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c42ee0_elemBase) == 0x8, "Struct_140c42ee0_elemBase layout");
}
// destruct a range of 0x20-byte elements starting at +8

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
    ~Elem() {
        if (*(void**)&a != 0) {
            BSTArrayHeapAllocator_Deallocate(&a);
            *(unsigned*)&b = 0;
        }
        BSTArrayBase_dtor_e0ca0(&b);
    }
};
}

extern "C" void sub_140c42ee0(Struct_140c42ee0_elemBase* elemBase /* src: GUESS (medium) */, unsigned first /* src: GUESS (medium) */, unsigned count /* src: GUESS (high) */) {
    if (count == 0) return;
    Elem* elem = (Elem*)((unsigned long long)first * 32 + 8 + (unsigned long long)elemBase->entries);  // src: GUESS (medium)
    u64 remaining = count;  // src: GUESS (medium)
    do {
        elem->~Elem();
        elem = (Elem*)((Struct_140c42ee0_elem*)elem)->unk20;
    } while (--remaining);
}
