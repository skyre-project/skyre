// CombatBehaviorContextRangedMovement: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorContextRangedMovement.h
#include "types/CombatBehaviorContextRangedMovement.h"
#include "types/CombatBehaviorThread.h"
#include "types/CombatBehaviorController.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/CombatTrackTargetAimController.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
// Opaque_1408c3d90_tlsBase: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408c3d90_tlsBase;
struct MemoryManager;
namespace {
// Struct_1408c3d90_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408c3d90_tlsBlock {
    unsigned char _pad_0[0x6A0];
    CombatBehaviorThread* currentThread;  // 6A0  // src: LE_MAP (CombatBehaviorController::pCurrentThread)
};
static_assert(sizeof(Struct_1408c3d90_tlsBlock) == 0x6A8, "Struct_1408c3d90_tlsBlock layout");
}
extern "C" unsigned int DAT_14369a278;

// sub_1408c3d90  name: CombatBehaviorContextRangedMovement::Enter  // src: FO4_PDB (?Enter@CombatBehaviorContextRangedMovement@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 11.7, gap 9.7)
void* CombatBehaviorContextRangedMovement::Enter() {
    SKD_FN(1408c3d90);
    CombatBehaviorContextRangedMovement* slot /* src: GUESS (high) */ = this;
    CombatTrackTargetAimController* obj;  // src: GUESS (medium)
    NiRefObject* old;  // src: GUESS (medium)
    obj = (CombatTrackTargetAimController*)MemoryManager::Instance().Allocate(0x50, 0, 0);
    if (obj) {
        Opaque_1408c3d90_tlsBase* tlsBase = (Opaque_1408c3d90_tlsBase*)__readgsqword(0x58);  // src: GUESS (medium)
        Struct_1408c3d90_tlsBlock* tlsBlock = (Struct_1408c3d90_tlsBlock*)((char**)tlsBase)[g_tls_index];  // src: GUESS (medium)
        CombatBehaviorThread* thread = tlsBlock->currentThread;  // src: GUESS (low)
        CombatBehaviorController* owner = thread->controller;  // src: GUESS (low)
        unsigned floatMaxBits = 0x7F7FFFFF;  // src: GUESS (medium)
        float floatMax = *(float*)&floatMaxBits;  // src: GUESS (medium)
        obj = obj->Construct((CombatController*)owner->combatController, 2, floatMax, true);
    }
    old = (NiRefObject*)slot->aimController;
    if (slot->aimController != obj) {
        if (obj)
            _InterlockedIncrement((volatile long*)&obj->_refCount);
        slot->aimController = obj;
        if (old && _InterlockedExchangeAdd((volatile long*)&old->_refCount, -1) == 1)
            old->DeleteThis();
    }
    return (*(void* (**)(void*))(*(char**)slot->aimController + 0x40))(slot->aimController);
}
