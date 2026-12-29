// name: GSemaphoreWaitableIncrement::`scalar deleting destructor'  // src: FO4_PDB (order: Scaleform::SemaphoreWaitableIncrement::`scalar deleting destructor'; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 109, here 143)
// sub_140d74fe0: object ctor storing vtables, base-init calls, conditional dtor/free by flags in a2
#include "types/GWaitable.h"
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a2d440.h"
#include "global_names.h"  // global names
extern "C" void Scaleform_Waitable_RemoveWaitHandler(void*, void*, void*);  // 140d76530
extern "C" void GWaitable_dtor(GWaitable*);  // 140d74ab0
extern "C" void crt_global_delete();  // 141177a80
extern "C" void sub_140d75f10(char* a);
extern "C" char DAT_141a2d440[];
extern "C" char DAT_141a2d468[];
extern "C" char DAT_141a2d350[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" GVClass_141a2d440* sub_140d74fe0(GVClass_141a2d440* a1, char a2) {
    ((void**)a1)[0] = GSemaphoreWaitableIncrement_vftable;
    a1->unk18 = GSemaphoreWaitableIncrement_vftable_GAcquireInterface;
    Scaleform_Waitable_RemoveWaitHandler(a1->unk20, (void*)sub_140d75f10, a1);
    a1->unk18 = GAcquireInterface_vftable;
    GWaitable_dtor(a1);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, a1);
            return a1;
        }
        ((void (*)(void*, int))crt_global_delete)(a1, 0x30);
    }
    return a1;
}
