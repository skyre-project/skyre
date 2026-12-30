// name: hkbProjectStringData::~hkbProjectStringData_Base  // src: GUESS (confidence: high) (destructor body: called only by hkbProjectStringData::~hkbProjectStringData; destroys its strings and sets the vtable back)
// Tears down a hkBaseObject-style container: destroys 5 sub-objects, frees 4 arrays via allocator vslot 4, sets vptr.
#include "types/hkbProjectStringData.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_ReleaseArr_PTR_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ReleaseArr_PTR_el {
    unsigned char unk00[0x8];  // 00
};
}
extern "C" void hkStringPtr_dtor(void*);  // 140aa77d0
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];

namespace {
__forceinline void ReleaseArr_140ae1060_t(char* a1, int cntOff, int ptrOff, int capOff) {
    (void)cntOff;
    (void)ptrOff;
    (void)capOff;
}

template <int CNT, int PTR, int CAP>
__forceinline void ReleaseArr(char* a1) {
    int i = *(int*)(a1 + CNT) - 1;
    if (i >= 0) {
        char* p = (char*)&((Struct_ReleaseArr_PTR_el*)(*(char**)(a1 + PTR)))[i];
        do {
            hkStringPtr_dtor(p);
            p -= 8;
            --i;
        } while (i >= 0);
    }
    unsigned cap = *(unsigned*)(a1 + CAP);
    *(int*)(a1 + CNT) = 0;
    if ((int)cap >= 0) {
        unsigned sz = (cap & 0x3fffffffu) << 3;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(*(void**)(a1 + PTR), sz);
    }
    *(void**)(a1 + PTR) = 0;
    *(unsigned*)(a1 + CAP) = 0x80000000u;
}
}

extern "C" void** sub_140ae1060(hkbProjectStringData* self /* src: GUESS (high) */) {
    hkStringPtr_dtor(&self->rootPath);
    hkStringPtr_dtor(&self->fullPathToSource);
    hkStringPtr_dtor(&self->characterPath);
    hkStringPtr_dtor(&self->behaviorPath);
    hkStringPtr_dtor(&self->animationPath);
    ReleaseArr<0x48, 0x40, 0x4c>((char*)self);
    ReleaseArr<0x38, 0x30, 0x3c>((char*)self);
    ReleaseArr<0x28, 0x20, 0x2c>((char*)self);
    ReleaseArr<0x18, 0x10, 0x1c>((char*)self);
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
