// name: hkbStateMachine::createInternalState  // src: LE_MAP (?createInternalState@hkbStateMachine@@UAEPAVhkReferencedObject@@XZ, matched by vtable slot 0xd of hkbStateMachine)
// sub_140b1dcb0: TLS lookup, allocate 0x68-byte hkbStateMachineInternalState, init fields
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbStateMachineInternalState.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_1419e2d28[];

extern "C" void* sub_140b1dcb0() {
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* alloc = value->heap;
    void* result = alloc->blockAlloc(0x68);
    hkbStateMachineInternalState* r = (hkbStateMachineInternalState*)result;
    (*(void**)r) = hkbStateMachineInternalState_vftable;
    *(unsigned int*)&r->memSizeAndFlags = 0x1FFFF;
    r->activeTransitions.data = 0;
    r->activeTransitions.size = 0;
    r->activeTransitions.capacityAndFlags = 0x80000000;
    r->transitionFlags.data = 0;
    r->transitionFlags.size = 0;
    r->transitionFlags.capacityAndFlags = 0x80000000;
    r->wildcardTransitionFlags.data = 0;
    r->wildcardTransitionFlags.size = 0;
    r->wildcardTransitionFlags.capacityAndFlags = 0x80000000;
    r->delayedTransitions.data = 0;
    r->delayedTransitions.size = 0;
    r->delayedTransitions.capacityAndFlags = 0x80000000;
    return result;
}
