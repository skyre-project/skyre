// CombatBehaviorTreeNodeObject1: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTreeNodeObject1.h
#include "types/CombatBehaviorTreeNode.h"
#include "types/CombatBehaviorTreeNodeObject1.h"
#include "types/CombatAimController.h"
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void* ByteBuffer_ReserveAdvance(void* self, void* out, unsigned int n);  // 14055f110
extern "C" long long CombatDisableAimController_Create(unsigned long long base, unsigned value);  // 1408bb700

// sub_140878a40  name: CombatBehaviorTreeNodeObject1<CombatBehaviorDisableAim,CombatAimController::PRIORITY>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 199 of 199 other sourced functions in this slot have the name)
// sub_140878a40: calls sub_140875320((CombatBehaviorTreeNode*)self); if (flag & 1) thunk(self, 0x30); returns self
CombatBehaviorTreeNodeObject1* CombatBehaviorTreeNodeObject1::DeletingDtor_CombatBehaviorDisableAim(unsigned int flag) {
    SKD_FN(140878a40);
    this->Destruct();
    if (flag & 1)
        operator_delete_sized(this, 0x30);
    return this;
}

// sub_140879140  name: CombatBehaviorTreeNodeObject1<CombatBehaviorDisableAim,CombatAimController::PRIORITY>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject1@VCombatBehaviorDisableAim@@W4PRIORITY@CombatAimController@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject1@VCombatBehaviorDisableAim@@W4PRIORITY@CombatAimController@@)
// sub_140879140: forwards a 64-bit base (*a2) plus a 32-bit field read from a call-filled 12-byte scratch buffer to sub_1408bb700, with a1+0x28 as second arg.
long long CombatBehaviorTreeNodeObject1::Enter_CombatBehaviorDisableAim(unsigned long long* base /* src: GUESS (medium) */) {
    SKD_FN(140879140);
    CombatAimController* self /* src: GUESS (medium) */ = (CombatAimController*)this;
    struct {
        unsigned char bytes[8];
        unsigned value;
    } scratch;  // src: GUESS (medium) call-filled scratch buffer
    ByteBuffer_ReserveAdvance(base, &scratch, 8);
    return CombatDisableAimController_Create(*base + scratch.value, *(unsigned*)&self->combatController);
}
