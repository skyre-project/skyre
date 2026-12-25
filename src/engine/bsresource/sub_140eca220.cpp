// name: BSResource::ResourceSlotArray::~ResourceSlotArray  // src: GUESS (confidence: low) (destructor body clears 8 slots at +0x88 and a 16-byte array, then chains to base dtor sub_140ed7840)
// sub_140eca220 -- destructor body: clear and destroy the fixed array at +8 (8 x 16-byte elements,
// 8 slot indices at +0x88, count at +0xa8, tail pointer at +0xb0), then chain to sub_140ed7840.
#include <intrin.h>

namespace {
// Struct_140eca220_Arr_a: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140eca220_Arr_a {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0xA0];          // 08
    unsigned int unkA8;                 // A8
    unsigned char _pad_AC[0x4];
    unsigned long long unkB0;  // B0
};
static_assert(sizeof(Struct_140eca220_Arr_a) == 0xB8, "Struct_140eca220_Arr_a layout");
}

extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c: eh vector dtor iterator
extern "C" void sub_140eca210(void*);
extern "C" void BSResource_EntryDB_FindById_ReadLockGuardCleanup(void*);  // 140ed7840
namespace {
// Struct_140eca220_Arr_a_a_e10: an element of the array at 10, the fields this code uses; src: SHAPE (class not known)
struct Struct_140eca220_Arr_a_a_e10 {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140eca220_Arr_a_a_e10) == 0x10, "Struct_140eca220_Arr_a_a_e10 layout");
// Struct_140eca220_Arr_a_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_140eca220_Arr_a_a {
    unsigned char _pad_0[0x10];
    Struct_140eca220_Arr_a_a_e10 unk10[1];  // 10
    unsigned char _pad_20[0x68];
    unsigned int unk88[1];  // 88
};
}

namespace {
struct Arr {
    char* self;
    explicit Arr(char* s) : self(s) {}
    ~Arr() {
        Struct_140eca220_Arr_a* a = (Struct_140eca220_Arr_a*)self;
        unsigned count = a->unkA8;  // src: GUESS (medium) element count at +0xa8
        if (count) {
            unsigned long long idx = count - 1;  // src: GUESS (medium) loop index, walks down
            unsigned lastIdx;  // src: GUESS (medium) index of the iteration just done
            do {
                ((Struct_140eca220_Arr_a_a*)a)->unk10[(unsigned)idx].unk00 = 0;
                *(unsigned*)&((Struct_140eca220_Arr_a_a*)a)->unk88[idx] = 0;
                lastIdx = idx;
                idx = (unsigned)(idx - 1);
            } while (lastIdx);
            a->unkA8 = 0;
        }
        a->unkB0 = 0;
        CRT_EHVectorDestructorIterator(a->unk08, 0x10, 8, sub_140eca210);
    }
};
}
extern "C" void sub_140eca220(char* self) {
    {
        Arr a(self);
    }
    BSResource_EntryDB_FindById_ReadLockGuardCleanup(self);
}
