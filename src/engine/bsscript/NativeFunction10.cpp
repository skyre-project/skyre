// NativeFunction10: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction10.h
#include "deleting_destructor.h"
#include "script_classes.h"
#include "types/BSScript__StackFrame.h"
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/NativeFunction10.h"
#include <stdint.h>
#include "skd_ints.h"
namespace {
struct Variant {
    unsigned long long type;
    unsigned long long val;
    ~Variant();
};
}
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
namespace {
Variant::~Variant() {
    BSScript_Variable_Cleanup(this);
}

}

// sub_140a2a4b0  name: BSScript::NativeFunction10<BSScript::StaticFunctionTag,bool,TESObjectREFR *,BSFixedString const &,TESObjectREFR *,BSFixedString const &,float,float,float,float,float,float>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// sub_140a2a4b0: Destroys the script function; the caller's flag says whether its memory is freed too.
NativeFunction10* NativeFunction10::DeletingDtor(unsigned int flags) {
    SKD_FN(140a2a4b0);
    return DeletingDestructor<script::NativeFunctionBase>(this, flags);
}

// sub_140a2b420  name: BSScript::NativeFunction10<BSScript::StaticFunctionTag,bool,TESObjectREFR *,BSFixedString const &,TESObjectREFR *,BSFixedString const &,float,float,float,float,float,float>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction10::MarshallAndDispatch_Global_TESObjectREFRStringTESObjectREFRStringFloatFloatFloatFloatFloatFloat_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a2b420);
    return script::MarshallAndDispatch<script::StaticFunctionTag, bool, TESObjectREFR*, const BSFixedString&, TESObjectREFR*, const BSFixedString&, float, float, float, float, float, float>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}
