// name: hkbSequenceInternalState::~hkbSequenceInternalState_Base  // src: GUESS (confidence: high) (destructor body: called only by hkbSequenceInternalState::~hkbSequenceInternalState; frees its arrays and sets the vtable back)
// sub_140ae1360: hkBaseObject-style teardown of four owned arrays (ptr/count/capacity at +0x10..+0x4C), then sets vftable.
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];

namespace {
__forceinline void relArr(char* self, int ptrOff, int cntOff, int capOff) {
    int cap = *(int*)(self + capOff);
    *(int*)(self + cntOff) = 0;
    if (cap >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(*(void**)(self + ptrOff), (unsigned int)(cap & 0x3fffffff) << 2);
    }
    *(void**)(self + ptrOff) = 0;
    *(int*)(self + capOff) = 0x80000000;
}
}

extern "C" void** sub_140ae1360(char* self /* src: GUESS (high) */) {
    relArr(self, 0x40, 0x48, 0x4C);
    relArr(self, 0x30, 0x38, 0x3C);
    relArr(self, 0x20, 0x28, 0x2C);
    relArr(self, 0x10, 0x18, 0x1C);
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
