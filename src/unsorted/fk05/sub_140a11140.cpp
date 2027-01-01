// name: BSScript::NativeFunction2<Actor,void,unsigned int,unsigned int>::MarshallAndDispatch  // src: GUESS (confidence: high) (by vtable slot: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a11140: Papyrus native callback binder thunk (2 optional uint args, void return)
#include "script_classes.h"
#include "types/BSScript__StackFrame.h"
#include "types/NativeFunction2.h"
#include <stdint.h>
#include "skd_ints.h"

extern "C" bool sub_140a11140(const NativeFunction2* self, const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) throw(...) {
    return script::MarshallAndDispatch<Actor, void, unsigned, unsigned>(self, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}
