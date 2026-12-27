#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// name: ObjectBase::~ObjectBase  // src: GUESS (confidence: low) (Flag bit 0 frees a 16-byte object after a base-cleanup call, so it's a scalar deleting destructor, n)
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

// Flag-dispatched init: calls sub_140cf3100, then either vtable+0x60 on the global object or sub_141177a80(this,0x10).
extern "C" void** sub_140d7ccb0(void** self /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (high) */) {
    GRefCountImplCore_dtor_f3100(self);  // src: GUESS (low)
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            GMemoryHeap* globalObj = GMemory_pGlobalHeap;  // src: GUESS (medium)
            globalObj->vtbl->Free(globalObj, self);
            return self;  // src: GUESS (low)
        }
        crt_global_delete(self, 0x10);
    }
    return self;  // src: GUESS (low)
}
