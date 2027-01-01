// NativeFunction1: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction1.h
#include "script_classes.h"
#include "types/BSScript__StackFrame.h"
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/NativeFunction1.h"
#include <stdint.h>

extern "C" void BSScript_NF_util_NativeFunctionBase_dtor(BSScript__NF_util__NativeFunctionBase* self);  // 1414aa340
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
struct Variant {
    unsigned long long data[2];
    ~Variant();
};

extern "C" void BSScript_Variable_Cleanup(Variant* v);  // 141491a00

Variant::~Variant() {
    BSScript_Variable_Cleanup(this);
}

}

// sub_140a0c830  name: BSScript::NativeFunction1<Actor,SpellItem * __ptr64,unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<Actor,SpellItem * __ptr64,unsigned int>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting destructor: base dtor sub_1414aa340, then if (flags & 1) free 0x58-byte object; returns this.
NativeFunction1* NativeFunction1::DeletingDtor_Actor_UInt_ToSpellItem(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a0c830);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0c870  name: BSScript::NativeFunction1<Actor,TESObjectARMO *,unsigned int>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// sub_140a0c870: scalar deleting destructor wrapper (base dtor, optional free of 0x58-byte object, returns this)
NativeFunction1* NativeFunction1::DeletingDtor_Actor_UInt_ToTESObjectARMO(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a0c870);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0f460  name: BSScript::NativeFunction1<Actor,SpellItem *,unsigned int>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction1::MarshallAndDispatch_Actor_UInt_ToSpellItem(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a0f460);
    return script::MarshallAndDispatch<Actor, script::Created<SpellItem, 0x140a09810>, unsigned>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a2a4f0  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,BSFixedString const &,unsigned int>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// sub_140a2a4f0: conditional teardown of object (flag bit0 -> release with size 0x58), returns self.
NativeFunction1* NativeFunction1::DeletingDtor_Global_UInt_ToString(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a2a4f0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)  // bit0: free the object (size 0x58)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a2a630  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,TESForm *,unsigned int>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// sub_140a2a630: scalar deleting dtor shape; calls base dtor, frees 0x58-byte object if flags&1, returns this
NativeFunction1* NativeFunction1::DeletingDtor_Global_UInt_ToTESForm(unsigned int flags) {
    SKD_FN(140a2a630);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a2ff10  name: BSScript::NativeFunction1<BGSListForm,TESForm * __ptr64,unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<BGSListForm,TESForm * __ptr64,unsigned int>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a2ff10: scalar deleting destructor thunk (base dtor, then optional free of 0x58 bytes), returns this
NativeFunction1* NativeFunction1::DeletingDtor_BGSListForm_UInt_ToTESForm(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a2ff10);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a61510  name: BSScript::NativeFunction1<TESQuest,BGSBaseAlias * __ptr64,unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESQuest,BGSBaseAlias * __ptr64,unsigned int>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a61510: calls sub_1414aa340(self); if (flag & 1) calls sub_1415a743c(self, 0x58); returns self.
NativeFunction1* NativeFunction1::DeletingDtor_TESQuest_UInt_ToBGSBaseAlias(unsigned int flag) {
    SKD_FN(140a61510);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // Bit 0 of flag requests release of the 0x58-byte object.
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a64810  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,TESWeather * __ptr64,unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<BSScript::StaticFunctionTag,TESWeather * __ptr64,unsigned int>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a64810: calls sub_1414aa340(self); if flag bit0 set, calls sub_1415a743c; returns self.
NativeFunction1* NativeFunction1::DeletingDtor_Global_UInt_ToTESWeather(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a64810);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x58);
    return this;
}
