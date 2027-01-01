// NativeFunction3: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction3.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NativeFunction3.cpp.
#include "script_classes.h"
#include "types/NativeFunction3.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "singletons.h"

extern "C" {

void BSScript_Variable_Cleanup(void* v);
}
namespace {
struct Variable {
    unsigned long long type;
    unsigned long long value;
    __forceinline Variable() : type(0), value(0) { *(unsigned*)&type = 0; }
    __forceinline ~Variable() { BSScript_Variable_Cleanup(this); }
};

}

// sub_140a622a0  name: BSScript::NativeFunction3<TESQuest,void,unsigned int,bool,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction3@VTESQuest@@XI_N_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction3@VTESQuest@@XI_N_N@BSScript)
bool NativeFunction3::MarshallAndDispatch_TESQuest_UIntBoolBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a622a0);
    return script::MarshallAndDispatch<TESQuest, script::InlineNone, unsigned, bool, bool>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}
