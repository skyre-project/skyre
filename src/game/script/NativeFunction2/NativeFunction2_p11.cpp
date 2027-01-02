// NativeFunction2: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction2.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NativeFunction2.cpp.
#include "script_classes.h"
#include "types/NativeFunction2.h"
#include <stdint.h>

// sub_140a36e50  name: BSScript::NativeFunction2<TESFaction,void,int,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction2@VTESFaction@@XH_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction2@VTESFaction@@XH_N@BSScript)
bool NativeFunction2::MarshallAndDispatch_TESFaction_IntBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a36e50);
    return script::MarshallAndDispatch<TESFaction, void, int, bool>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}
