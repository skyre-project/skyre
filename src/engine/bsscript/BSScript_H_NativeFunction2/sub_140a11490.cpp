// name: BSScript::NativeFunction2<Actor,void,Actor *,int>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
// sub_140a11490: Papyrus native function binder dispatch (void return, Object* + int args)
#include "script_classes.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/NativeFunction2.h"
#include <stdint.h>

extern "C" bool sub_140a11490(const NativeFunction2* self, const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) throw(...) {
    return script::MarshallAndDispatch<Actor, void, script::InlineFrame<Actor*>, int>(self, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}
