// name: hkbStateMachine::getActiveEvents  // src: LE_MAP (?getActiveEvents@hkbStateMachine@@UBEXAAV?$hkPointerMap@H_NUhkContainerHeapAllocator@@@@@Z, matched by vtable slot 0x12 of hkbStateMachine)
// sub_140af3610: resolve two object slots, then conditionally map four int fields (+0x6C..+0x78) via sub_140aa6a60.
#include "types/hkbStateMachine__TransitionInfoArray.h"
#include "types/hkbStateMachine.h"
#include "global_names.h"  // global names

namespace {
// Struct_140af3610_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140af3610_e {
    unsigned char _pad_0[0x50];
    void* transitions;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140af3610_e) == 0x58, "Struct_140af3610_e layout");
}
struct Map;
extern "C" void hkbStateMachine_insertActiveEvents(hkbStateMachine__TransitionInfoArray* p, Map*);  // 140af93c0
extern "C" unsigned long long hkMapBase_insert_a6a60(Map* m, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60
extern "C" char DAT_1420bce08[];

extern "C" long long sub_140af3610(hkbStateMachine* machine /* src: GUESS (high) */, Map* activeEvents /* name src: FO4_PDB */) {
    long long result;
    char* arr = (char*)machine->states.data;
    unsigned long long idx = machine->sCurrentStateIndexAndEntered >> 1;
    Struct_140af3610_e* e = (Struct_140af3610_e*)((char**)arr)[idx];
    hkbStateMachine_insertActiveEvents((hkbStateMachine__TransitionInfoArray*)(e->transitions), activeEvents);
    hkbStateMachine_insertActiveEvents(machine->wildcardTransitions, activeEvents);
    if (machine->returnToPreviousStateEventID >= 0)
        hkMapBase_insert_a6a60(activeEvents, hkContainerHeapAllocator_s_alloc, (unsigned long long)(long long)machine->returnToPreviousStateEventID, 1);
    if (machine->randomTransitionEventID >= 0)
        hkMapBase_insert_a6a60(activeEvents, hkContainerHeapAllocator_s_alloc, (unsigned long long)(long long)machine->randomTransitionEventID, 1);
    if (machine->transitionToNextHigherStateEventID >= 0)
        hkMapBase_insert_a6a60(activeEvents, hkContainerHeapAllocator_s_alloc, (unsigned long long)(long long)machine->transitionToNextHigherStateEventID, 1);
    result = machine->transitionToNextLowerStateEventID;
    if (result >= 0)
        return hkMapBase_insert_a6a60(activeEvents, hkContainerHeapAllocator_s_alloc, result, 1);
    return result;
}
