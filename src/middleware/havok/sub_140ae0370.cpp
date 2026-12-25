// name: hkbBehaviorGraphStringData::~hkbBehaviorGraphStringData_Base  // src: GUESS (confidence: high) (destructor body: called only by hkbBehaviorGraphStringData::~hkbBehaviorGraphStringData; frees its arrays and sets the vtable back)
// sub_140ae0370: hkArray group destructor (~hkBaseObject)
#include "types/hkbBehaviorGraphStringData.h"
#include <stddef.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_releaseArr_a: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_releaseArr_a {
    unsigned char _pad_0[0x8];
    int unk08;                          // 08
    unsigned int unk0C;                 // 0C
};
}

namespace {
// Struct_releaseArr_off_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_releaseArr_off_el {
    unsigned char unk00[0x8];  // 00
};
}

extern "C" void hkStringPtr_dtor(void*, void*, void*);  // 140aa77d0
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];

namespace {
__forceinline void releaseArr(char* a, int off) {
    int n = ((Struct_releaseArr_a*)((char*)a + off))->unk08 - 1;
    if (n >= 0) {
        char* p = (char*)&((Struct_releaseArr_off_el*)(*(char**)(a + off)))[(ptrdiff_t)n];
        do {
            ((void (*)(void*))hkStringPtr_dtor)(p);
            p -= 8;
            --n;
        } while (n >= 0);
    }
    unsigned cap = *(unsigned*)&((Struct_releaseArr_a*)((char*)a + off))->unk0C;
    ((Struct_releaseArr_a*)((char*)a + off))->unk08 = 0;
    if ((int)cap >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(*(void**)(a + off), (cap & 0x3fffffffu) << 3);
    }
    *(void**)(a + off) = 0;
    *(unsigned*)&((Struct_releaseArr_a*)((char*)a + off))->unk0C = 0x80000000u;
}
}

extern "C" void** sub_140ae0370(char* a, void* unusedArg1 /* src: GUESS (low) */, void* unusedArg2 /* src: GUESS (low) */) {
    (void)unusedArg1;
    (void)unusedArg2;
    releaseArr(a, 0x40);
    releaseArr(a, 0x30);
    releaseArr(a, 0x20);
    releaseArr(a, 0x10);
    *(void**)a = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
