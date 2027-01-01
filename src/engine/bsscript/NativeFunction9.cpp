// NativeFunction9: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction9.h
#include "deleting_destructor.h"
#include "script_classes.h"
#include "mem_context.h"
#include "types/BSScript__StackFrame.h"
#include "stored_function.h"
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/NativeFunction9.h"
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "native_function_object.h"
#include "global_names.h"  // global names
#include "singletons.h"

extern "C" void BSScript_NF_util_NativeFunctionBase_dtor(BSScript__NF_util__NativeFunctionBase* self);  // 1414aa340
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char vtbl_14199fe58[];
extern "C" void BSScript_Variable_Assign(unsigned long long* dst, unsigned long long* src);  // 141491b00
extern "C" void BSScript_Variable_Cleanup(unsigned long long* variant);  // 141491a00
namespace {

struct Variable {
    unsigned long long type;
    unsigned long long val;

    __forceinline Variable(const Variable& rhs) : type(0) {
        *(unsigned*)&type = 0;
        val = 0;
        BSScript_Variable_Assign(&type, (unsigned long long*)&rhs.type);
    }

    __forceinline ~Variable() {
        BSScript_Variable_Cleanup((unsigned long long*)this);
    }
};

}

// sub_140a0d2b0  name: BSScript::NativeFunction9<Actor,void,Actor *,float,float,float,float,float,float,float,float>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
NativeFunction9* NativeFunction9::DeletingDtor_Actor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a0d2b0);
  return DeletingDestructor<script::NativeFunctionBase>(this, flags);
}

// sub_140a1a580  name: BSScript::NativeFunction9<BGSMessage,bool,float,float,float,float,float,float,float,float,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction9<BGSMessage,bool,float,float,float,float,float,float,float,float,float>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting-dtor shape: base teardown, optional free(self, 0x58) when flags&1, returns self.
NativeFunction9* NativeFunction9::DeletingDtor_BGSMessage(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a1a580);
  return DeletingDestructor<script::NativeFunctionBase>(this, flags);
}

struct NativeFunction9_140a2a060 : native_function::Function<native_function::Void, native_function::Bool, native_function::Bool, native_function::Bool, native_function::Bool, native_function::Bool, native_function::Bool, native_function::Bool, native_function::Bool, native_function::Int> {
    NativeFunction9_140a2a060(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...);
};

// sub_140a2a060  name: BSScript::NativeFunction9<StaticFunctionTag,void,bool x8,unsigned>::NativeFunction9  // src: GUESS (confidence: medium) (ctor: base ctor, vtable, 9 param slots)
// sub_140a2a060: BSScript::NativeFunction9<StaticFunctionTag,void,bool x8,unsigned> ctor: base ctor, vtable,
// TLS alloc-tag scope while the 9 parameter slots (8 x type 5, 1 x type 3) are initialised.
// Each slot is a by-value 8-byte variant {u32 type, u32 pad} built in a stack temp (retail: the arg-1 home slot)
// and copied into the slot array.
NativeFunction9_140a2a060::NativeFunction9_140a2a060(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...)
    : Function(vtbl_14199fe58, true, name, className, callback, vm) {
    SKD_FN(140a2a060);
}

// sub_140a2abb0  name: BSScript::NativeFunction9<BSScript::StaticFunctionTag,void,bool,bool,bool,bool,bool,bool,bool,bool,unsigned int>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 288 of 288 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_140a2abb0: scalar deleting destructor (base dtor, optional sized free of 0x58-byte object, return this)
NativeFunction9* NativeFunction9::DeletingDtor_StaticFunctionTag(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140a2abb0);
    return DeletingDestructor<script::NativeFunctionBase>(this, deleteFlags);
}

// sub_140a2e4d0  name: BSScript::NativeFunction9<BSScript::StaticFunctionTag,void,bool,bool,bool,bool,bool,bool,bool,bool,unsigned int>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction9@UStaticFunctionTag@BSScript@@X_N_N_N_N_N_N_N_NI@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction9@UStaticFunctionTag@BSScript@@X_N_N_N_N_N_N_N_NI@BSScript)
bool NativeFunction9::MarshallAndDispatch_Global_BoolBoolBoolBoolBoolBoolBoolBoolUInt(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a2e4d0);
    return script::MarshallAndDispatch<script::StaticFunctionTag, script::InlineNone, bool, bool, bool, bool, bool, bool, bool, bool, unsigned>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a55d90  name: BSScript::NativeFunction9<TESObjectREFR,void,float,float,float,float,float,float,float,float,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction9<TESObjectREFR,void,float,float,float,float,float,float,float,float,float>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction9* NativeFunction9::DeletingDtor_TESObjectREFR(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a55d90);
    return DeletingDestructor<script::NativeFunctionBase>(this, flags);
}

// sub_140a5cea0  name: BSScript::NativeFunction9<TESObjectREFR,void,float,float,float,float,float,float,float,float,float>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction9@VTESObjectREFR@@XMMMMMMMMM@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction9@VTESObjectREFR@@XMMMMMMMMM@BSScript)
bool NativeFunction9::MarshallAndDispatch_TESObjectREFR_FloatFloatFloatFloatFloatFloatFloatFloatFloat(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a5cea0);
    return script::MarshallAndDispatch<TESObjectREFR, void, float, float, float, float, float, float, float, float, float>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}
