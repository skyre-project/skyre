// IMovementHandlerAgent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IMovementHandlerAgent.h
#include "types/IMovementHandlerAgent.h"
#include "skd_ints.h"

extern "C" void IPipelineStageInterface_dtor(void* a);  // 141215fc0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1411d2bd0  name: IMovementHandlerAgent::`scalar deleting destructor'  // src: FO4_PDB (IMovementHandlerAgent::`scalar deleting destructor', vtable sim 0.74)
// sub_1411d2bd0: Destroys the object; the caller's flag says whether its memory is freed too.
IMovementHandlerAgent* IMovementHandlerAgent::DeletingDtor(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1411d2bd0);
    IPipelineStageInterface_dtor(this);
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}

// sub_141223fe0  name: `anonymous namespace'::FindAgentByType  // src: FO4_PDB (`anonymous namespace'::FindAgentByType, exact hash of the masked bytes, unique on both sides)
// sub_141223fe0: if (a1) return *(u64*)a1->vfn[1]() == *a2; else return false;
bool IMovementHandlerAgent::FindAgentByType(unsigned long long* expected /* src: GUESS (medium) */) {
    SKD_FN(141223fe0);
    if (!this) return false;
    u64* value = (u64*)((void* (*)(void*))(*(const IMovementHandlerAgent_vtbl**)this)->GetHandlerAgentType)(this);  // src: GUESS (medium)
    return *value == *expected;  // src: GUESS (low)
}
