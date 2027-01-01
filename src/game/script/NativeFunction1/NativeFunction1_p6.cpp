// NativeFunction1: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction1.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NativeFunction1.cpp.
#include "script_classes.h"
#include "types/BSScript__StackFrame.h"
#include "types/TESGlobal.h"
#include "types/TESForm.h"
#include "types/TESFaction.h"
#include "types/TESObjectCELL.h"
#include "types/BGSRefAlias.h"
#include "types/NativeFunction1.h"
#include <intrin.h>
#include <windows.h>
#include <string.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
#include "singletons.h"

// BSScript::Stack::GetFrameVariableObjectHandle
namespace {
typedef unsigned (*Fn5)(void*, unsigned, long long, void*, unsigned long long);
}
namespace {
typedef unsigned int (*Fn4)(long long, unsigned int, long long, long long);
}
typedef void (*CbFn)(void*, unsigned, void*, float);

// sub_140a0f1b0  name: BSScript::NativeFunction1<Actor,int,TESFaction *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
bool NativeFunction1::MarshallAndDispatch_Actor_TESFaction_ToInt(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a0f1b0);
    return script::MarshallAndDispatch<Actor, int, TESFaction*>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a10ba0  name: BSScript::NativeFunction1<Actor,bool,TESForm *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
bool NativeFunction1::MarshallAndDispatch_Actor_TESForm_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a10ba0);
    return script::MarshallAndDispatch<Actor, bool, TESForm*>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a15870  name: BSScript::NativeFunction1<BGSBaseAlias,void,float>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction1@VBGSBaseAlias@@XM@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction1@VBGSBaseAlias@@XM@BSScript)
bool NativeFunction1::MarshallAndDispatch_BGSBaseAlias_Float(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a15870);
    return script::MarshallAndDispatch<BGSBaseAlias, script::InlineNone, float>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a1ecf0  name: BSScript::NativeFunction1<BGSSoundCategory,void,float>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction1@VBGSSoundCategory@@XM@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction1@VBGSSoundCategory@@XM@BSScript)
bool NativeFunction1::MarshallAndDispatch_BGSSoundCategory_Float(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a1ecf0);
    return script::MarshallAndDispatch<BGSSoundCategory, script::InlineNone, float>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a30350  name: BSScript::NativeFunction1<BGSListForm,int,TESForm *>::MarshallAndDispatch  // src: FO4_PDB (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
bool NativeFunction1::MarshallAndDispatch_BGSListForm_TESForm_ToInt(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a30350);
    return script::MarshallAndDispatch<BGSListForm, int, TESForm*>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a3a360  name: BSScript::NativeFunction1<TESGlobal,void,float>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction1@VTESGlobal@@XM@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction1@VTESGlobal@@XM@BSScript)
bool NativeFunction1::MarshallAndDispatch_TESGlobal_Float(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a3a360);
    return script::MarshallAndDispatch<TESGlobal, script::InlineNone, float>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a3ad20  name: BSScript::NativeFunction1<TESImageSpaceModifier,void,float>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction1@VTESImageSpaceModifier@@XM@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction1@VTESImageSpaceModifier@@XM@BSScript)
bool NativeFunction1::MarshallAndDispatch_TESImageSpaceModifier_Float(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a3ad20);
    return script::MarshallAndDispatch<TESImageSpaceModifier, script::InlineNone, float>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a40460  name: BSScript::NativeFunction1<TESObjectCELL,void,float>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction1@VTESObjectCELL@@XM@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction1@VTESObjectCELL@@XM@BSScript)
bool NativeFunction1::MarshallAndDispatch_TESObjectCELL_Float(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a40460);
    return script::MarshallAndDispatch<TESObjectCELL, script::InlineNone, float>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}
