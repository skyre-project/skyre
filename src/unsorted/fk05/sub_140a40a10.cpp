// name: BSScript::NativeFunction1<TESObjectCELL,void,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction1@VTESObjectCELL@@X_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction1@VTESObjectCELL@@X_N@BSScript)
// sub_140a40a10: BSScript native function binder thunk with optional bool arg and default Variant return
#include "script_classes.h"
#include "types/BSScript__StackFrame.h"
#include "types/NativeFunction1.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "singletons.h"

extern "C" bool sub_140a40a10(const NativeFunction1* self, const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) throw(...) {
    return script::MarshallAndDispatch<TESObjectCELL, script::InlineNone, bool>(self, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}
