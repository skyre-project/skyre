// AutoRegisterMovementArbiterCreator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AutoRegisterMovementArbiterCreator.h
#include "types/AutoRegisterMovementArbiterCreator.h"
#include <stdint.h>
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_141abe520[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1411d30a0  name: AutoRegisterMovementArbiterCreator<MovementPathManagerArbiter>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterMovementArbiterCreator<MovementPathManagerArbiter>::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting dtor for IBSTCreator<MovementArbiter>: set vtable, free (size 8) if flag bit 0.
AutoRegisterMovementArbiterCreator* AutoRegisterMovementArbiterCreator::DeletingDtor_MovementPathManagerArbiter(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1411d30a0);
    // Vtable pointer is written first, then the free is conditional on the delete flag.
    *(char**)this = IBSTCreator_MovementArbiter_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14121b770  name: AutoRegisterMovementArbiterCreator<MovementPostUpdateArbiter>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterMovementArbiterCreator<MovementPostUpdateArbiter>::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting dtor for IBSTCreator<MovementArbiter>: set vtable, conditionally free (size 8), return this.
AutoRegisterMovementArbiterCreator* AutoRegisterMovementArbiterCreator::DeletingDtor_MovementPostUpdateArbiter(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(14121b770);
    *(char**)this = IBSTCreator_MovementArbiter_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_141223600  name: AutoRegisterMovementArbiterCreator<MovementHandlerArbiter>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterMovementArbiterCreator<MovementHandlerArbiter>::`scalar deleting destructor', vtable sim 0.73)
// sub_141223600: IBSTCreator<MovementArbiter> scalar deleting dtor (vptr store; free if flag bit0)
AutoRegisterMovementArbiterCreator* AutoRegisterMovementArbiterCreator::DeletingDtor_MovementHandlerArbiter(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141223600);
    // Reset the vtable pointer first, then free the object if bit 0 (delete flag) is set.
    *((void**)this) = IBSTCreator_MovementArbiter_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_141224790  name: AutoRegisterMovementArbiterCreator<MovementPlannerArbiter>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterMovementArbiterCreator<MovementPlannerArbiter>::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<MovementArbiter> scalar deleting dtor: set vptr, optionally free 8-byte object.
AutoRegisterMovementArbiterCreator* AutoRegisterMovementArbiterCreator::DeletingDtor_MovementPlannerArbiter(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141224790);
    *(void**)this = IBSTCreator_MovementArbiter_vftable;
    // bit 0 of flags: free the 8-byte object after the vptr is set
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_141230960  name: AutoRegisterMovementArbiterCreator<MovementTweenerArbiter>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterMovementArbiterCreator<MovementTweenerArbiter>::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterMovementArbiterCreator* AutoRegisterMovementArbiterCreator::DeletingDtor_MovementTweenerArbiter(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(141230960);
    *(char**)this = IBSTCreator_MovementArbiter_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}
