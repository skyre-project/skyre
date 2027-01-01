// name: BSScript::NativeFunction2<TESQuest,void,unsigned int,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction2@VTESQuest@@XI_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction2@VTESQuest@@XI_N@BSScript)
// sub_140a62090: Papyrus native function binder invocation wrapper (int, bool args)
#include "script_classes.h"
#include "types/BSScript__StackFrame.h"
#include "types/NativeFunction2.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "singletons.h"

extern "C" bool sub_140a62090(const NativeFunction2* self, const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) throw(...) {
    return script::MarshallAndDispatch<TESQuest, script::InlineNone, unsigned, bool>(self, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}
