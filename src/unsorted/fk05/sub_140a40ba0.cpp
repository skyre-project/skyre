// name: BSScript::NativeFunction2<TESObjectCELL,void,float,float>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction2@VTESObjectCELL@@XMM@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction2@VTESObjectCELL@@XMM@BSScript)
// sub_140a40ba0: Papyrus native call wrapper unpacking two float args and returning a default Variable.
#include "script_classes.h"
#include "types/BSScript__StackFrame.h"
#include "types/NativeFunction2.h"
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "singletons.h"

extern "C" bool sub_140a40ba0(const NativeFunction2* self, const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) throw(...) {
    return script::MarshallAndDispatch<TESObjectCELL, script::InlineNone, float, float>(self, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}
