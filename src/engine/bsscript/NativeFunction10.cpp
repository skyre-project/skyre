// NativeFunction10: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction10.h
#include "script_classes.h"
#include "types/BSScript__StackFrame.h"
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/NativeFunction10.h"
#include <stdint.h>
#include "skd_ints.h"
extern "C" void BSScript_NF_util_NativeFunctionBase_dtor(void* self);  // 1414aa340
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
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
// sub_140a2a4b0: scalar deleting destructor (base dtor, then sized free if flags&1), returns this
NativeFunction10* NativeFunction10::DeletingDtor(unsigned int flags) {
    SKD_FN(140a2a4b0);
    BSScript_NF_util_NativeFunctionBase_dtor(this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a2b420  name: BSScript::NativeFunction10<BSScript::StaticFunctionTag,bool,TESObjectREFR *,BSFixedString const &,TESObjectREFR *,BSFixedString const &,float,float,float,float,float,float>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction10::MarshallAndDispatch_Global_TESObjectREFRStringTESObjectREFRStringFloatFloatFloatFloatFloatFloat_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a2b420);
    return script::MarshallAndDispatch<script::StaticFunctionTag, bool, TESObjectREFR*, const BSFixedString&, TESObjectREFR*, const BSFixedString&, float, float, float, float, float, float>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}
