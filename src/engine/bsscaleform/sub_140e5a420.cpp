// name: BSScaleformObject::~BSScaleformObject  // src: GUESS (confidence: low) (scalar deleting destructor shape: member dtor at +0x28, heap free, then optional self-free gated by )
// sub_140e5a420: init/release helper; calls sub_140e58130(this+0x28), vcall slot 0x60 on global, then conditional release by flags.
#include <windows.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void sub_140e58130(void** a);
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80

extern "C" void** sub_140e5a420(void** self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    sub_140e58130(self + 5);  // src: GUESS (low) BSTHashMap_FreeSlotTable on the member at +0x28
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self[2]);
    GRefCountImplCore_dtor_f3100(self);  // src: GUESS (low)
    // flag bit 0 gates the release path; bit 2 selects the alternate release
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;  // src: GUESS (low)
        }
        crt_global_delete(self, 0x30);
    }
    return self;  // src: GUESS (low)
}
