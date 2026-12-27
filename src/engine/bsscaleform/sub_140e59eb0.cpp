#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// name: GFxValue::~GFxValue  // src: GUESS (confidence: low) (scalar-deleting dtor shape: runs body, frees 0x10-byte object when flags&1; size suggests GFxValue)
// sub_140e59eb0: calls sub_140cf3100(a1); if (a2&1) { if !(a2&4) vtbl[0x60] of DAT_143275ae0 (a1) else sub_141177a80(a1,0x10) }; returns a1
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void** sub_140e59eb0(void** self /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (medium) */) {
    GRefCountImplCore_dtor_f3100(self);  // src: GUESS (low)
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            GMemoryHeap* obj = GMemory_pGlobalHeap;  // src: GUESS (medium) global object whose vtable slot 0x60 is called
            obj->vtbl->Free(obj, self);
            return self;  // src: GUESS (low)
        }
        crt_global_delete(self, 0x10);
    }
    return self;  // src: GUESS (low)
}
