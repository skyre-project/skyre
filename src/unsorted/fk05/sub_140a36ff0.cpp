// name: BSScript::NativeFunction2<TESFaction,void,TESFaction *,int>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a36ff0: native script function thunk unpacking (Object, Int) args and setting empty result Variable
#include "script_classes.h"
#include "types/BSScript__StackFrame.h"
#include "types/NativeFunction2.h"
#include <stdint.h>
#include "skd_ints.h"

extern "C" bool sub_140a36ff0(const NativeFunction2* self, const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) throw(...) {
    return script::MarshallAndDispatch<TESFaction, void, script::InlineFrame<TESFaction*>, int>(self, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}
