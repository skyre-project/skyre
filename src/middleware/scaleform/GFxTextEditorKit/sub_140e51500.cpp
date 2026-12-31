// name: GFxTextEditorKit::CreateCompositionString  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.948; declared GFxTextCompositionString * GFxTextEditorKit::CreateCompositionString(void))
// Creates/wraps an object via global factory vtable+0x70, swaps it into this+0x28 (releasing the old one).
#include "types/GFxTextCompositionString.h"
#include "types/GFxTextEditorKit.h"
#include "types/BSTask.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

extern "C" void* GFxTextCompositionString_ctor(void*, BSTask*);  // 140e505a0
extern "C" void GRefCountNTSImpl_Release(void*);  // 140cf3270
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" GFxTextCompositionString* sub_140e51500(GFxTextEditorKit* self /* src: GUESS (high) */) {
    int typeId = 0x144;  // src: GUESS (low) passed by pointer to the factory
    void* obj = GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, self, 0x100, &typeId);  // src: GUESS (medium)
    void* result;  // src: GUESS (medium)
    if (obj)
        result = GFxTextCompositionString_ctor(obj, (BSTask*)self);
    else
        result = 0;
    void* oldObj = (self->pComposStr);  // src: GUESS (medium) previous value, released below
    if (oldObj)
        GRefCountNTSImpl_Release(oldObj);
    (*(void**)&self->pComposStr) = result;
    return (GFxTextCompositionString*)result;
}
