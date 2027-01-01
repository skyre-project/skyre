// NativeFunction2: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction2.h
#include "deleting_destructor.h"
#include "script_classes.h"
#include "types/BSScript__StackFrame.h"
#include "types/BSScript__Stack.h"
#include "types/Character.h"
#include "types/BGSRefAlias.h"
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/NativeFunction2.h"
#include "types/SkyrimScript__HandlePolicy.h"
#include <stdint.h>
#include <intrin.h>
#include <string.h>
#include "types/BSScript__Object.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
#include "singletons.h"


// sub_1409fde10  name: BSScript::NativeFunction2<ActiveEffect,void,Actor *,TESObjectREFR *>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
NativeFunction2* NativeFunction2::DeletingDtor_ActiveEffect_ActorTESObjectREFR(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1409fde10);
    return DeletingDestructor<script::NativeFunctionBase>(this, flags);
}

// sub_1409fe750  name: BSScript::NativeFunction2<ActiveEffect,void,Actor *,TESObjectREFR *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction2::MarshallAndDispatch_ActiveEffect_ActorTESObjectREFR(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(1409fe750);
    return script::MarshallAndDispatch<ActiveEffect, script::InlineNone, script::Inline<Actor*>, TESObjectREFR*>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a0ce70  name: BSScript::NativeFunction2<Actor,void,SpellItem & __ptr64,TESObjectREFR * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<Actor,void,SpellItem & __ptr64,TESObjectREFR * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction2* NativeFunction2::DeletingDtor_Actor_SpellItemTESObjectREFR(unsigned int flags) {
    SKD_FN(140a0ce70);
    return DeletingDestructor<script::NativeFunctionBase>(this, flags);
}

// sub_140a0d170  name: BSScript::NativeFunction2<Actor,bool,TESIdleForm * __ptr64,TESObjectREFR * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<Actor,bool,TESIdleForm * __ptr64,TESObjectREFR * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a0d170: scalar deleting dtor; base dtor, then optional sized free (size 0x58) when flag bit 0 set.
NativeFunction2* NativeFunction2::DeletingDtor_Actor_TESIdleFormTESObjectREFR_ToBool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a0d170);
    return DeletingDestructor<script::NativeFunctionBase>(this, flags);
}

// sub_140a10ee0  name: BSScript::NativeFunction2<Actor,void,SpellItem &,TESObjectREFR *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction2::MarshallAndDispatch_Actor_SpellItemTESObjectREFR(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a10ee0);
    return script::MarshallAndDispatch<Actor, void, SpellItem&, TESObjectREFR*>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a120e0  name: BSScript::NativeFunction2<Actor,bool,TESIdleForm *,TESObjectREFR *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction2::MarshallAndDispatch_Actor_TESIdleFormTESObjectREFR_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a120e0);
    return script::MarshallAndDispatch<Actor, bool, TESIdleForm*, TESObjectREFR*>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a15490  name: BSScript::NativeFunction2<BGSBaseAlias,void,Actor *,TESObjectREFR *>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// sub_140a15490: scalar deleting destructor (base dtor, then optional sized delete of 0x58 bytes); returns this.
NativeFunction2* NativeFunction2::DeletingDtor_BGSBaseAlias_ActorTESObjectREFR(unsigned int flags) {
    SKD_FN(140a15490);
    return DeletingDestructor<script::NativeFunctionBase>(this, flags);
}

// sub_140a15a00  name: BSScript::NativeFunction2<BGSBaseAlias,void,Actor *,TESObjectREFR *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction2::MarshallAndDispatch_BGSBaseAlias_ActorTESObjectREFR(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a15a00);
    return script::MarshallAndDispatch<BGSBaseAlias, script::InlineNone, script::Inline<Actor*>, TESObjectREFR*>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a39100  name: BSScript::NativeFunction2<TESForm,void,Actor *,TESObjectREFR *>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
NativeFunction2* NativeFunction2::DeletingDtor_TESForm_ActorTESObjectREFR(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a39100);
    return DeletingDestructor<script::NativeFunctionBase>(this, flags);
}

// sub_140a399d0  name: BSScript::NativeFunction2<TESForm,void,Actor *,TESObjectREFR *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
bool NativeFunction2::MarshallAndDispatch_TESForm_ActorTESObjectREFR(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a399d0);
    return script::MarshallAndDispatch<TESForm, script::InlineNone, script::Inline<Actor*>, TESObjectREFR*>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}
