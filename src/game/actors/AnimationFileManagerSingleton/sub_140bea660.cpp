// name: BSTArray<T>::BSTArray(const BSTArray&)  // src: GUESS (confidence: medium) (copy ctor: reserve + append loop)
// sub_140bea660 -- copy constructor of a BSTArray<12-byte element>: construct the two array bases
// (sub_140ce0cb0 at +0, sub_140ce0970 at +0x10), reserve the source count through
// sub_140ce09f0 and append every source element (3 dwords) via sub_140ce0a20 (allocator functor,
// vtable 0x1417e16e8 reset to the base vtable 0x1417e1408 on destruction).
#include "types/Struct_140be7410.h"

namespace {
// Struct_140bea660_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bea660_a0 {
    unsigned char _pad_0[0x8];
    long long capacity;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140bea660_data_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140bea660_data_el {
    unsigned int fileHash;                 // 00  src: GUESS (low)
    unsigned int extHash;                 // 04  src: GUESS (low)
    unsigned int dirHash;                 // 08  src: GUESS (low)
};
}
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
extern "C" char* BSTArrayHeapAllocator_ctor(void*);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void*, void*, unsigned int, unsigned int);  // 140ce09f0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
namespace {
struct Functor {
    void* vtbl;
    void* arr;
    __forceinline Functor(void* a) : vtbl(vtbl_1417e16e8), arr(a) {}
    __forceinline ~Functor() { vtbl = vtbl_1417e1408; }
};
}
extern "C" long long* sub_140bea660(long long* self, Struct_140be7410* src /* src: GUESS (medium) */) {
    try {
        BSTArrayHeapAllocator_ctor(self);
    } catch (...) { throw; }
    try {
        BSTArrayBase_ctor(self + 2);
    } catch (...) { throw; }
    {
        Functor allocator(self);  // src: GUESS (medium)
        BSTArrayBase_InitialReserve(self + 2, &allocator, src->count, 0xc);
    }
    if (src->count != 0) {
        unsigned* srcElem = *(unsigned**)&src->unk08;  // src: GUESS (medium)
        unsigned* srcEnd = srcElem + (unsigned long long)src->count * 3;  // src: GUESS (medium)
        for (; srcElem != srcEnd; srcElem += 3) {
            Functor allocator(self);  // src: GUESS (medium)
            unsigned slot = BSTArrayBase_AddUninitialized(self + 2, &allocator, (int)((Struct_140bea660_a0*)self)->capacity, 0xc);  // src: GUESS (medium)
            if (slot != 0xffffffff) {
                long long data = *self;  // src: GUESS (medium)
                unsigned long long slotIdx = slot;  // src: GUESS (low)
                *(unsigned*)&((Struct_140bea660_data_el*)data)[slotIdx].fileHash = srcElem[0];
                *(unsigned*)&((Struct_140bea660_data_el*)data)[slotIdx].extHash = srcElem[1];
                *(unsigned*)&((Struct_140bea660_data_el*)data)[slotIdx].dirHash = srcElem[2];
            }
        }
    }
    return self;
}
