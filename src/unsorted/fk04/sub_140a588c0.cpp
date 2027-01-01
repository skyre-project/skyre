// name: BSScript::NativeFunction1<TESObjectREFR,TESObjectREFR *,int>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140a588c0: Papyrus native function call dispatcher (1 optional int arg, returns Variable)
#include "script_classes.h"
#include "types/BSScript__StackFrame.h"
#include "types/NativeFunction1.h"
#include <stdint.h>
struct TESObjectREFR;

extern "C" bool sub_140a588c0(const NativeFunction1* self, const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) throw(...) {
    return script::MarshallAndDispatch<TESObjectREFR, script::Late<script::Created<TESObjectREFR, 0x140a535d0>>, int>(self, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}
