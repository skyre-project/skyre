// name: GASTransformObject::Finalize_GC  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.977, 2 matched callees agree; declared void GASTransformObject::Finalize_GC(void))
#include "types/GFxCharacterHandle.h"
#include "types/GMemoryHeap.h"
#include "types/GASTransformObject.h"
#include "global_names.h"  // global names
extern "C" void GFxCharacterHandle_dtor(char* p);  // 140d30920
extern "C" long long GASObject_Finalize_GC(char* p);  // 140d125c0
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140daaa90(GASTransformObject* transformObj /* src: GUESS (medium) */) {
    transformObj->pMovieRoot = 0;
    GFxCharacterHandle* targetHandle = transformObj->TargetHandle;
    if (targetHandle) {
        if (--targetHandle->RefCount <= 0) {
            GFxCharacterHandle_dtor((char*)targetHandle);
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, targetHandle);
        }
    }
    return GASObject_Finalize_GC((char*)transformObj);
}
