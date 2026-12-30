// name: hkbStateMachine::findValidTransitions  // src: LE_MAP (?findValidTransitions@hkbStateMachine@@AAEXPBV1@HHH_N1ABVhkbContext@@AAV?$hkArray@UTransitionInfoReference@hkbStateMachine@@UhkContainerHeapAllocator@@@@@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_140af5610: resolves a 16-bit id via sub_140af4a30, then calls sub_140af5390 twice (flag 0 with that id, flag 1 with 0xFFFFFFFF).
#include "types/hkbContext.h"
#include "types/hkbStateMachine.h"
extern "C" unsigned short hkbStateMachine_getStateIndex(void* a1, int a2);  // 140af4a30
extern "C" long long hkbStateMachine_findValidTransitions_f5390(void* self, void* owner, unsigned int stateKey, int eventKey, unsigned int targetStateId, char skipEvent, char skipState, char strictMode, void* context, void* a10);  // 140af5390

struct Opaque_140af5610_a9;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140af5610(hkbStateMachine* machine /* src: GUESS (high) */, hkbStateMachine* currentNestedStateMachine /* src: FO4_PDB */ /* name src: FO4_PDB */, int eventId /* name src: FO4_PDB */, int fromStateId /* name src: FO4_PDB */, unsigned int toStateId /* name src: FO4_PDB */, char ignoreEvents /* name src: FO4_PDB */, char ignoreToState /* name src: FO4_PDB */, hkbContext* context /* src: FO4_PDB */ /* name src: FO4_PDB */, Opaque_140af5610_a9* transitionsOut /* name src: FO4_PDB */) {
    unsigned short fromIndex = hkbStateMachine_getStateIndex(machine, fromStateId);
    hkbStateMachine_findValidTransitions_f5390(machine, currentNestedStateMachine, (unsigned int)fromIndex, eventId, toStateId, ignoreEvents, ignoreToState, 0, context, transitionsOut);
    return hkbStateMachine_findValidTransitions_f5390(machine, currentNestedStateMachine, 0xFFFFFFFFu, eventId, toStateId, ignoreEvents, ignoreToState, 1, context, transitionsOut);
}
