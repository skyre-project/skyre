// name: GFxButtonCharacterDef::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 0 of GFxButtonCharacterDef's vtable 141a38cb0 in the GFx 3.3.94 library)
// sub_140dd6e30: init object vtables, release sub-objects via global vfunc, conditional free by flags.
#include "types/GFxButtonCharacterDef.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

extern "C" char DAT_141a38cb0[];
extern "C" char DAT_141a2b938[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GConstructorMov_GFxButtonAction_DestructArray(void*, void*);  // 140dd70b0
extern "C" void GArrayDataBase_dtor_d6910(void*);  // 140dd6910
extern "C" void crt_global_delete();  // 141177a80

extern "C" void* sub_140dd6e30(GFxButtonCharacterDef* self, char flags) {
    GFxButtonCharacterDef* p = self;
    (*(void**)p) = DAT_141a38cb0;
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, p->pScale9Grid);
    GConstructorMov_GFxButtonAction_DestructArray(p->ButtonActions_Data, p->ButtonActions_Size);
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, p->ButtonActions_Data);
    GArrayDataBase_dtor_d6910(&p->unk28);
    (*(void**)p) = GFxResource_vftable;
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;
        }
        ((void (*)(void*, int))crt_global_delete)(self, 0x60);
    }
    return self;
}
