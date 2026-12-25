// name: GASStringManager::AllocTextBuffer  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.804; declared char * GASStringManager::AllocTextBuffer(unsigned __int64))
// sub_140d09240: small-size freelist pop at +0x30 (refill via sub_140d09580); large sizes tail-forward to vtbl[+0x50] of obj+0x18
#include "types/GMemoryHeap.h"
#include "types/GASStringManager.h"
#include "types/Struct_140d09240.h"
extern "C" void GASStringManager_AllocateTextBuffers(void*);  // 140d09580

extern "C" __int64 sub_140d09240(GASStringManager* self, unsigned __int64 length) {
    if (length < 0x10) {
        Struct_140d09240* unk30 = (Struct_140d09240*)(void*)self->pFreeTextBuffers;
        if (!unk30) {
            GASStringManager_AllocateTextBuffers(self);
            unk30 = (Struct_140d09240*)(void*)self->pFreeTextBuffers;
        }
        __int64 result = 0;
        if (unk30) {
            *(void**)&self->pFreeTextBuffers = unk30->unk00;
            return (__int64)unk30;
        }
        return result;
    }
    GMemoryHeap* obj = (GMemoryHeap*)((void*)self->pHeap);
    return (__int64)obj->vtbl->Alloc_A(obj, length + 1, 0);
}
