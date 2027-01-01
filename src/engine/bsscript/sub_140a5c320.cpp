// name: BSScript::NativeFunction5<TESObjectREFR,bool,TESObjectREFR *,float,float,float,bool>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
// Papyrus native-call thunk: unpacks up to 5 script arguments (3 floats + 1 bool after the object) and invokes the
// handler at a1+0x50; returns the bool result as a Variant of type 5.
#include "script_classes.h"
#include "types/BSScript__StackFrame.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/NativeLatentFunction5.h"
#include "types/NativeFunction5.h"

namespace {
typedef bool (*Handler)(void* a3, unsigned a4, long long obj, long long v15, float f0, float f1, float f2, bool b);
}

extern "C" bool sub_140a5c320(const script::NativeFunctionObject* self, const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) throw(...) {
    return script::MarshallAndDispatch<TESObjectREFR, bool, script::InlineFrame<TESObjectREFR*>, float, float, float, bool>(self, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}
