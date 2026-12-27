// name: ScalarDeletingDestructor_d70000  // src: GUESS (confidence: medium) (calls base dtor sub_140cf3100 then frees self when flags&1 0x10 size, returns self)
// Base dtor runs first; flag bit 0x1 selects the release path, bit 0x4 picks the vtable call or the 0x10 helper.
#include <windows.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void** sub_140d7cc50(void** self /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (medium) */) {
    GRefCountImplCore_dtor_f3100(self);  // src: GUESS (low)
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            GMemoryHeap* manager = GMemory_pGlobalHeap;  // src: GUESS (low) global object used as callee receiver
            manager->vtbl->Free(manager, self);
            return self;  // src: GUESS (low)
        }
        crt_global_delete(self, 0x10);
    }
    return self;  // src: GUESS (low)
}
