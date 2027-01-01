// name: BSScript::NativeFunction5<TESObjectREFR,bool,BSFixedString const &,BSFixedString const &,TESObjectREFR *,BSFixedString const &,BSFixedString const &>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a5c150: gathers five child values from a6 and calls the callback at a1+0x50, storing its bool result into a Variant.
#include "script_classes.h"
#include "types/BSScript__StackFrame.h"
#include "types/NativeFunction5.h"

extern "C" bool sub_140a5c150(const NativeFunction5* self, const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) throw(...) {
    return script::MarshallAndDispatch<TESObjectREFR, bool, const BSFixedString&, const BSFixedString&, script::InlineFrame<TESObjectREFR*>, const BSFixedString&, const BSFixedString&>(self, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}
