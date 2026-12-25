// name: GASTransformObject::SetTarget  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.992, 3 matched callees agree; declared void GASTransformObject::SetTarget(GFxASCharacter *))
// sub_140dab6c0: swap refcounted object at this+0x70 with a2 (or clear it when a2 is null); updates this+0x68 from a2's vfunc +0xA8.
#include "types/GFxCharacterHandle.h"
#include "types/GFxASCharacter.h"
#include "types/GASTransformObject.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" void GFxCharacterHandle_dtor(char* p);  // 140d30920
extern "C" GFxCharacterHandle* GFxASCharacter_CreateCharacterHandle(GFxASCharacter* p);  // 140d31c90
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140dab6c0(GASTransformObject* self, GFxASCharacter* pcharacter) {
    if (pcharacter) {
        int* characterHandle = (int*)pcharacter->pNameHandle;
        if (characterHandle || (characterHandle = (int*)GFxASCharacter_CreateCharacterHandle(pcharacter)) != nullptr)
            ++*characterHandle;
        GFxCharacterHandle* targetHandle = self->TargetHandle;
        if (targetHandle) {
            if ((int)--targetHandle->RefCount <= 0) {
                GFxCharacterHandle_dtor((char*)targetHandle);
                GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, targetHandle);
            }
        }
        self->TargetHandle = (GFxCharacterHandle*)characterHandle;
        *(long long*)&self->pMovieRoot = ((long long (*)(GFxASCharacter*))(*(const GFxASCharacter_vtbl**)pcharacter)->vf15)(pcharacter);
    } else {
        self->pMovieRoot = 0;
        GFxCharacterHandle* targetHandle = self->TargetHandle;
        if (targetHandle) {
            if ((int)--targetHandle->RefCount <= 0) {
                GFxCharacterHandle_dtor((char*)targetHandle);
                GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, targetHandle);
            }
        }
        self->TargetHandle = 0;
    }
}
