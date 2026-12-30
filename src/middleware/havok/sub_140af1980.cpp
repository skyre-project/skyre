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
extern "C" hkbStateMachine* sub_140af1980(hkbStateMachine* self /* src: GUESS (high) */) {
    *(unsigned int*)&self->memSizeAndFlags = 0x1ffff;
    self->variableBindingSet = 0;
    self->cachedBindables.data = 0;
    self->cachedBindables.size = 0;
    self->cachedBindables.capacityAndFlags = 0x80000000;
    self->areBindablesCached = 0;
    *(void**)self = hkbNode_vftable;
    *(void**)&self->userData = 0;
    hkStringPtr_ctor_a76c0((char*)&self->name);
    self->id = 0xFFFF;
    self->cloneState = 0;
    *(void**)self = hkbStateMachine_vftable;
    self->eventToSendWhenStateOrTransitionChanges.id = -1;
    self->eventToSendWhenStateOrTransitionChanges.payload = 0;
    self->eventToSendWhenStateOrTransitionChanges.sender = 0;
    self->startStateChooser = 0;
    self->startStateID = 0;
    self->returnToPreviousStateEventID = -1;
    self->randomTransitionEventID = -1;
    self->transitionToNextHigherStateEventID = -1;
    self->transitionToNextLowerStateEventID = -1;
    self->syncVariableIndex = -1;
    self->currentStateID = 0;
    *(unsigned int*)&self->wrapAroundStateId = 0x2001;
    self->isActive = 0;
    self->states.data = 0;
    self->states.size = 0;
    self->states.capacityAndFlags = 0x80000000;
    self->wildcardTransitions = 0;
    self->stateIdToIndexMap = 0;
    self->activeTransitions.data = 0;
    self->activeTransitions.size = 0;
    self->activeTransitions.capacityAndFlags = 0x80000000;
    self->transitionFlags.data = 0;
    self->transitionFlags.size = 0;
    self->transitionFlags.capacityAndFlags = 0x80000000;
    self->wildcardTransitionFlags.data = 0;
    self->wildcardTransitionFlags.size = 0;
    self->wildcardTransitionFlags.capacityAndFlags = 0x80000000;
    self->delayedTransitions.data = 0;
    self->delayedTransitions.size = 0;
    self->delayedTransitions.capacityAndFlags = 0x80000000;
    *(void**)&self->timeInState = 0;
    self->previousStateID = 0;
    self->nextStartStateIndexOverride = -1;
    *(unsigned int*)&self->stateOrTransitionChanged = 0;
    hkMemoryRouter* v = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = v->heap;
    Struct_140af1980* p = (Struct_140af1980*)(char*)obj->blockAlloc(0x10);
    if (p) {
        p->entries = 0;
        p->entryCount = 0;
        p->hashMask = 0xFFFFFFFF;
        self->stateIdToIndexMap = p;
        return self;
    } else {
        self->stateIdToIndexMap = 0;
        return self;
    }
}
