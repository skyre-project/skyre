#include "types/GASPrototype_GASTextFieldObject_GASEnvironment.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// name: GASPrototype<GASTextFieldObject,GASEnvironment>::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASPrototype<GASTextFieldObject,GASEnvironment>'s vtable 141a2f820 in the GFx 3.3.94 library)
// sub_140d8e550: deleting-dtor style wrapper: base dtor, optional free (MM vfunc+0x60 or sized free), returns this
extern "C" void GASPrototype_GASTextFieldObject_GASEnvironment_dtor(void*);  // 140d8dd60
extern "C" void crt_global_delete(void* block, int size);  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" GASPrototype_GASTextFieldObject_GASEnvironment* sub_140d8e550(GASPrototype_GASTextFieldObject_GASEnvironment* self /* src: GUESS (high) */, unsigned int flags /* src: GUESS (medium) */) {
    GASPrototype_GASTextFieldObject_GASEnvironment_dtor(self);  // src: GUESS (low)
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* memMgr = GMemory_pGlobalHeap;  // src: GUESS (medium) memory manager global
            memMgr->vtbl->Free(memMgr, self);
            return self;  // src: GUESS (low)
        }
        crt_global_delete(self, 0xB8);
    }
    return self;  // src: GUESS (low)
}
