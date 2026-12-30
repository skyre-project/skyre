// name: DestructElementRange  // src: GUESS (confidence: low) (loops ~count times calling a 0x30-byte element destructor from a base+index*48 start; called from Fa)
#include "skd_ints.h"

namespace {
// Struct_1415a6710_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415a6710_cur {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415a6710_cur) == 0x38, "Struct_1415a6710_cur layout");
}

namespace {
// Struct_1415a6710_elems: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415a6710_elems {
    void* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415a6710_elems) == 0x8, "Struct_1415a6710_elems layout");
}
// destruct a range of 0x30-byte elements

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
    ~Elem() {
        if (*(void**)&a != 0) {
            BSTArrayHeapAllocator_Deallocate(&a);
            *(unsigned*)&b = 0;
        }
        BSTArrayBase_dtor_e0ca0(&b);
    }
};
}

extern "C" void sub_1415a6710(Struct_1415a6710_elems* elems /* src: GUESS (medium) */, unsigned first /* src: GUESS (medium) */, unsigned count /* src: GUESS (high) */) {
    if (count == 0) return;
    Elem* cur = (Elem*)((unsigned long long)first * 48 + (unsigned long long)elems->entries);  // src: GUESS (medium)
    u64 remaining = count;  // src: GUESS (high)
    do {
        cur->~Elem();
        cur = (Elem*)((Struct_1415a6710_cur*)cur)->unk30;
    } while (--remaining);
}
