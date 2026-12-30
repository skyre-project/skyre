// name: BSScript::Internal::VirtualMachine::EmptyStack  // src: FO4_PDB (BSScript::Internal::VirtualMachine::EmptyStack, exact hash of the masked bytes, unique on both sides)
// sub_1414bcf20: walk list at a2+0x60, resolve node+0x28, dispatch per node
#include "types/Struct_14149c7d0.h"

namespace {
// Struct_1414bcf20_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414bcf20_node {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x18];
    unsigned char selfVariable[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414bcf20_node) == 0x30, "Struct_1414bcf20_node layout");
}

// Opaque_1414bcf20_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414bcf20_ctx;

// Opaque_1414bcf20_resolved: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414bcf20_resolved;
extern "C" unsigned int* BSScript_Variable_AsObjectReference(void* p);  // 141490780
extern "C" void BSScript_Object_UnlockForRunning(void* a, void* b);  // 14148f380
extern "C" char BSScript_Stack_PopFrame(void* a);  // 14149e420

extern "C" void sub_1414bcf20(Opaque_1414bcf20_ctx* ctx /* src: GUESS (low) */, Struct_14149c7d0* apStack /* name src: FO4_PDB */) {
    Struct_1414bcf20_node* node = (Struct_1414bcf20_node*)*(char**)&apStack->topFrame;  // src: GUESS (medium)
    while (node) {
        Opaque_1414bcf20_resolved* resolved = (Opaque_1414bcf20_resolved*)*(void**)BSScript_Variable_AsObjectReference(&node->selfVariable);  // src: GUESS (medium)
        if (resolved)
            BSScript_Object_UnlockForRunning(resolved, apStack);
        node = (Struct_1414bcf20_node*)node->next;
        BSScript_Stack_PopFrame(apStack);  // PopHead on self, once per processed node
    }
}
