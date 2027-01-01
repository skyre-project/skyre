// name: BSScript::Internal::VirtualMachine::EmptyStack  // src: FO4_PDB (BSScript::Internal::VirtualMachine::EmptyStack, exact hash of the masked bytes, unique on both sides)
// sub_1414bcf20: walk list at a2+0x60, resolve node+0x28, dispatch per node
#include "types/BSScript__Stack.h"
#include "types/BSScript__StackFrame.h"
#include "types/BSScript__Object.h"

// Opaque_1414bcf20_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414bcf20_ctx;

extern "C" unsigned int* BSScript_Variable_AsObjectReference(void* p);  // 141490780
extern "C" void BSScript_Object_UnlockForRunning(void* a, void* b);  // 14148f380
extern "C" char BSScript_Stack_PopFrame(void* a);  // 14149e420

extern "C" void sub_1414bcf20(Opaque_1414bcf20_ctx* ctx /* src: GUESS (low) */, BSScript__Stack* apStack /* name src: FO4_PDB */) {
    BSScript__StackFrame* node = apStack->top;  // src: GUESS (medium)
    while (node) {
        BSScript__Object* resolved = (BSScript__Object*)*(void**)BSScript_Variable_AsObjectReference(&node->self);  // src: GUESS (medium)
        if (resolved)
            BSScript_Object_UnlockForRunning(resolved, apStack);
        node = node->previousFrame;
        BSScript_Stack_PopFrame(apStack);  // PopHead on self, once per processed node
    }
}
