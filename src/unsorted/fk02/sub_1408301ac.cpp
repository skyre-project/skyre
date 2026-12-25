// name: [thunk]:AutoRegisterCombatMagicCaster<CombatMagicCasterRestore>::`scalar deleting destructor'`adjustor{40}'  // src: EXE (adjustor thunk: takes 40 off this and jumps to sub_14083bbd0; RTTI: vtable slot 0 of the AutoRegisterCombatMagicCaster<CombatMagicCasterRestore> base at +28)
// sub_1408301ac: adjustor thunk (-0x28) to scalar deleting destructor sub_14083bbd0
#include "types/AutoRegisterCombatMagicCaster.h"
#include "types/AutoRegisterCombatObject.h"

extern "C" AutoRegisterCombatMagicCaster* AutoRegisterCombatMagicCaster_CombatMagicCasterRestore_delete(void* p, char flags);  // 14083bbd0

extern "C" AutoRegisterCombatMagicCaster* sub_1408301ac(AutoRegisterCombatObject* p, char flags) {
    return AutoRegisterCombatMagicCaster_CombatMagicCasterRestore_delete((char*)p - 0x28, flags);
}
