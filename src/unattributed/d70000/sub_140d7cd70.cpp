#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// name: InitializeWithFlags  // src: GUESS (confidence: low) (calls a base init on owner, then branches on flag bits 1 and 4 to a global vtable call or a helper, )
// sub_140d7cd70: init helper; calls sub_140cf3100(a1), then flag-dispatched vtable call or sub_141177a80(a1,0x10); returns a1.
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void** sub_140d7cd70(void** owner /* src: GUESS (low) */, int flags /* src: GUESS (low) */) {
    GRefCountImplCore_dtor_f3100(owner);  // src: GUESS (low)
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            GMemoryHeap* obj = GMemory_pGlobalHeap;  // src: GUESS (medium) (global object pointer)
            // vtable slot 0x60 (/* 012 */) on the global object, passed owner
            obj->vtbl->Free(obj, owner);
            return owner;  // src: GUESS (low)
        }
        crt_global_delete(owner, 0x10);
    }
    return owner;  // src: GUESS (low)
}
