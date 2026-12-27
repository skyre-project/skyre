// name: BSScaleform::Object::~Object  // src: GUESS (confidence: low) (base teardown call, then flag bit 0 frees self via allocator 0x10 bytes, a deleting-destructor patte)
// sub_140e5a090: base init via sub_140cf3100; if (a2&1) then vcall DAT_143275ae0 slot 0x60 (a2&4==0) or sub_141177a80(a1,0x10); returns a1
#include <windows.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void** sub_140e5a090(void** self /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (medium) */) {
    GRefCountImplCore_dtor_f3100(self);  // src: GUESS (low)
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* obj = GMemory_pGlobalHeap;  // src: GUESS (low) global object whose vtable slot 0x60 is called
            obj->vtbl->Free(obj, self);
            return self;  // src: GUESS (low)
        }
        crt_global_delete(self, 0x10);
    }
    return self;  // src: GUESS (low)
}
