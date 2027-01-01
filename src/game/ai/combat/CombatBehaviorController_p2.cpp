// CombatBehaviorController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorController.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with CombatBehaviorController.cpp.
#include "types/CombatBehaviorController.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_140872dd0.h"
#include "field_vcall_array_lock_bit_helpers.h"
// Opaque_14086dd40_prevCurrent: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14086dd40_prevCurrent;
extern "C" long _tls_index;
extern "C" bool CombatBehaviorTreeNodeObjectBase_UpdateStateMachine(void*);
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);

// sub_14086dd40  name: CombatBehaviorController::UpdateThread  // src: LE_MAP (?UpdateThread@CombatBehaviorController@@QAEXPAVCombatBehaviorThread@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.4, 4.2 above the next one)
// sub_14086dd40 -- (self, obj): unless obj's flag byte (+0x150) has bits 0/1 set, publish obj as the thread's current object
// (module TLS +0x6a0) while spinning sub_140872dd0(obj) until it reports done; if obj has no owner (+0x138 == 0) remove
// it from the pointer array at self+8 (count @+0x18) via sub_140ce0980; then restore the previous TLS value.
void CombatBehaviorController::UpdateThread(Struct_140872dd0* obj /* src: GUESS (high) */) {
    SKD_FN(14086dd40);
    CombatBehaviorController* self /* src: GUESS (high) */ = (CombatBehaviorController*)this;
    if ((obj->unk150 & 3) != 0) return;
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)(unsigned long)_tls_index * 8);  // src: GUESS (medium)
    void** currentSlot = &tlsBlock->currentThread;  // src: GUESS (medium)
    Opaque_14086dd40_prevCurrent* prevCurrent = (Opaque_14086dd40_prevCurrent*)*currentSlot;  // src: GUESS (medium)
    *currentSlot = obj;
    do {
    } while (CombatBehaviorTreeNodeObjectBase_UpdateStateMachine(obj) == 0);
    if (obj->currentNode == nullptr) {
        // no owner: drop obj from self's pointer array
        unsigned count = self->threadArray.size;  // src: GUESS (medium)
        unsigned match = 0xffffffffu;  // src: GUESS (medium)
        unsigned i = 0;
        if (count != 0) {
            do {
                if (match != 0xffffffffu) goto remove;
                unsigned candidate = i;  // src: GUESS (low)
                if (((void**)(*(uint64_t*)&self->threadArray.data))[i] != obj) candidate = 0xffffffffu;
                ++i;
                match = candidate;
            } while (i < count);
            if (match != 0xffffffffu) {
            remove:
                if (count == 1) {
                    if ((void*)(*(uint64_t*)&self->threadArray.data) != 0) self->threadArray.size = 0;
                } else {
                    BSTArrayBase_MoveItems(&self->threadArray.size, (void*)(*(uint64_t*)&self->threadArray.data), match, match + 1, count - match - 1, 8);
                    *(int*)&self->threadArray.size += -1;
                }
            }
        }
    }
    *currentSlot = prevCurrent;
}
