// name: BSScript::NativeFunction1<TESQuest,void,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction1@VTESQuest@@X_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction1@VTESQuest@@X_N@BSScript)
// Reconstruct sub_140a61c20: Papyrus native call dispatcher and empty-variable return initializer
#include "script_classes.h"
#include "types/BSScript__StackFrame.h"
#include "types/NativeFunction1.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "singletons.h"

extern "C" bool sub_140a61c20(const NativeFunction1* self, const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) throw(...) {
    return script::MarshallAndDispatch<TESQuest, script::InlineNone, bool>(self, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}
