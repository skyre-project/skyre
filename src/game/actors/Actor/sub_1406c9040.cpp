// name: Actor::IsInCombatWithGuard  // src: FO4_PDB (Actor::IsInCombatWithGuard, loose hash (mnemonics + operand kinds), unique on both sides)
// sub_1406c9040: call vtbl[0x6a0] on the object, then release the returned
// sub-object through sub_14081cd70 when it is non-null.
#include "types/Struct_14081cd70.h"
#include "types/Actor.h"

extern "C" void* CombatGroup_IsInCombatWithGuard(void* obj);  // 14081cd70

extern "C" Actor* /* src: FO4_PDB */ sub_1406c9040(Actor* self /* src: GUESS (high) */) {
    Struct_14081cd70* result = (Struct_14081cd70*)(*(const Actor_vtbl**)(self))->GetCombatGroup(self);  // src: GUESS (medium) vtbl slot 0D4 (0x6A0)
    if (result != 0)
        return (Actor*)CombatGroup_IsInCombatWithGuard(result);
    return (Actor*)result;
}
