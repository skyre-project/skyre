// NativeFunction2: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction2.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with NativeFunction2.cpp.
#include "script_classes.h"
#include "types/BSScript__StackFrame.h"
#include "types/BSScript__Stack.h"
#include "types/NativeFunction2.h"
#include <windows.h>
#include <stdint.h>

// sub_140a37160  name: BSScript::NativeFunction2<TESFaction,void,bool,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction2@VTESFaction@@X_N_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction2@VTESFaction@@X_N_N@BSScript)
bool NativeFunction2::MarshallAndDispatch_TESFaction_BoolBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a37160);
    return script::MarshallAndDispatch<TESFaction, void, bool, bool>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a37300  name: BSScript::NativeFunction2<TESFaction,bool,bool,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction2@VTESFaction@@_N_N_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction2@VTESFaction@@_N_N_N@BSScript +1 more)
bool NativeFunction2::MarshallAndDispatch_TESFaction_BoolBool_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a37300);
    return script::MarshallAndDispatch<TESFaction, bool, bool, bool>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a66510  name: BSScript::NativeFunction2<BSScript::StaticFunctionTag,int,int,int>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction2@UStaticFunctionTag@BSScript@@HHH@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction2@UStaticFunctionTag@BSScript@@HHH@BSScript)
bool NativeFunction2::MarshallAndDispatch_Global_IntInt_ToInt(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a66510);
    return script::MarshallAndDispatch<script::StaticFunctionTag, int, int, int>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}
