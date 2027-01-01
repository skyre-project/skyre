// name: BSScript::NativeFunction2<TESWeather,void,bool,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction2@VTESWeather@@X_N_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction2@VTESWeather@@X_N_N@BSScript)
// sub_140a64e50: unpacks two bool script arguments, invokes the native callback at a1+0x50, and assigns an empty Variable to a5.
#include "script_classes.h"
#include "types/BSScript__StackFrame.h"
#include "types/NativeFunction2.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" bool sub_140a64e50(const NativeFunction2* self, const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) throw(...) {
    return script::MarshallAndDispatch<TESWeather, script::InlineNone, bool, bool>(self, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}
