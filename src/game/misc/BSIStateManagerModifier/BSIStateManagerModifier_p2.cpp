// BSIStateManagerModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSIStateManagerModifier.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSIStateManagerModifier.cpp.
#include "havok_string_buf.h"
#include "types/BSIStateManagerModifier.h"
#include "types/BSIStateManagerModifierBSiStateData.h"
#include "types/hkbStateMachine.h"
extern "C" void* hkStringPtr_ctor_a77f0(clib::hkStringPtr* self, const char* text);
extern "C" void* GetHkbStateMachineClass();
extern "C" int hkbStateMachine_getStateIndex(hkbStateMachine* self, int stateId);
// 140af4a30: hkbStateMachine::getStateIndex
namespace {
// hkStringBuf()
__forceinline void ConstructEmpty(hkStringBuf& text) {
    text.string.data = text.string.storage;
    text.string.size = 1;
    text.string.capacityAndFlags = havok::kArrayDontFree | sizeof(text.string.storage);
    text.string.storage[0] = 0;
}

__forceinline void* ClassOf(hkbGenerator* generator) {
    using GetClassFunction = void* (*)(hkbGenerator*);
    return ((GetClassFunction)(*(void***)generator)[1])(generator);
}

// Null if the state machine and its state are right.
__forceinline const char* FindProblem(const BSIStateManagerModifierBSiStateData& data) {
    if (!data.pStateMachine)
        return "State machine at array index %d is not set";
    if (ClassOf(data.pStateMachine) != GetHkbStateMachineClass())
        return "Generator set at array index %d is not actually a state machine";
    if (hkbStateMachine_getStateIndex((hkbStateMachine*)data.pStateMachine, data.StateID) == -1)
        return "The State machine ID inside array index %d is not valid.";
    return nullptr;
}
}

// sub_140bb2b60  name: BSIStateManagerModifier::isValid  // src: FO4_PDB (?isValid@BSIStateManagerModifier@@UEBA_NPEBVhkbCharacter@@AEAVhkStringPtr@@@Z, matched by its texts; LE_MAP agrees, vtable slot 0xa; Fallout 4 has the character as one more argument)
// sub_140bb2b60: checks the data of the modifier that keeps two or more state machines of a behavior in the same state. If
// something is wrong, the error text says what.
bool BSIStateManagerModifier::isValid_140bb2b60(clib::hkStringPtr* errorString /* src: GUESS (high) */) {
    SKD_FN(140bb2b60);
    if ((int)this->stateDataSize < 2) {
        hkStringPtr_ctor_a77f0(errorString, "Not enough states set up in manager (should have at least 2 to make this worthwhile).");
        return false;
    }
    for (int i = 0; i < (int)this->stateDataSize; ++i) {
        const char* problem = FindProblem(((const BSIStateManagerModifierBSiStateData*)this->stateDataData)[i]);  // src: GUESS (high)
        if (problem) {
            hkStringBuf message;  // src: GUESS (high)
            ConstructEmpty(message);
            hkStringBuf_printf(&message, problem, i);
            hkStringPtr_ctor_a77f0(errorString, message.string.items);
            havok::Free(message);
            return false;
        }
    }
    return true;
}
