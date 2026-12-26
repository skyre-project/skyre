// name: BSTArray::push_back  // src: GUESS (confidence: medium) (what the code does; see the comment below)
// BSTArray<T>::push_back (stride 0x28): grow via BSTArrayBase::Add and copy-construct element
#include "types/_nested.h"
#include <stdint.h>

struct Rec {
    char pad[0x28];
};

struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg) throw(...);  // 140ce0a20
extern "C" void* Effect_Copy(void* self, void* src);  // 140148150

namespace {
struct FunctorGuard {
    IAllocatorFunctor f;
    __forceinline FunctorGuard(void* a) {
        f.vtbl = vtbl_1417e16e8;
        f.alloc = a;
    }
    __forceinline ~FunctorGuard() {
        f.vtbl = vtbl_1417e1408;
    }
};
}

extern "C" unsigned sub_140916b20(clib::BSTArray<void>* self, Rec* src) throw(...) {
    unsigned idx;  // src: GUESS (medium) (new element index; 0xFFFFFFFF means grow failed)
    {
        FunctorGuard g((char*)self);  // src: GUESS (low) (scoped allocator functor for the grow call)
        idx = BSTArrayBase_AddUninitialized(&self->size, &g.f, self->capacity, 0x28);
    }
    if (idx != 0xFFFFFFFFu) {
        Effect_Copy(*(char**)self + 0x28ULL * idx, src);
    }
    return idx;
}
