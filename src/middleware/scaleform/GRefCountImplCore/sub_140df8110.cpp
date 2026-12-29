// name: GFxSubImageResource::`scalar deleting destructor'  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.818; declared void * GFxSubImageResource::`scalar deleting destructor'(unsigned int))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140df8110: class teardown; releases members, resets vptr, conditionally frees/unregisters (flags bit0/bit2).
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a3c288.h"
#include "global_names.h"  // global names
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141a2b938[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" GVClass_141a3c288* sub_140df8110(GVClass_141a3c288* self, unsigned char flags) {
    void* keyInterface = *(void**)self->Key;
    if (keyInterface)
        (*(void (**)(void*, void*))(*(char**)keyInterface + 0x10))(keyInterface, self->Key_hKeyData);
    void* imageInfo = self->pImageInfo;
    if (imageInfo)
        GRefCountNTSImpl_Release(imageInfo);
    ((void**)self)[0] = GFxResource_vftable;
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;
        }
        ((void (*)(void*, int))crt_global_delete)(self, 0x50);
    }
    return self;
}
