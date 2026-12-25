// name: GFxMouseState::~GFxMouseState  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.742; declared GFxMouseState::~GFxMouseState(void))
#include "skd_ints.h"
#include "types/GFxMouseState.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" __int64 sub_140d3f8c0(GFxMouseState* self) {
    unsigned* activeEntity = (unsigned int*)self->ActiveEntity;
    s64 result = 0;
    if (activeEntity) {
        if ((*activeEntity)-- == 1)
            result = ((__int64 (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, activeEntity);
    }
    unsigned* prevTopmostEntity = (unsigned int*)self->PrevTopmostEntity;
    if (prevTopmostEntity) {
        if ((*prevTopmostEntity)-- == 1)
            result = ((__int64 (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, prevTopmostEntity);
    }
    unsigned* topmostEntity = (unsigned int*)self->TopmostEntity;
    if (topmostEntity) {
        if ((*topmostEntity)-- == 1)
            return ((__int64 (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, topmostEntity);
    }
    return result;
}
