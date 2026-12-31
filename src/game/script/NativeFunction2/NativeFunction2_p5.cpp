// NativeFunction2: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction2.h
#include "types/BSScript__StackFrame.h"
#include "types/BSScript__Stack.h"
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/NativeFunction2.h"

namespace {
// Struct_140a59a20_frame: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a59a20_frame {
    unsigned char _pad_0[0x38];
    unsigned int argCount;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a59a20_frame) == 0x3C, "Struct_140a59a20_frame layout");
}

// Opaque_140a11980_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a11980_src;

// Opaque_140a59a20_tmp: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a59a20_tmp;
extern "C" void BSScript_NF_util_NativeFunctionBase_dtor(BSScript__NF_util__NativeFunctionBase* self);  // 1414aa340
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct Variant;
extern "C" unsigned BSScript_Stack_GetPageForFrame(BSScript__Stack* self, unsigned long long addr);  // 14149e7f0
extern "C" long long BSScript_Stack_GetFrameVariableObjectHandle(char* self, unsigned zero, unsigned idx, long long a3);  // 140a0dde0
extern "C" long long BSScript_TypeTraits_Actor_ExtractFromVariable(unsigned* self);  // 140a0d920
extern "C" void BSScript_Variable_Cleanup(Variant* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(unsigned long long* dst, unsigned long long* src);  // 141491b00
extern "C" long long BSScript_Stack_GetStackFrameVariable(char* self, void* a, void* b, unsigned idx);  // 14149e860
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
namespace {
struct VGuard {
    unsigned long long v[3];
    ~VGuard() { BSScript_Variable_Cleanup((Variant*)v); }
};
}
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" long long BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable(unsigned* self);  // 140a56b20
extern "C" void* BSScript_Variable_AsStringReference(Variant* v);  // 141490600
namespace {
struct VariantGuard {
    unsigned long long d[3];
    ~VariantGuard() { BSScript_Variable_Cleanup((Variant*)d); }
};
}

// sub_140a0cf70  name: BSScript::NativeFunction2<Actor,void,Actor * __ptr64,int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<Actor,void,Actor * __ptr64,int>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction2* NativeFunction2::DeletingDtor_Actor_ActorInt(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a0cf70);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a0d030  name: BSScript::NativeFunction2<Actor,void,TESFaction * __ptr64,int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<Actor,void,TESFaction * __ptr64,int>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction2* NativeFunction2::DeletingDtor_Actor_TESFactionInt(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140a0d030);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a11980  name: BSScript::NativeFunction2<Actor,void,TESFaction *,int>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
// sub_140a11980: dispatches via obj->fn(+0x50) with resolved idx/variant data; returns success flag.
long long NativeFunction2::Invoke(unsigned* argList /* src: GUESS (low) */, long long context /* src: GUESS (low) */, unsigned slotIndex /* src: GUESS (low) */, long long result /* src: GUESS (low) */, char* self__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* self = (BSScript__StackFrame*)self__p;
    SKD_FN(140a11980);
    unsigned varIdx = BSScript_Stack_GetPageForFrame((BSScript__Stack*)self->parent, (unsigned long long)self);  // src: GUESS (medium)
    long long payload = BSScript_Stack_GetFrameVariableObjectHandle((char*)self, 0u, varIdx, context);  // src: GUESS (medium)
    int extra = 0;  // src: GUESS (low)
    if (self->size > 1u) {
        int* info = (int*)BSScript_Stack_GetStackFrameVariable((char*)self->parent, self, (void*)1, varIdx);  // src: GUESS (medium)
        int kind = *info;  // src: GUESS (medium)
        if ((unsigned)kind >= 0x10) {
            bool isSpecial = (unsigned)(kind - 0xB) <= 4 || (kind & 1) != 0;  // src: GUESS (low)
            kind = 1;
            if (isSpecial)
                kind = 0xB;
        }
        if (kind == 3)
            extra = info[2];
    }
    // this+0x50 is vtable slot 10; it is not named in NativeFunction2_vtbl, so it is read raw
    void (*dispatch)(long long, unsigned, long long, long long, int) =
        *(void (**)(long long, unsigned, long long, long long, int))(&this->stub);  // src: GUESS (medium)
    unsigned char ok = 1;  // src: GUESS (medium)
    long long resolved = BSScript_TypeTraits_Actor_ExtractFromVariable(argList);  // src: GUESS (medium)
    if (resolved)
        dispatch(context, slotIndex, resolved, payload, extra);
    else
        ok = 0;
    VGuard guard;  // src: GUESS (medium)
    Opaque_140a11980_src* src = (Opaque_140a11980_src*)BSScript_GetNoneVariable();  // src: GUESS (low)
    guard.v[0] = 0;
    *(unsigned*)&guard.v[0] = 0;
    guard.v[1] = 0;
    BSScript_Variable_Assign(guard.v, (unsigned long long*)src);
    BSScript_Variable_Assign((unsigned long long*)result, guard.v);
    return ok;  // src: GUESS (low)
}

// sub_140a2a8f0  name: BSScript::NativeFunction2<BSScript::StaticFunctionTag,void,BSFixedString const & __ptr64,int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<BSScript::StaticFunctionTag,void,BSFixedString const & __ptr64,int>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a2a8f0: scalar deleting dtor wrapper (dtor, then free(this,0x58) if flags&1); returns this
NativeFunction2* NativeFunction2::DeletingDtor_Global_StringInt(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a2a8f0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 requests freeing the 0x58-byte object after the destructor runs
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a36490  name: BSScript::NativeFunction2<TESFaction,void,TESFaction *,int>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// sub_140a36490: scalar deleting dtor (base dtor, conditional sized free 0x58), returns this
NativeFunction2* NativeFunction2::DeletingDtor_TESFaction_TESFactionInt(unsigned int flags) {
    SKD_FN(140a36490);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a556d0  name: BSScript::NativeFunction2<TESObjectREFR,void,BSFixedString const & __ptr64,int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<TESObjectREFR,void,BSFixedString const & __ptr64,int>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a556d0: scalar deleting destructor; runs base dtor, frees this (size 0x58) if flag bit0 set, returns this.
long long NativeFunction2::DeletingDtor_TESObjectREFR_StringInt(unsigned int deleteFlag /* src: GUESS (high) */) {
    SKD_FN(140a556d0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(this, 0x58u);
    return ((long long)this);
}

// sub_140a59a20  name: BSScript::NativeFunction2<TESObjectREFR,void,BSFixedString const &,int>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// Calls self's vtable slot +0x50 with resolved sub-item data, then forwards a variant result to dst; returns success flag.
unsigned int NativeFunction2::MarshallAndDispatch_TESObjectREFR_StringInt(int* dataRef /* src: GUESS (low) */, void* out /* src: GUESS (low) */, unsigned outKey /* src: GUESS (low) */, void* dst /* src: GUESS (low) */, void** frame /* src: GUESS (medium) */) {
    SKD_FN(140a59a20);
    unsigned slot = BSScript_Stack_GetPageForFrame((BSScript__Stack*)*frame, (unsigned long long)frame);  // src: GUESS (low)
    void* resultObj;  // src: GUESS (low)
    int extra = 0;  // src: GUESS (low)
    unsigned char success = 1;  // src: GUESS (low)
    if (((Struct_140a59a20_frame*)frame)->argCount) {
        Variant* resolved = (Variant*)BSScript_Stack_GetStackFrameVariable((char*)*frame, frame, nullptr, slot);  // src: GUESS (low) [retyped resolved -> Variant: GUESS (confidence: low), read off the code]
        resultObj = BSScript_Variable_AsStringReference(resolved);
    } else {
        resultObj = InputEvent_QUserEvent_7eed0();
    }
    if (((Struct_140a59a20_frame*)frame)->argCount > 1u) {
        int* item = (int*)BSScript_Stack_GetStackFrameVariable((char*)*frame, frame, (void*)1, slot);  // src: GUESS (low)
        unsigned itemType = *(unsigned*)item;  // src: GUESS (low)
        if (itemType >= 0x10) {
            bool isLarge = (itemType - 0xB) <= 4u || (itemType & 1) != 0;  // src: GUESS (low)
            itemType = isLarge ? 0xB : 1;
        }
        if (itemType == 3)
            extra = item[2];
        else
            extra = 0;
    }
    void (*callback)(void*, unsigned, long long, void*, int) =  // src: GUESS (low)
        *(void (**)(void*, unsigned, long long, void*, int))(&this->stub);
    long long handle = BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable((unsigned*)dataRef);  // src: GUESS (low)
    if (handle)
        callback(out, outKey, handle, resultObj, extra);
    else
        success = 0;
    Opaque_140a59a20_tmp* tmp = (Opaque_140a59a20_tmp*)BSScript_GetNoneVariable();  // src: GUESS (low)
    VariantGuard guard;  // src: GUESS (low)
    guard.d[0] = 0;
    guard.d[1] = 0;
    BSScript_Variable_Assign(guard.d, (unsigned long long*)tmp);
    BSScript_Variable_Assign((unsigned long long*)dst, guard.d);
    return (unsigned int)(unsigned char)(success);
}
