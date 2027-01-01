// name: BSScript::NativeFunction0<BSScript::StaticFunctionTag,unsigned int>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@UStaticFunctionTag@BSScript@@I@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@UStaticFunctionTag@BSScript@@I@BSScript)
// sub_140a64a10: calls a virtual getter on a1, builds a 2-qword Variant {3, result} and passes it to sub_141491b00, then destroys it.
#include "script_classes.h"
#include "types/BSScript__StackFrame.h"
#include "types/NativeFunction0.h"

extern "C" bool sub_140a64a10(const NativeFunction0* self, const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) throw(...) {
    return script::MarshallAndDispatch<script::StaticFunctionTag, unsigned>(self, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}
