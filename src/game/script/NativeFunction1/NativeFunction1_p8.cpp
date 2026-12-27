// NativeFunction1: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction1.h
#include "types/BSScript__StackFrame.h"
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/NativeFunction1.h"
#include <stdint.h>
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stddef.h>

namespace {
// Struct_140a0f680_frame: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a0f680_frame {
    unsigned char _pad_0[0x38];
    unsigned int unk38;  // 38
};
static_assert(sizeof(Struct_140a0f680_frame) == 0x3C, "Struct_140a0f680_frame layout");
}

namespace {
// Struct_140a0f680_v: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a0f680_v {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140a0f680_v) == 0x10, "Struct_140a0f680_v layout");
}
extern "C" void BSScript_NF_util_NativeFunctionBase_dtor(BSScript__NF_util__NativeFunctionBase* self);  // 1414aa340
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
struct Variant;
}
struct Struct_14149c7d0;
namespace {
struct Variant_140a0f680;
}
extern "C" void BSScript_Variable_Cleanup(Variant_140a0f680* variant);  // 141491a00
extern "C" unsigned long long* sub_140a0a580(unsigned long long* a1, void* a2, char* a3);
namespace {
struct Variant_140a0f680 {
    unsigned long long d[2];
    __forceinline Variant_140a0f680(void* value /* src: GUESS (medium) */, char* vm /* src: GUESS (medium) */) {
        sub_140a0a580(d, value, vm);
    }
    __forceinline ~Variant_140a0f680() {
        BSScript_Variable_Cleanup(this);
    }
};
}
extern "C" long long BSScript_TypeTraits_Actor_ExtractFromVariable(unsigned* self);  // 140a0d920
extern "C" void BSScript_Variable_Assign(unsigned long long* dst, unsigned long long* src);  // 141491b00
extern "C" unsigned BSScript_Stack_GetPageForFrame(Struct_14149c7d0* self, unsigned long long addr);  // 14149e7f0
extern "C" long long BSScript_Stack_GetStackFrameVariable(char* self, void* a, void* b, unsigned idx);  // 14149e860
struct Variant_140a589c0;
extern "C" long long BSScript_TypeTraits_BGSKeyword_GetFromStackFrame(void* self, int edx, unsigned r8d);  // 140a188c0
extern "C" long long BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable(unsigned* self);  // 140a56b20
extern "C" void sub_140a535d0(void* out, TESObjectREFR* v, void* a);
namespace {
struct Holder {
    unsigned long long d[4];
    ~Holder() { BSScript_Variable_Cleanup((Variant_140a0f680*)this); }
};
}

// sub_140a0c8b0  name: BSScript::NativeFunction1<Actor,TESObjectWEAP *,bool>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// sub_140a0c8b0: scalar deleting dtor wrapper (base dtor, then sized delete of 0x58 bytes if flags&1)
NativeFunction1* NativeFunction1::DeletingDtor_Actor_Bool_ToTESObjectWEAP(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a0c8b0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0f680  name: BSScript::NativeFunction1<Actor,TESObjectWEAP *,bool>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// Papyrus NativeFunction1<TESObjectREFR, TESForm*, bool>::UnpackAndCall
bool NativeFunction1::MarshallAndDispatch_Actor_Bool_ToTESObjectWEAP(unsigned* type /* src: GUESS (medium) */, char* vm /* src: GUESS (medium) */, unsigned stackId /* src: GUESS (medium) */, unsigned long long* retVal /* src: GUESS (medium) */, char** frame /* src: GUESS (medium) */) {
    SKD_FN(140a0f680);
    // frame slot 0x38 holds the count of stack frame variables
    unsigned varCount = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)*frame, (unsigned long long)frame);  // src: GUESS (medium)
    bool arg0;  // src: GUESS (medium)
    if (((Struct_140a0f680_frame*)frame)->unk38 > 0) {
        Struct_140a0f680_v* v = (Struct_140a0f680_v*)BSScript_Stack_GetStackFrameVariable(*frame, frame, 0, varCount);  // src: GUESS (low)
        unsigned t = v->unk00;  // src: GUESS (low)
        if (t >= 0x10) {
            bool isObj = (t - 0xB) <= 4 || (t & 1) != 0;  // src: GUESS (low)
            t = 1;
            if (isObj)
                t = 0xB;
        }
        if (t == 5)
            arg0 = v->unk08 != 0;
        else
            arg0 = false;
    } else {
        arg0 = false;
    }

    typedef void*(__fastcall * Callback)(char*, unsigned, long long, unsigned int);
    Callback cb = (Callback)this->stub;  // src: GUESS (medium)
    long long baseObj = BSScript_TypeTraits_Actor_ExtractFromVariable(type);  // src: GUESS (medium)
    if (!baseObj)
        return false;

    void* res = cb(vm, stackId, baseObj, arg0);  // src: GUESS (medium)
    Variant_140a0f680 tmp(res, vm);  // src: GUESS (medium)
    BSScript_Variable_Assign(retVal, tmp.d);
    return true;
}

// sub_140a552d0  name: BSScript::NativeFunction1<TESObjectREFR,float,ActorValueInfo const * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESObjectREFR,float,ActorValueInfo const * __ptr64>::`scalar deleting destructor', tufill sim 0.74)
// sub_140a552d0: call sub_1414aa340(self); if (flags & 1) sub_1415a743c(self, 0x58); return self.
NativeFunction1* NativeFunction1::DeletingDtor_TESObjectREFR_Int_ToTESObjectREFR(unsigned int flags) {
    SKD_FN(140a552d0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a55310  name: BSScript::NativeFunction1<TESObjectREFR,TESObjectREFR * __ptr64,BGSKeyword * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESObjectREFR,TESObjectREFR * __ptr64,BGSKeyword * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// Deleting destructor thunk: runs base dtor sub_1414aa340, frees 0x58-byte object via sub_1415a743c when flags&1, returns this.
NativeFunction1* NativeFunction1::DeletingDtor_TESObjectREFR_BGSKeyword_ToTESObjectREFR(unsigned int flags) {
    SKD_FN(140a55310);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a589c0  name: BSScript::NativeFunction1<TESObjectREFR,TESObjectREFR *,BGSKeyword *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
// sub_140a589c0: resolve a callee via a6/a2, invoke vfunc at a1+0x50, copy result into a5 via Variant.
char NativeFunction1::MarshallAndDispatch_TESObjectREFR_BGSKeyword_ToTESObjectREFR(int* calleeKey /* src: GUESS (low) */, void* vmContext /* src: GUESS (low) */, unsigned argId /* src: GUESS (low) */, unsigned long long* result /* src: GUESS (medium) */, unsigned long long* key__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* key = (BSScript__StackFrame*)key__p;
    SKD_FN(140a589c0);
    unsigned hash = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)key->parent, (unsigned long long)key);  // src: GUESS (low)
    long long extra = BSScript_TypeTraits_BGSKeyword_GetFromStackFrame(key, 0, hash);  // src: GUESS (low)
    long long (*invokeFn)(void*, unsigned, long long, long long) =  // src: GUESS (medium)
        *(long long (**)(void*, unsigned, long long, long long))(&this->stub);
    long long callee = BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable((unsigned*)calleeKey);  // src: GUESS (medium)
    if (callee) {
        TESObjectREFR* retVal = (TESObjectREFR*)invokeFn(vmContext, argId, callee, extra);  // src: GUESS (medium)
        {
            // Variant_140a589c0 temporary is destroyed at scope end, releasing its payload
            Holder held;  // src: GUESS (low)
            sub_140a535d0(&held, retVal, vmContext);  // src: GUESS (low)
            BSScript_Variable_Assign(result, reinterpret_cast<unsigned long long*>(&held));  // src: GUESS (low)
        }
        return 1;
    }
    return callee;
}
