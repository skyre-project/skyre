// NativeFunction8: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction8.h
#include "script_classes.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__Stack.h"
#include "types/BSScript__Object.h"
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/NativeFunction8.h"
#include <stdint.h>
#include <new>
#include "types/SkyrimScript__HandlePolicy.h"
#include "global_names.h"  // global names

extern "C" void BSScript_NF_util_NativeFunctionBase_dtor(BSScript__NF_util__NativeFunctionBase* self);  // 1414aa340
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
struct Variant {
    unsigned long long f0;
    unsigned long long f8;

    __forceinline Variant() : f0(0), f8(0) {
        *(unsigned int*)&f0 = 0;
    }
    __forceinline ~Variant() {
        this->destroy();
    }
    __forceinline void destroy();
};
}
extern "C" void BSScript_Variable_Cleanup(void* variant);  // 141491a00
__forceinline void Variant::destroy() {
    BSScript_Variable_Cleanup(this);
}

// sub_140a55d10  name: BSScript::NativeFunction8<TESObjectREFR,void,float,float,float,float,float,float,float,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction8<TESObjectREFR,void,float,float,float,float,float,float,float,float>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a55d10: call init on self; if (flags & 1) call dtor-helper(self, 0x58); return self.
NativeFunction8* NativeFunction8::DeletingDtor_TESObjectREFR_FloatFloatFloatFloatFloatFloatFloatFloat(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a55d10);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a55d50  name: BSScript::NativeFunction8<TESObjectREFR,bool,BGSImpactDataSet * __ptr64,BSFixedString const & __ptr64,float,float,float,float,bool,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction8<TESObjectREFR,bool,BGSImpactDataSet * __ptr64,BSFixedString const & __ptr64,float,float,float,float,bool,bool>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a55d50: scalar deleting dtor (base dtor, conditional sized free of 0x58 bytes, returns this)
NativeFunction8* NativeFunction8::DeletingDtor_TESObjectREFR_BGSImpactDataSetStringFloatFloatFloatFloatBoolBool_ToBool(unsigned int flags) {
    SKD_FN(140a55d50);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of flags requests the sized delete of the 0x58-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a5c5e0  name: BSScript::NativeFunction8<TESObjectREFR,void,float,float,float,float,float,float,float,float>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction8@VTESObjectREFR@@XMMMMMMMM@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction8@VTESObjectREFR@@XMMMMMMMM@BSScript)
bool NativeFunction8::MarshallAndDispatch_TESObjectREFR_FloatFloatFloatFloatFloatFloatFloatFloat(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a5c5e0);
    return script::MarshallAndDispatch<TESObjectREFR, void, float, float, float, float, float, float, float, float>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a5ca40  name: BSScript::NativeFunction8<TESObjectREFR,bool,BGSImpactDataSet*,const BSFixedString&,float,float,float,float,bool,bool>::MarshallAndDispatch  // src: COMMONLIB (NativeFunctionBase vtable slot 0x16: bool MarshallAndDispatch(Variable&, VirtualMachine&, VMStackID, Variable&, const StackFrame&); class from RTTI, vtbl_1419ae500)
bool NativeFunction8::MarshallAndDispatch(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a5ca40);
    return script::MarshallAndDispatch<TESObjectREFR, script::Late<bool>, script::Inline<BGSImpactDataSet*>, const BSFixedString&, float, float, float, float, bool, bool>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}
