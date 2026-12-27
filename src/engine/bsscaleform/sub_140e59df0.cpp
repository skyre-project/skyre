// name: BSScaleformObject::~BSScaleformObject  // src: GUESS (confidence: low) (calls base dtor sub_140cf3100, flag bit 1 frees via vtable slot 0x60 or 16-byte free)
// sub_140e59df0: base init via sub_140cf3100; if flag&1 then (flag&4 ? sub_141177a80(p,16) : vcall DAT_143275ae0+0x60); returns p. (src: GUESS (low))
#include <windows.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void** sub_140e59df0(void** base /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (medium) */) {
    GRefCountImplCore_dtor_f3100(base);  // src: GUESS (low)
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            GMemoryHeap* obj = GMemory_pGlobalHeap;  // src: GUESS (medium)
            obj->vtbl->Free(obj, base);
            return base;  // src: GUESS (low)
        }
        crt_global_delete(base, 0x10);
    }
    return base;  // src: GUESS (low)
}
