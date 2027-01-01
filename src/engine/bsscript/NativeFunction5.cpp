// NativeFunction5: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction5.h
#include "script_classes.h"
#include "types/BSScript__Stack.h"
#include "types/BSScript__StackFrame.h"
#include "types/BSScript__Object.h"
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/NativeFunction5.h"
#include <stdint.h>
#include "types/SkyrimScript__HandlePolicy.h"
#include "types/BSScript__Variable.h"
#include "global_names.h"  // global names
#include "singletons.h"

extern "C" void BSScript_NF_util_NativeFunctionBase_dtor(BSScript__NF_util__NativeFunctionBase* self);  // 1414aa340
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct TESObjectREFR;

// sub_140a16420  name: BSScript::NativeFunction5<BGSKeyword,void,BGSLocation * __ptr64,TESObjectREFR * __ptr64,TESObjectREFR * __ptr64,unsigned int,unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction5<BGSKeyword,void,BGSLocation * __ptr64,TESObjectREFR * __ptr64,TESObjectREFR * __ptr64,unsigned int,unsigned int>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting-dtor wrapper: runs base dtor sub_1414aa340, frees conditionally (size 0x58), returns this.
NativeFunction5* NativeFunction5::DeletingDtor_BGSKeyword_BGSLocationTESObjectREFRTESObjectREFRUIntUInt(unsigned int freeAfter /* src: GUESS (medium) (bit 0 gates the free call) */) {
    SKD_FN(140a16420);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((freeAfter & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a16460  name: BSScript::NativeFunction5<BGSKeyword,bool,BGSLocation * __ptr64,TESObjectREFR * __ptr64,TESObjectREFR * __ptr64,unsigned int,unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction5<BGSKeyword,bool,BGSLocation * __ptr64,TESObjectREFR * __ptr64,TESObjectREFR * __ptr64,unsigned int,unsigned int>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a16460: scalar deleting dtor - base dtor, then sized delete (0x58) if flag bit0 set; returns this.
NativeFunction5* NativeFunction5::DeletingDtor_BGSKeyword_BGSLocationTESObjectREFRTESObjectREFRUIntUInt_ToBool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a16460);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a166e0  name: BSScript::NativeFunction5<BGSKeyword,void,BGSLocation *,TESObjectREFR *,TESObjectREFR *,unsigned int,unsigned int>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
bool NativeFunction5::MarshallAndDispatch_BGSKeyword_BGSLocationTESObjectREFRTESObjectREFRUIntUInt(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a166e0);
    return script::MarshallAndDispatch<BGSKeyword, script::InlineNone, BGSLocation*, TESObjectREFR*, TESObjectREFR*, unsigned, unsigned>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a16960  name: BSScript::NativeFunction5<BGSKeyword,bool,BGSLocation *,TESObjectREFR *,TESObjectREFR *,unsigned int,unsigned int>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction5::MarshallAndDispatch_BGSKeyword_BGSLocationTESObjectREFRTESObjectREFRUIntUInt_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a16960);
    return script::MarshallAndDispatch<BGSKeyword, bool, BGSLocation*, TESObjectREFR*, TESObjectREFR*, unsigned, unsigned>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a2aaf0  name: BSScript::NativeFunction5<BSScript::StaticFunctionTag,TESObjectREFR * __ptr64,BGSListForm * __ptr64,float,float,float,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction5<BSScript::StaticFunctionTag,TESObjectREFR * __ptr64,BGSListForm * __ptr64,float,float,float,float>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a2aaf0: scalar deleting destructor thunk (base dtor, then sized free of 0x58 bytes if flag bit 0 is set).
NativeFunction5* NativeFunction5::DeletingDtor_Global_BGSListFormFloatFloatFloatFloat_ToTESObjectREFR(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140a2aaf0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of the flags requests freeing the object's 0x58-byte storage
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a2ab30  name: BSScript::NativeFunction5<BSScript::StaticFunctionTag,TESObjectREFR * __ptr64,TESForm * __ptr64,float,float,float,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction5<BSScript::StaticFunctionTag,TESObjectREFR * __ptr64,TESForm * __ptr64,float,float,float,float>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a2ab30: scalar deleting dtor; base dtor, then optional free of 0x58-byte object when flags&1
NativeFunction5* NativeFunction5::DeletingDtor_Global_TESFormFloatFloatFloatFloat_ToTESObjectREFR(unsigned int flags) {
    SKD_FN(140a2ab30);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // flags bit 0 selects heap-free of the whole 0x58-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a2ab70  name: BSScript::NativeFunction5<BSScript::StaticFunctionTag,void,BSFixedString const &,bool,bool,bool,bool>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 288 of 288 other functions with a known name in this slot have it)
// sub_140a2ab70: scalar deleting destructor (base dtor; if (flags&1) free(this, 0x58); return this)
NativeFunction5* NativeFunction5::DeletingDtor_Global_StringBoolBoolBoolBool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a2ab70);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a2dba0  name: BSScript::NativeFunction5<BSScript::StaticFunctionTag,TESObjectREFR *,BGSListForm *,float,float,float,float>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction5::MarshallAndDispatch_Global_BGSListFormFloatFloatFloatFloat_ToTESObjectREFR(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a2dba0);
    return script::MarshallAndDispatch<script::StaticFunctionTag, script::Created<TESObjectREFR, 0x140a29480>, script::Inline<BGSListForm*>, float, float, float, float>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a2ded0  name: BSScript::NativeFunction5<StaticFunctionTag,TESObjectREFR*,TESForm*,float,float,float,float>::MarshallAndDispatch  // src: COMMONLIB (NativeFunctionBase vtable slot 0x16: bool MarshallAndDispatch(Variable&, VirtualMachine&, VMStackID, Variable&, const StackFrame&); class from RTTI, vtbl_1419a0098)
bool NativeFunction5::MarshallAndDispatch(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a2ded0);
    return script::MarshallAndDispatch<script::StaticFunctionTag, script::Created<TESObjectREFR, 0x140a29480>, script::Inline<TESForm*>, float, float, float, float>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a55c50  name: BSScript::NativeFunction5<TESObjectREFR,void,TESObjectREFR * __ptr64,BSFixedString const & __ptr64,float,float,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction5<TESObjectREFR,void,TESObjectREFR * __ptr64,BSFixedString const & __ptr64,float,float,float>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a55c50: calls sub_1414aa340(this); if (flag & 1) sub_1415a743c(this, 0x58); returns this.
NativeFunction5* NativeFunction5::DeletingDtor_TESObjectREFR_TESObjectREFRStringFloatFloatFloat(unsigned int freeMemory /* src: GUESS (low) */) {
    SKD_FN(140a55c50);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (freeMemory & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a55c90  name: BSScript::NativeFunction5<TESObjectREFR,bool,BSFixedString const & __ptr64,BSFixedString const & __ptr64,TESObjectREFR * __ptr64,BSFixedString const & __ptr64,BSFixedString const & __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction5<TESObjectREFR,bool,BSFixedString const & __ptr64,BSFixedString const & __ptr64,TESObjectREFR * __ptr64,BSFixedString const & __ptr64,BSFixedString const & __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a55c90: scalar deleting dtor thunk; base dtor, then sized free (0x58) if flag bit 0 set.
NativeFunction5* NativeFunction5::DeletingDtor_TESObjectREFR_StringStringTESObjectREFRStringString_ToBool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a55c90);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 requests freeing the 0x58-byte allocation
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a55cd0  name: BSScript::NativeFunction5<TESObjectREFR,bool,TESObjectREFR *,float,float,float,bool>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// sub_140a55cd0: scalar deleting destructor (base dtor, then sized free of 0x58 bytes if flag bit 0 set); returns this.
NativeFunction5* NativeFunction5::DeletingDtor_TESObjectREFR_TESObjectREFRFloatFloatFloatBool_ToBool(unsigned int flags) {
    SKD_FN(140a55cd0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}
