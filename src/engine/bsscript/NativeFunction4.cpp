// NativeFunction4: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction4.h
#include "script_classes.h"
#include "types/BSScript__StackFrame.h"
#include "types/BSScript__Stack.h"
#include "types/BSScript__Object.h"
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/NativeFunction4.h"
#include "types/SkyrimScript__HandlePolicy.h"
#include <stdint.h>
#include "types/TESObjectREFR.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "singletons.h"

extern "C" void BSScript_NF_util_NativeFunctionBase_dtor(BSScript__NF_util__NativeFunctionBase* self);  // 1414aa340
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void BSScript_Variable_Cleanup(void* variant);  // 141491a00
// sub_140a0d270  name: BSScript::NativeFunction4<Actor,bool,bool,BGSListForm *,bool,bool>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// sub_140a0d270: scalar deleting thunk; base dtor, then sized free (0x58) if flag bit 0 set; returns this.
NativeFunction4* NativeFunction4::DeletingDtor_Actor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a0d270);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a126f0  name: BSScript::NativeLatentFunction4<Actor,int,bool,BGSListForm*,bool,bool>::MarshallAndDispatch  // src: COMMONLIB (NativeFunctionBase vtable slot 0x16: bool MarshallAndDispatch(Variable&, VirtualMachine&, VMStackID, Variable&, const StackFrame&); class from RTTI, vtbl_141998ee8)
bool NativeFunction4::MarshallAndDispatch(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a126f0);
    // Latent: the native itself answers with a bool, the int of the name is what the script gets in the end.
    return script::MarshallAndDispatch<Actor, bool, bool, script::Inline<BGSListForm*>, bool, bool>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a1a540  name: BSScript::NativeFunction6<BGSMessage,void,BSFixedString const & __ptr64,float,float,int,BSFixedString const & __ptr64,int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction6<BGSMessage,void,BSFixedString const & __ptr64,float,float,int,BSFixedString const & __ptr64,int>::`scalar deleting destructor', tufill sim 0.74)
NativeFunction4* NativeFunction4::Destruct_140a1a540(unsigned int flags) {
    SKD_FN(140a1a540);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 requests freeing the object itself (size 0x58)
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a1a8a0  name: BSScript::NativeFunction4<BGSMessage,void,BSFixedString const &,float,float,int>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
bool NativeFunction4::MarshallAndDispatch_BGSMessage_StringFloatFloatInt(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a1a8a0);
    return script::MarshallAndDispatch<BGSMessage, script::InlineNone, const BSFixedString&, float, float, int>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a2aa30  name: BSScript::NativeFunction4<BSScript::StaticFunctionTag,Actor * __ptr64,float,float,float,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction4<BSScript::StaticFunctionTag,Actor * __ptr64,float,float,float,float>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a2aa30: scalar deleting dtor (base dtor, then conditional free of 0x58-byte object)
NativeFunction4* NativeFunction4::DeletingDtor_Global_FloatFloatFloatFloat_ToActor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140a2aa30);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of the flags requests freeing the 0x58-byte object
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a2aa70  name: BSScript::NativeFunction4<BSScript::StaticFunctionTag,void,bool,bool,float,float>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 288 of 288 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_140a2aa70: scalar deleting destructor; calls base dtor, frees 0x58-byte object if flag bit 0 set, returns this.
NativeFunction4* NativeFunction4::DeletingDtor_Global_BoolBoolFloatFloat(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(140a2aa70);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((freeFlag & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a2aab0  name: BSScript::NativeFunction4<BSScript::StaticFunctionTag,bool,TESObjectREFR *,BSFixedString const &,TESObjectREFR *,BSFixedString const &>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// sub_140a2aab0: scalar deleting destructor (dtor, then sized delete if flag bit0 set), returns this
NativeFunction4* NativeFunction4::DeletingDtor_Global_TESObjectREFRStringTESObjectREFRString_ToBool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a2aab0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit0 requests freeing the object itself (sized delete, 0x58 bytes)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a2d540  name: BSScript::NativeFunction4<BSScript::StaticFunctionTag,Actor *,float,float,float,float>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction4::MarshallAndDispatch_Global_FloatFloatFloatFloat_ToActor(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a2d540);
    return script::MarshallAndDispatch<script::StaticFunctionTag, script::Created<Actor, 0x140a28f20>, float, float, float, float>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a55b90  name: BSScript::NativeFunction4<TESObjectREFR,TESObjectREFR *,TESForm *,unsigned int,bool,bool>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
NativeFunction4* NativeFunction4::DeletingDtor_TESObjectREFR_TESFormUIntBoolBool_ToTESObjectREFR(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a55b90);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x58);
    return this;
}

// sub_140a55bd0  name: BSScript::NativeFunction4<TESObjectREFR,bool,float,float,float,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction4<TESObjectREFR,bool,float,float,float,float>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a55bd0: scalar deleting destructor (base dtor, then sized free of 0x58 bytes if flag bit0 set); returns this.
NativeFunction4* NativeFunction4::DeletingDtor_TESObjectREFR_FloatFloatFloatFloat_ToBool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a55bd0);
    // base destructor runs first, then the object is freed only when bit0 requests it
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a55c10  name: BSScript::NativeFunction4<TESObjectREFR,bool,TESForm * __ptr64,unsigned int,bool,TESObjectREFR * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction4<TESObjectREFR,bool,TESForm * __ptr64,unsigned int,bool,TESObjectREFR * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a55c10: calls sub_1414aa340(self); if (flags & 1) sub_1415a743c(self, 0x58); returns self.
NativeFunction4* NativeFunction4::DeletingDtor_TESObjectREFR_TESFormUIntBoolTESObjectREFR_ToBool(unsigned int flags) {
    SKD_FN(140a55c10);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a5b840  name: BSScript::NativeFunction4<TESObjectREFR,TESObjectREFR *,TESForm *,unsigned int,bool,bool>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction4::MarshallAndDispatch_TESObjectREFR_TESFormUIntBoolBool_ToTESObjectREFR(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a5b840);
    return script::MarshallAndDispatch<TESObjectREFR, script::Created<TESObjectREFR, 0x140a535d0>, TESForm*, unsigned, bool, bool>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a5ba40  name: BSScript::NativeFunction4<TESObjectREFR,bool,float,float,float,float>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction4@VTESObjectREFR@@_NMMMM@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction4@VTESObjectREFR@@_NMMMM@BSScript +1 more)
bool NativeFunction4::MarshallAndDispatch_TESObjectREFR_FloatFloatFloatFloat_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a5ba40);
    return script::MarshallAndDispatch<TESObjectREFR, bool, float, float, float, float>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a5bcd0  name: BSScript::NativeFunction4<TESObjectREFR,bool,TESForm *,unsigned int,bool,TESObjectREFR *>::MarshallAndDispatch  // src: FO4_PDB (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
bool NativeFunction4::MarshallAndDispatch_TESObjectREFR_TESFormUIntBoolTESObjectREFR_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a5bcd0);
    return script::MarshallAndDispatch<TESObjectREFR, bool, TESForm*, unsigned, bool, script::InlineFrame<TESObjectREFR*>>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}
