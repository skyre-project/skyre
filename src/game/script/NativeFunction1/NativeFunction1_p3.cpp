// NativeFunction1: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction1.h
#include "types/BSScript__StackFrame.h"
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/NativeFunction1.h"
#include <stdint.h>

// Opaque_140a09810_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a09810_key;
extern "C" void BSScript_NF_util_NativeFunctionBase_dtor(BSScript__NF_util__NativeFunctionBase* self);  // 1414aa340
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
struct Variant {
    unsigned long long data[2];
    ~Variant();
};

extern "C" unsigned long long* BSScript_TypeTraits_SpellItem_CreateVarFromValue(unsigned long long* result, Opaque_140a09810_key* a2, void* a3);
extern "C" long long BSScript_TypeTraits_Actor_ExtractFromVariable(unsigned* self);  // 140a0d920
extern "C" void BSScript_Variable_Cleanup(Variant* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(unsigned long long* dst, unsigned long long* src);  // 141491b00
extern "C" unsigned int BSScript_Stack_GetPageForFrame(void* rcx, void* rdx);  // 14149e7f0
extern "C" long long BSScript_Stack_GetStackFrameVariable(char* self, void* a, void* b, unsigned idx);  // 14149e860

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
// Extracts an integer argument, invokes the callback at +0x50, constructs a Variant via sub_140a09810, and assigns it.
bool NativeFunction1::InvokeWithIntArg(unsigned* ctx /* src: GUESS (low) */, void* ctxObj /* src: GUESS (low) */, unsigned int slot /* src: GUESS (low) */, unsigned long long* out /* src: GUESS (medium) */, void* stackFrame__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* stackFrame = (BSScript__StackFrame*)stackFrame__p;
    SKD_FN(140a0f460);
    unsigned int argIndex = BSScript_Stack_GetPageForFrame(stackFrame->parent, stackFrame);  // src: GUESS (medium)
    int paramValue = 0;  // src: GUESS (medium)
    if (stackFrame->size > 0) {
        int* argVar = (int*)BSScript_Stack_GetStackFrameVariable((char*)stackFrame->parent, stackFrame, nullptr, argIndex);  // src: GUESS (medium)
        unsigned int typeTag = *argVar;  // src: GUESS (medium)
        if (typeTag >= 0x10) {
            bool isSpecial = (typeTag - 0xB) <= 4 || (typeTag & 1) != 0;  // src: GUESS (low)
            typeTag = isSpecial ? 0xB : 1;
        }
        int intValue = (typeTag == 3) ? argVar[2] : 0;  // src: GUESS (medium)
        paramValue = (intValue >= 0) ? intValue : 0;
    }
    void* (*callback)(void*, unsigned int, long long, int) =  // src: GUESS (medium)
        *(void* (**)(void*, unsigned int, long long, int))(&this->stub);
    long long handle = ((long long (*)(unsigned*, void*))BSScript_TypeTraits_Actor_ExtractFromVariable)(ctx, ctxObj);  // src: GUESS (medium) // valid object handle from ctx
    if (handle) {
        Opaque_140a09810_key* result = (Opaque_140a09810_key*)callback(ctxObj, slot, handle, paramValue);  // src: GUESS (medium)
        Variant wrapped;  // src: GUESS (medium)
        BSScript_TypeTraits_SpellItem_CreateVarFromValue(wrapped.data, result, ctxObj);
        BSScript_Variable_Assign(out, wrapped.data);
        return true;
    }
    return false;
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
