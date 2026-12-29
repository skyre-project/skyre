// name: BGSProcedureUseMagicExecState::`vector deleting destructor'  // src: LE_MAP (??_EBGSProcedureUseMagicExecState@@W3AEPAXI@Z, matched by vtable slot 0x0 of BGSProcedureUseMagicExecState (+0x8))
// Adjustor thunk (-8) to sub_140491020
#include "types/BGSProcedureUseMagicExecState.h"
#include "skd_derived.h"

extern "C" char* sub_140490ed0(BSTEventSinkT<TESSpellCastEvent>* self, unsigned char deleteFlags /* src: GUESS (high) */) {
    return SKD_DERIVED(BGSProcedureUseMagicExecState, self)->DeletingDtor(deleteFlags);
}
