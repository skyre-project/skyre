// name: GRefCountWeakSupportImpl::~GRefCountWeakSupportImpl  // src: SCALEFORM_SDK (called from a matched function 0.840; declared GRefCountWeakSupportImpl::~GRefCountWeakSupportImpl(void))
// sub_140cf3110: ref-counted object dtor; releases held ptr at +0x10, resets vptr to GRefCountImplCore.
#include "types/GWeakPtrProxy.h"
#include "types/GMemoryHeap.h"
#include "types/GRefCountWeakSupportImpl.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a23568[];
extern "C" char DAT_1418ef390[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void** __fastcall sub_140cf3110(GRefCountWeakSupportImpl* a1) {
    *(void**)a1 = DAT_141a23568;
    GWeakPtrProxy* v2 = (GWeakPtrProxy*)((void**)a1)[2];
    if (v2) {
        v2->pObject = 0;
        if (--*(int*)((void**)a1)[2] == 0) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, v2);
            *(void**)a1 = GRefCountImplCore_vftable;
            return (void**)GRefCountImplCore_vftable;
        }
    }
    *(void**)a1 = GRefCountImplCore_vftable;
    return (void**)GRefCountImplCore_vftable;
}
