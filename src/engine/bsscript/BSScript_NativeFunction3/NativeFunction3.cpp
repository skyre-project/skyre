// NativeFunction3: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction3.h
#include "script_classes.h"
#include "types/BSScript__StackFrame.h"
#include "types/BSScript__Stack.h"
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/NativeFunction3.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "singletons.h"

extern "C" void BSScript_NF_util_NativeFunctionBase_dtor(BSScript__NF_util__NativeFunctionBase* self);  // 1414aa340
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
struct Variant_140a124f0;
}
extern "C" void BSScript_Variable_Cleanup(Variant_140a124f0* variant);  // 141491a00
extern "C" void BSScript_Variable_Assign(unsigned long long* dst, unsigned long long* src);  // 141491b00
namespace {
struct Variant_140a124f0 {
    unsigned long long d0;
    unsigned long long d1;
    __forceinline Variant_140a124f0(unsigned long long* src) {
        d0 = 0;
        *(unsigned int*)&d0 = 0;
        d1 = 0;
        BSScript_Variable_Assign(&d0, src);
    }
    __forceinline ~Variant_140a124f0() {
        BSScript_Variable_Cleanup(this);
    }
};

}
namespace {
struct Variant_140a2d300 {
    unsigned long long a;
    unsigned long long b;
    __forceinline Variant_140a2d300(const unsigned long long* src);
    __forceinline ~Variant_140a2d300();
};
}
namespace {
__forceinline Variant_140a2d300::Variant_140a2d300(const unsigned long long* src) {
    a = 0;
    *(unsigned int*)&a = 0;
    b = 0;
    BSScript_Variable_Assign(&a, (unsigned long long*)src);
}

__forceinline Variant_140a2d300::~Variant_140a2d300() {
    BSScript_Variable_Cleanup((Variant_140a124f0*)this);
}

}

// sub_140a0d230  name: BSScript::NativeFunction3<Actor,void,bool,bool,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction3<Actor,void,bool,bool,bool>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting-dtor shape: base teardown, optional sized free (0x58) when flag bit0 set, returns this.
NativeFunction3* NativeFunction3::DeletingDtor_Actor_BoolBoolBool(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a0d230);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a124f0  name: BSScript::NativeFunction3<Actor,void,bool,bool,bool>::MarshallAndDispatch  // src: GUESS (confidence: high) (by vtable slot: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction3::MarshallAndDispatch_Actor_BoolBoolBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a124f0);
    return script::MarshallAndDispatch<Actor, void, bool, bool, bool>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a2a970  name: BSScript::NativeFunction3<BSScript::StaticFunctionTag,void,float,float,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction3<BSScript::StaticFunctionTag,void,float,float,float>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a2a970: calls sub_1414aa340(this); if (flag & 1) sub_1415a743c(this, 0x58); returns this.
NativeFunction3* NativeFunction3::DeletingDtor_Global_FloatFloatFloat(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(140a2a970);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 requests the extra call with size 0x58
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a2a9f0  name: BSScript::NativeFunction3<BSScript::StaticFunctionTag,void,bool,bool,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction3<BSScript::StaticFunctionTag,void,bool,bool,bool>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a2a9f0: call sub_1414aa340(this); if (flag & 1) sub_1415a743c(this, 0x58); return this
NativeFunction3* NativeFunction3::DeletingDtor_Global_BoolBoolBool(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(140a2a9f0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a2cea0  name: BSScript::NativeFunction3<BSScript::StaticFunctionTag,void,float,float,float>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction3@UStaticFunctionTag@BSScript@@XMMM@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction3@UStaticFunctionTag@BSScript@@XMMM@BSScript)
bool NativeFunction3::MarshallAndDispatch_Global_FloatFloatFloat(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a2cea0);
    return script::MarshallAndDispatch<script::StaticFunctionTag, script::InlineNone, float, float, float>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a2d300  name: BSScript::NativeFunction3<BSScript::StaticFunctionTag,void,bool,bool,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction3@UStaticFunctionTag@BSScript@@X_N_N_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction3@UStaticFunctionTag@BSScript@@X_N_N_N@BSScript)
bool NativeFunction3::MarshallAndDispatch_Global_BoolBoolBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a2d300);
    return script::MarshallAndDispatch<script::StaticFunctionTag, script::InlineNone, bool, bool, bool>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a55b10  name: BSScript::NativeFunction3<TESObjectREFR,bool,float,float,float>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; the LE vtable of the class has the same number of slots and this function there; 295 of 295 other sourced functions in this slot have the name)
// Deleting dtor: base dtor, optional sized delete (0x58) when flag bit0 set, returns this.
long long NativeFunction3::DeletingDtor_TESObjectREFR_FloatFloatFloat_ToBool(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a55b10);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return ((long long)this);
}

// sub_140a5b460  name: BSScript::NativeFunction3<TESObjectREFR,bool,float,float,float>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction3@VTESObjectREFR@@_NMMM@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction3@VTESObjectREFR@@_NMMM@BSScript +1 more)
bool NativeFunction3::MarshallAndDispatch_TESObjectREFR_FloatFloatFloat_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a5b460);
    return script::MarshallAndDispatch<TESObjectREFR, bool, float, float, float>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a61650  name: BSScript::NativeFunction3<TESQuest,void,unsigned int,bool,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction3<TESQuest,void,unsigned int,bool,bool>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a61650: calls sub_1414aa340(self); if (flag & 1) sub_1415a743c(self, 0x58); returns self.
NativeFunction3* NativeFunction3::DeletingDtor_TESQuest(unsigned int flag) {
    SKD_FN(140a61650);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flag & 1)
        operator_delete_sized(this, 0x58);
    return this;
}
