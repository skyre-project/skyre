// name: hkbStateMachine::hkbStateMachine_140af1980  // src: EXE (constructor, RTTI: sets the vtable of hkbStateMachine after hkbNode and the reference count)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/Struct_140af1980.h"
#include "types/hkbStateMachine.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e37f0[];
extern "C" unsigned long DAT_14325a844;
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" hkbStateMachine* sub_140af1980(hkbStateMachine* a1) {
    *(unsigned int*)&a1->memSizeAndFlags = 0x1ffff;
    a1->variableBindingSet = 0;
    a1->cachedBindables.data = 0;
    a1->cachedBindables.size = 0;
    a1->cachedBindables.capacityAndFlags = 0x80000000;
    a1->areBindablesCached = 0;
    *(void**)a1 = hkbNode_vftable;
    *(void**)&a1->userData = 0;
    hkStringPtr_ctor_a76c0((char*)&a1->name);
    a1->id = 0xFFFF;
    a1->cloneState = 0;
    *(void**)a1 = hkbStateMachine_vftable;
    a1->eventToSendWhenStateOrTransitionChanges.id = -1;
    a1->eventToSendWhenStateOrTransitionChanges.payload = 0;
    a1->eventToSendWhenStateOrTransitionChanges.sender = 0;
    a1->startStateChooser = 0;
    a1->startStateID = 0;
    a1->returnToPreviousStateEventID = -1;
    a1->randomTransitionEventID = -1;
    a1->transitionToNextHigherStateEventID = -1;
    a1->transitionToNextLowerStateEventID = -1;
    a1->syncVariableIndex = -1;
    a1->currentStateID = 0;
    *(unsigned int*)&a1->wrapAroundStateId = 0x2001;
    a1->isActive = 0;
    a1->states.data = 0;
    a1->states.size = 0;
    a1->states.capacityAndFlags = 0x80000000;
    a1->wildcardTransitions = 0;
    a1->stateIdToIndexMap = 0;
    a1->activeTransitions.data = 0;
    a1->activeTransitions.size = 0;
    a1->activeTransitions.capacityAndFlags = 0x80000000;
    a1->transitionFlags.data = 0;
    a1->transitionFlags.size = 0;
    a1->transitionFlags.capacityAndFlags = 0x80000000;
    a1->wildcardTransitionFlags.data = 0;
    a1->wildcardTransitionFlags.size = 0;
    a1->wildcardTransitionFlags.capacityAndFlags = 0x80000000;
    a1->delayedTransitions.data = 0;
    a1->delayedTransitions.size = 0;
    a1->delayedTransitions.capacityAndFlags = 0x80000000;
    *(void**)&a1->timeInState = 0;
    a1->previousStateID = 0;
    a1->nextStartStateIndexOverride = -1;
    *(unsigned int*)&a1->stateOrTransitionChanged = 0;
    hkMemoryRouter* v = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = v->heap;
    Struct_140af1980* p = (Struct_140af1980*)(char*)obj->blockAlloc(0x10);
    if (p) {
        p->unk00 = 0;
        p->unk08 = 0;
        p->unk0C = 0xFFFFFFFF;
        a1->stateIdToIndexMap = p;
        return a1;
    } else {
        a1->stateIdToIndexMap = 0;
        return a1;
    }
}
