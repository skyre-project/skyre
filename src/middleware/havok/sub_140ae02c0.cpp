// name: hkbBehaviorGraphInternalState::~hkbBehaviorGraphInternalState_Base  // src: GUESS (confidence: high) (destructor body: called only by hkbBehaviorGraphInternalState::~hkbBehaviorGraphInternalState; releases its counted members, frees its arrays and sets the vtable back)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkbBehaviorGraphInternalState.h"
#include <windows.h>
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];

extern "C" void** sub_140ae02c0(hkbBehaviorGraphInternalState* self) {
    hkbVariableValueSet* variableValueSet = self->variableValueSet;
    if (variableValueSet)
        hkReferencedObject_RemoveReference((RefObj*)variableValueSet);
    self->variableValueSet = 0;
    char* data = (char*)self->nodeInternalStateInfos.data;
    int lastIndex = self->nodeInternalStateInfos.size - 1;
    for (long long i = lastIndex; i >= 0; ((void**)data)[i--] = 0) {
        void* stateInfo = ((void**)data)[i];
        if (stateInfo)
            hkReferencedObject_RemoveReference((RefObj*)stateInfo);
    }
    int capacityAndFlags = self->nodeInternalStateInfos.capacityAndFlags;
    self->nodeInternalStateInfos.size = 0;
    if (capacityAndFlags >= 0)
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->nodeInternalStateInfos.data, 8 * (capacityAndFlags & 0x3fffffff));
    self->nodeInternalStateInfos.data = 0;
    self->nodeInternalStateInfos.capacityAndFlags = 0x80000000u;
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
