// name: hkbStateMachine::findValidTransitions  // src: LE_MAP (?findValidTransitions@hkbStateMachine@@AAEXPBV1@HHH_N1ABVhkbContext@@AAV?$hkArray@UTransitionInfoReference@hkbStateMachine@@UhkContainerHeapAllocator@@@@@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_140af5610: resolves a 16-bit id via sub_140af4a30, then calls sub_140af5390 twice (flag 0 with that id, flag 1 with 0xFFFFFFFF).
#include "types/hkbContext.h"
#include "types/hkbStateMachine.h"
extern "C" unsigned short hkbStateMachine_getStateIndex(void* a1, int a2);  // 140af4a30
extern "C" long long hkbStateMachine_findValidTransitions_f5390(void* self, void* a2, unsigned int a3, int a4, unsigned int a5, char a6, char a7, char a8, void* a9, void* a10);  // 140af5390

struct Opaque_140af5610_a9;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_140af5610(hkbStateMachine* a1, hkbStateMachine* currentNestedStateMachine /* src: FO4_PDB */ /* name src: FO4_PDB */, int eventId /* name src: FO4_PDB */, int fromStateId /* name src: FO4_PDB */, unsigned int toStateId /* name src: FO4_PDB */, char ignoreEvents /* name src: FO4_PDB */, char ignoreToState /* name src: FO4_PDB */, hkbContext* context /* src: FO4_PDB */ /* name src: FO4_PDB */, Opaque_140af5610_a9* transitionsOut /* name src: FO4_PDB */) {
    unsigned short v12 = hkbStateMachine_getStateIndex(a1, fromStateId);
    hkbStateMachine_findValidTransitions_f5390(a1, currentNestedStateMachine, (unsigned int)v12, eventId, toStateId, ignoreEvents, ignoreToState, 0, context, transitionsOut);
    return hkbStateMachine_findValidTransitions_f5390(a1, currentNestedStateMachine, 0xFFFFFFFFu, eventId, toStateId, ignoreEvents, ignoreToState, 1, context, transitionsOut);
}
