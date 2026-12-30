// name: BSResource::ArchiveIndex::ReleaseEntries  // src: GUESS (confidence: low) (called from ArchiveIndexShutdown; fills a local 8-slot array from self+0x10, clears it, then runs ba)
// sub_140ec9fe0 -- tear down: build a stack-local fixed array (8 x 16-byte elements + 8 slot
// indices + count), let sub_140ec9650 fill it from the object at +0x10, then clear/destroy it,
// and chain to the base-part destructor at +8.
#include <intrin.h>

namespace {
// Struct_Stk_elems_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Stk_elems_el {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_140ec9fe0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ec9fe0_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char tree[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ec9fe0_self) == 0x18, "Struct_140ec9fe0_self layout");
}
extern "C" void EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4: eh vector ctor iterator
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c: eh vector dtor iterator
extern "C" void BSResource_EntryHandle_ctor(void*);  // 140ec9cb0
extern "C" void sub_140eca210(void*);
extern "C" void BSResourceTree_Reset(void*, void*, void*);  // 140ec9650
extern "C" void EmptyFunction_d7600(void*);  // 140ed7600

namespace {
struct Stk {  // src: GUESS (low) (local fixed-array holder, name invented here)
    char elems[0x80];
    unsigned ints[8];
    unsigned count;
    Stk() {
        EHVectorConstructorIterator(elems, 0x10, 8, BSResource_EntryHandle_ctor, sub_140eca210);
        for (int i = 0; i < 8; ++i) ints[i] = 0;
        count = 0;
    }
    ~Stk() {
        unsigned n = count;
        if (n) {
            unsigned long long i = n - 1;
            unsigned c;
            do {
                ((Struct_Stk_elems_el*)elems)[(unsigned)i].unk08 = 0;
                ints[i] = 0;
                c = i;
                i = (unsigned)(i - 1);
            } while (c);
            count = 0;
        }
        CRT_EHVectorDestructorIterator(elems, 0x10, 8, sub_140eca210);
    }
};
}

extern "C" void sub_140ec9fe0(Struct_140ec9fe0_self* self) {
    {
        Stk s;  // src: GUESS (medium) (holds the 8-slot array filled by sub_140ec9650)
        unsigned long long tmp;  // out-param for sub_140ec9650; value unused here  // src: GUESS (low)
        BSResourceTree_Reset(&self->tree, s.elems, &tmp);
    }
    EmptyFunction_d7600(&self->unk08);
}
