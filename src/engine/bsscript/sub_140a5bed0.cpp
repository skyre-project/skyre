// name: BSScript::NativeFunction5<TESObjectREFR,void,TESObjectREFR *,BSFixedString const &,float,float,float>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a5bed0: Papyrus native function binder (object, string, float, float, float) -> void
#include "script_classes.h"
#include "types/BSScript__StackFrame.h"
#include "types/NativeFunction5.h"
#include <stdint.h>

extern "C" bool sub_140a5bed0(const NativeFunction5* self, const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) throw(...) {
    return script::MarshallAndDispatch<TESObjectREFR, void, script::InlineFrame<TESObjectREFR*>, const BSFixedString&, float, float, float>(self, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}
