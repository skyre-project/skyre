// name: BSTArray<NiPointer<T>>::push_back  // src: GUESS (confidence: high) (header comment: reserve slot, store, addref)
// sub_1402d3d80 -- BSTArray<NiPointer<T>>::push_back(const NiPointer<T>&): reserve a slot via sub_140ce0a20
// (scrap-array allocator functor on the stack), then store the pointer and addref it (count at +0x28).
// swapfixA: the classifier's "4-qword functor" is Hex-Rays frame sizing -- every vfunc of vtbl_1417efb40
// (0x14010fc90/fc80/fc70) is `mov rcx,[rcx+8]; jmp ...`, so the functor really is {vptr, array}. Kept that
// layout as one object; dropped the invented try/catch(...){throw;} wrapper (retail has none).
#include "types/_nested.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1402d3d80_src: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402d3d80_src {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: GUESS (medium)
};
}

extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* functor, unsigned int cap, unsigned int elemSize);  // 140ce0a20
namespace {
struct ScrapFunctor {
    void* vt;
    void* arr;
    __forceinline ~ScrapFunctor() { vt = vtbl_1417e1408; }  // base reset (dead store, gives retail EH shape)
};
}
extern "C" void sub_1402d3d80(clib::BSScrapArray<void>* self /* src: GUESS (high) */, s64* src /* src: GUESS (medium) */) {
    ScrapFunctor f;  // src: GUESS (medium)
    f.vt = vtbl_1417efb40;
    f.arr = self;
    unsigned idx = BSTArrayBase_AddUninitialized(&self->size, &f, self->capacity, 8);  // src: GUESS (medium)
    if (idx != 0xffffffffu) {
        s64* slot = (s64*)(&((unsigned long long*)self->data)[(unsigned long long)idx]);  // src: GUESS (medium)
        *slot = *src;
        long long v = *src;  // src: GUESS (medium)
        if (v)
            _InterlockedIncrement((long*)&((Struct_1402d3d80_src*)v)->refCount[0]);
        *slot = v;
    }
}
