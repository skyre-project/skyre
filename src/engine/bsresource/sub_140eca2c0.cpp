// name: BSResourceStreamPool::~BSResourceStreamPool  // src: GUESS (confidence: low) (destroys 8-element array at +8 via vector dtor helper, then chains to base dtor sub_140ed78a0)
// sub_140eca2c0 -- destructor body: clear and destroy the fixed array at +8 (8 x 16-byte elements,
// 8 slot indices at +0x88, count at +0xa8, tail pointer at +0xb0), then chain to sub_140ed78a0.
#include <intrin.h>

namespace {
// Struct_140eca2c0_Arr_base: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140eca2c0_Arr_base {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0xA0];          // 08
    unsigned int count;                 // A8  src: GUESS (low)
    unsigned char _pad_AC[0x4];
    unsigned long long unkB0;  // B0
};
static_assert(sizeof(Struct_140eca2c0_Arr_base) == 0xB8, "Struct_140eca2c0_Arr_base layout");
}

extern "C" void CRT_EHVectorDestructorIterator(void* ptr /* src: GUESS (high) */, unsigned long long size /* src: GUESS (high) */,
                                               unsigned long long count /* src: GUESS (high) */,
                                               void (*dtor)(void*) /* src: GUESS (high) */);  // eh vector dtor iterator
extern "C" void sub_140eca210(void*);
extern "C" void BSWriteLockGuard_dtor(void*);  // 140ed78a0
namespace {
// Struct_140eca2c0_Arr_base_a_e10: an element of the array at 10, the fields this code uses; src: SHAPE (class not known)
struct Struct_140eca2c0_Arr_base_a_e10 {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140eca2c0_Arr_base_a_e10) == 0x10, "Struct_140eca2c0_Arr_base_a_e10 layout");
// Struct_140eca2c0_Arr_base_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_140eca2c0_Arr_base_a {
    unsigned char _pad_0[0x10];
    Struct_140eca2c0_Arr_base_a_e10 unk10[1];  // 10
    unsigned char _pad_20[0x68];
    unsigned int unk88[1];  // 88
};
}

namespace {
struct Arr {
    char* self;
    explicit Arr(char* s /* src: GUESS (high) */) : self(s) {}
    ~Arr() {
        Struct_140eca2c0_Arr_base* base = (Struct_140eca2c0_Arr_base*)self;  // src: GUESS (medium)
        unsigned count = base->count;  // src: GUESS (medium)
        if (count) {
            unsigned long long idx = count - 1;  // src: GUESS (low)
            unsigned prev;  // src: GUESS (low)
            // Walk down from the last slot, zeroing each element and its slot index.
            do {
                ((Struct_140eca2c0_Arr_base_a*)base)->unk10[(unsigned)idx].unk00 = 0;
                *(unsigned*)&((Struct_140eca2c0_Arr_base_a*)base)->unk88[idx] = 0;
                prev = idx;
                idx = (unsigned)(idx - 1);
            } while (prev);
            base->count = 0;
        }
        base->unkB0 = 0;
        CRT_EHVectorDestructorIterator(base->unk08, 0x10, 8, sub_140eca210);
    }
};
}
extern "C" void sub_140eca2c0(char* self /* src: GUESS (high) */) {
    {
        Arr a(self);  // src: GUESS (medium)
    }
    BSWriteLockGuard_dtor(self);
}
