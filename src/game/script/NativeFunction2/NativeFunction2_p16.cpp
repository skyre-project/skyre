// NativeFunction2: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction2.h
#include "deleting_destructor.h"
#include "script_classes.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__Stack.h"
#include "types/SkyrimScript__HandlePolicy.h"
#include "types/BSScript__StackFrame.h"
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/NativeFunction2.h"
#include <intrin.h>
#include <windows.h>
#include <stdint.h>
#include "types/TESForm.h"
#include <string.h>
#include <stddef.h>
#include "types/BSScript__Object.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "singletons.h"

struct Variant;
extern "C" unsigned* BSScript_Variable_AsObjectReference(unsigned* p);  // 141490780
extern "C" void BSScript_Variable_Cleanup(Variant* v);  // 141491a00
extern "C" long long BSScript_Stack_GetStackFrameVariable(char* self, void* a, void* b, unsigned idx);  // 14149e860
extern "C" unsigned BSScript_Stack_GetPageForFrame(BSScript__Stack* self, unsigned long long addr);  // 14149e7f0
namespace {
struct Guard {
    unsigned long long v[2];
    ~Guard();
};
Guard::~Guard() { BSScript_Variable_Cleanup((Variant*)v); }
}
typedef unsigned char (*FnV13)(void*, unsigned, void*, unsigned long long, unsigned long long);
typedef unsigned long long (*fn_get4)(unsigned long long*, unsigned int, unsigned int, unsigned long long);
typedef unsigned char (*fn_cb)(unsigned long long, unsigned int, unsigned long long, unsigned long long, unsigned long long);
// (table, addr): addr was missing
typedef unsigned char (*DispatchFn)(long long, unsigned, long long, void*, void*);
extern "C" bool BSScript_NativeFunction2_Dispatch(const script::Variable* self, void* function, TESObjectREFR* first, TESAmmo* second, script::VirtualMachine* vm, unsigned stack, script::Variable* result) throw(...);  // 140a5e510

// sub_140a0d0f0  name: BSScript::NativeFunction2<Actor,bool,BGSAssociationType * __ptr64,Actor * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<Actor,bool,BGSAssociationType * __ptr64,Actor * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting destructor: base dtor, optional sized delete (0x58) when flags&1, returns this.
NativeFunction2* NativeFunction2::DeletingDtor_Actor_BGSAssociationTypeActor_ToBool(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a0d0f0);
    return DeletingDestructor<script::NativeFunctionBase>(this, flags);
}

// sub_140a11db0  name: BSScript::NativeFunction2<Actor,bool,BGSAssociationType *,Actor *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction2::MarshallAndDispatch_Actor_BGSAssociationTypeActor_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a11db0);
    return script::MarshallAndDispatch<Actor, bool, script::Inline<BGSAssociationType*>, script::InlineFrame<Actor*>>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a187a0  name: BSScript::NativeFunction2<BGSLocation,bool,BGSLocation * __ptr64,BGSKeyword * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<BGSLocation,bool,BGSLocation * __ptr64,BGSKeyword * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting dtor (size 0x58): base dtor, conditional sized delete, returns this.
NativeFunction2* NativeFunction2::DeletingDtor_BGSLocation_BGSLocationBGSKeyword_ToBool(unsigned int flags) {
    SKD_FN(140a187a0);
    return DeletingDestructor<script::NativeFunctionBase>(this, flags);
}

// sub_140a19300  name: BSScript::NativeFunction2<BGSLocation,bool,BGSLocation * __ptr64,BGSKeyword * __ptr64>::MarshallAndDispatch  // src: FO4_PDB (BSScript::NativeFunction2<BGSLocation,bool,BGSLocation * __ptr64,BGSKeyword * __ptr64>::MarshallAndDispatch, vtable sim 0.66)
bool NativeFunction2::MarshallAndDispatch_BGSLocation_BGSLocationBGSKeyword_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a19300);
    return script::MarshallAndDispatch<BGSLocation, bool, script::InlineFrame<BGSLocation*>, BGSKeyword*>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a216b0  name: BSScript::NativeFunction2<BSScript::StaticFunctionTag,void,BSFixedString const & __ptr64,BSFixedString const & __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<BSScript::StaticFunctionTag,void,BSFixedString const & __ptr64,BSFixedString const & __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a216b0: scalar deleting destructor thunk (base dtor, optional free of 0x58-byte object, returns this)
NativeFunction2* NativeFunction2::DeletingDtor_Global_StringString(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a216b0);
    return DeletingDestructor<script::NativeFunctionBase>(this, flags);
}

// sub_140a21ee0  name: BSScript::NativeFunction2<BSScript::StaticFunctionTag,void,BSFixedString const &,BSFixedString const &>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction2::MarshallAndDispatch_Global_StringString(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a21ee0);
    return script::MarshallAndDispatch<script::StaticFunctionTag, script::InlineNone, const BSFixedString&, const BSFixedString&>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a2a8b0  name: BSScript::NativeFunction2<BSScript::StaticFunctionTag,TESForm * __ptr64,unsigned int,BSFixedString const & __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<BSScript::StaticFunctionTag,TESForm * __ptr64,unsigned int,BSFixedString const & __ptr64>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction2* NativeFunction2::DeletingDtor_Global_UIntString_ToTESForm(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a2a8b0);
    return DeletingDestructor<script::NativeFunctionBase>(this, flags);
}

// sub_140a2ca20  name: BSScript::NativeFunction2<BSScript::StaticFunctionTag,TESForm *,unsigned int,BSFixedString const &>::MarshallAndDispatch  // src: GUESS (confidence: high) (by vtable slot: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction2::MarshallAndDispatch_Global_UIntString_ToTESForm(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a2ca20);
    return script::MarshallAndDispatch<script::StaticFunctionTag, script::Created<TESForm, 0x140a291d0>, unsigned, const BSFixedString&>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a32350  name: BSScript::NativeFunction2<ScrollItem,bool,TESObjectREFR * __ptr64,TESObjectREFR * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<ScrollItem,bool,TESObjectREFR * __ptr64,TESObjectREFR * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a32350: scalar deleting destructor (base dtor; if (flags&1) sized free 0x58; return this)
NativeFunction2* NativeFunction2::DeletingDtor_ScrollItem(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a32350);
    return DeletingDestructor<script::NativeFunctionBase>(this, flags);
}

// sub_140a323e0  name: BSScript::NativeFunction2<ScrollItem,bool,TESObjectREFR *,TESObjectREFR *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction2::MarshallAndDispatch_ScrollItem_TESObjectREFRTESObjectREFR_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a323e0);
    return script::MarshallAndDispatch<script::Inline<ScrollItem>, bool, TESObjectREFR*, TESObjectREFR*>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a338a0  name: BSScript::NativeFunction2<SpellItem,bool,TESObjectREFR * __ptr64,TESObjectREFR * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<SpellItem,bool,TESObjectREFR * __ptr64,TESObjectREFR * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a338a0: scalar deleting destructor (base dtor, then sized delete if flags&1), returns this
NativeFunction2* NativeFunction2::DeletingDtor_SpellItem(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a338a0);
    return DeletingDestructor<script::NativeFunctionBase>(this, flags);
}

// sub_140a33c30  name: BSScript::NativeFunction2<SpellItem,bool,TESObjectREFR *,TESObjectREFR *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
bool NativeFunction2::MarshallAndDispatch_SpellItem_TESObjectREFRTESObjectREFR_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a33c30);
    return script::MarshallAndDispatch<SpellItem, bool, TESObjectREFR*, TESObjectREFR*>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a55690  name: BSScript::NativeFunction2<TESObjectREFR,void,BSFixedString const & __ptr64,BSFixedString const & __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<TESObjectREFR,void,BSFixedString const & __ptr64,BSFixedString const & __ptr64>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction2* NativeFunction2::DeletingDtor_TESObjectREFR_StringString(unsigned int flag) {
    SKD_FN(140a55690);
    return DeletingDestructor<script::NativeFunctionBase>(this, flag);
}

// sub_140a55890  name: BSScript::NativeFunction2<TESObjectREFR,bool,BSFixedString const & __ptr64,BSFixedString const & __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<TESObjectREFR,bool,BSFixedString const & __ptr64,BSFixedString const & __ptr64>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction2* NativeFunction2::DeletingDtor_TESObjectREFR_StringString_ToBool(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140a55890);
    return DeletingDestructor<script::NativeFunctionBase>(this, deleteFlags);
}

// sub_140a598f0  name: BSScript::NativeFunction2<TESObjectREFR,void,BSFixedString const &,BSFixedString const &>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction2::MarshallAndDispatch_TESObjectREFR_StringString(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a598f0);
    return script::MarshallAndDispatch<TESObjectREFR, void, const BSFixedString&, const BSFixedString&>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a5a430  name: BSScript::NativeFunction2<TESObjectREFR,bool,BSFixedString const &,BSFixedString const &>::MarshallAndDispatch  // src: FO4_PDB (order: BSScript::NativeFunction2<TESObjectREFR,bool,BSFixedString const & __ptr64,BSFixedString const & __ptr64>::MarshallAndDispatch; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 319, here 301)
bool NativeFunction2::MarshallAndDispatch_TESObjectREFR_StringString_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a5a430);
    return script::MarshallAndDispatch<TESObjectREFR, bool, const BSFixedString&, const BSFixedString&>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a5e4d0  name: BSScript::NativeFunction2<TESObjectWEAP,void,TESObjectREFR * __ptr64,TESAmmo * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<TESObjectWEAP,void,TESObjectREFR * __ptr64,TESAmmo * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a5e4d0: scalar deleting destructor (base dtor, then sized free if flags&1), returns this
NativeFunction2* NativeFunction2::DeletingDtor_TESObjectWEAP(unsigned int flags) {
    SKD_FN(140a5e4d0);
    return DeletingDestructor<script::NativeFunctionBase>(this, flags);
}

// sub_140a5e6f0  name: BSScript::NativeFunction2<TESObjectWEAP,void,TESObjectREFR *,TESAmmo *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
// Takes the arguments; the call is in a function of its own, sub_140a5e510.
bool NativeFunction2::MarshallAndDispatch_140a5e6f0(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, const BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a5e6f0);
    const script::Frame arguments = script::OpenFrame(arStackFrame, arVM);
    TESObjectREFR* const first = script::Argument<script::Inline<TESObjectREFR*>>::From(arguments, 0);
    TESAmmo* const second = script::Argument<script::Inline<TESAmmo*>>::From(arguments, 1);
    return BSScript_NativeFunction2_Dispatch(arSelf, this->stub, first, second, arVM, auiStackID, arRetVal);
}
