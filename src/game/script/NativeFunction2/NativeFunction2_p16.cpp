// NativeFunction2: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction2.h
#include "types/BSScript__IObjectHandlePolicy.h"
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

// Opaque_140a2ca20_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a2ca20_owner;

// Opaque_140a323e0_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a323e0_result;

// Opaque_140a598f0_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a598f0_src;

// Opaque_140a5a430_argA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a5a430_argA;

// Opaque_140a5a430_argB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a5a430_argB;

// Opaque_140a5e6f0_outA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a5e6f0_outA;

// Opaque_140a5e6f0_outB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a5e6f0_outB;
extern "C" void BSScript_NF_util_NativeFunctionBase_dtor(BSScript__NF_util__NativeFunctionBase* self);  // 1414aa340
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct Variant;
extern "C" long long BSScript_TypeTraits_Actor_ExtractFromVariable(unsigned* self);  // 140a0d920
extern "C" unsigned* BSScript_Variable_AsObjectReference(unsigned* p);  // 141490780
extern "C" void BSScript_Variable_Cleanup(Variant* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(unsigned long long* dst, unsigned long long* src);  // 141491b00
struct Struct_14149c7d0;
extern "C" long long BSScript_Stack_GetStackFrameVariable(char* self, void* a, void* b, unsigned idx);  // 14149e860
extern "C" unsigned BSScript_Stack_GetPageForFrame(Struct_14149c7d0* self, unsigned long long addr);  // 14149e7f0
extern "C" void* DAT_1433d3750;
namespace {
struct Guard {
    unsigned long long v[2];
    ~Guard();
};
Guard::~Guard() { BSScript_Variable_Cleanup((Variant*)v); }
}
extern "C" long long BSScript_TypeTraits_BGSLocation_ExtractFromVariable(void* a, void* b);  // 140a187e0
extern "C" long long BSScript_TypeTraits_BGSKeyword_GetFromStackFrame(void* a, unsigned b, unsigned c, void* d);  // 140a188c0
namespace {
struct Guard_140a19300 {
    unsigned long long d[3];
    ~Guard_140a19300() { BSScript_Variable_Cleanup((Variant*)d); }
};
}
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void* BSScript_Variable_AsStringReference(Variant* v);  // 141490600
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BSScript_Variant_AtExit(void);  // 1417ad9c0
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_143259170;
extern "C" unsigned long long DAT_143259160;
extern "C" unsigned long long DAT_143259168;
namespace {
struct VarTmp {
    unsigned long long v[2];
    VarTmp() {
        v[0] = 0;
        v[1] = 0;
    }
    ~VarTmp() { BSScript_Variable_Cleanup((Variant*)v); }
};
}
extern "C" unsigned long long* BSScript_TypeTraits_TESForm_CreateVarFromValue_291d0(unsigned long long* result /* src: GUESS (low) */, TESForm* value /* src: GUESS (low) */, void* vm /* src: GUESS (low) */);  // 140a291d0
extern "C" unsigned long long BSScript_TypeTraits_TESObjectREFR_GetFromStackFrame(unsigned long long* self, unsigned idx, unsigned tag, void* extra);  // 1409fdfd0
namespace {
struct OutGuard {
    unsigned long long d[3];
    ~OutGuard() { BSScript_Variable_Cleanup((Variant*)d); }
};
}
typedef unsigned char (*FnV13)(void*, unsigned, void*, unsigned long long, unsigned long long);
extern "C" unsigned long long BSScript_TypeTraits_SpellItem_ExtractFromVariable(void* a, unsigned long long b);  // 140a339a0
typedef unsigned long long (*fn_get4)(unsigned long long*, unsigned int, unsigned int, unsigned long long);
typedef unsigned char (*fn_cb)(unsigned long long, unsigned int, unsigned long long, unsigned long long, unsigned long long);
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
extern "C" long long BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable(unsigned* self);  // 140a56b20
// (table, addr): addr was missing
namespace {
struct TmpVariant {
    unsigned long long v[3];
    ~TmpVariant() { BSScript_Variable_Cleanup((Variant*)v); }
};
}
typedef unsigned char (*DispatchFn)(long long, unsigned, long long, void*, void*);
namespace {
struct Guard_140a5a430 {
    unsigned long long v[3];
    ~Guard_140a5a430() { BSScript_Variable_Cleanup((Variant*)v); }
};
}
extern "C" long long sub_140a5e510(int* a, void* fn, void* b, void* c, long long d, unsigned e, long long f);

// sub_140a0d0f0  name: BSScript::NativeFunction2<Actor,bool,BGSAssociationType * __ptr64,Actor * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<Actor,bool,BGSAssociationType * __ptr64,Actor * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting destructor: base dtor, optional sized delete (0x58) when flags&1, returns this.
NativeFunction2* NativeFunction2::DeletingDtor_Actor_BGSAssociationTypeActor_ToBool(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a0d0f0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a11db0  name: BSScript::NativeFunction2<Actor,bool,BGSAssociationType *,Actor *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a11db0: resolves a vtable-dispatched value, calls the stored callback, and writes a result variant.
char NativeFunction2::MarshallAndDispatch_Actor_BGSAssociationTypeActor_ToBool(int* srcVar /* src: GUESS (medium) */, void* target /* src: GUESS (low) */, unsigned cbArg /* src: GUESS (low) */, unsigned long long* dst /* src: GUESS (medium) */, unsigned long long* frame__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* frame = (BSScript__StackFrame*)frame__p;
    SKD_FN(140a11db0);
    unsigned argIdx = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)frame->parent, (unsigned long long)frame);  // src: GUESS (low)
    unsigned argCount = frame->size;  // src: GUESS (medium)
    unsigned long long flagOut = 0;  // src: GUESS (low)
    long long argA = 0;  // src: GUESS (low)
    long long argB = 0;  // src: GUESS (low)
    if (argCount) {
        int* varPtr = (int*)BSScript_Stack_GetStackFrameVariable((char*)frame->parent, frame, nullptr, argIdx);  // src: GUESS (medium)
        flagOut = 0;
        argA = 0;
        int varType = *varPtr;  // src: GUESS (medium)
        if ((unsigned)*varPtr >= 0x10) {
            bool isNumericType = (unsigned)(varType - 0xB) <= 4 || (varType & 1) != 0;  // src: GUESS (low)
            varType = 1;
            if (isNumericType)
                varType = 0xB;
        }
        if (varType == 1) {
            BSScript__Object* objHandle = (BSScript__Object*)(*(long long*)BSScript_Variable_AsObjectReference((unsigned*)varPtr));  // src: GUESS (medium)
            if (objHandle) {
                char* vtable = *(char**)BSScript_Object_pHandlePolicy;  // src: GUESS (medium)
                void* handle = objHandle->GetHandle();  // src: GUESS (medium)
                if (((unsigned char (*)(void*, unsigned int, void*))((const SkyrimScript__HandlePolicy_vtbl*)vtable)->HandleIsType)(BSScript_Object_pHandlePolicy, 0x7B, handle)) {
                    BSScript__Object* objHandle2 = (BSScript__Object*)(*(long long*)BSScript_Variable_AsObjectReference((unsigned*)varPtr));  // src: GUESS (medium)
                    if (objHandle2) {
                        void* handle2 = objHandle2->GetHandle();  // src: GUESS (medium)
                        if (((SkyrimScript__HandlePolicy*)BSScript_Object_pHandlePolicy)->IsHandleLoaded((uint64_t)handle2)) {  // class: GUESS (confidence: medium) (read, not recorded)
                            argA = (long long)((SkyrimScript__HandlePolicy*)BSScript_Object_pHandlePolicy)->GetObjectForHandle(0x7B, (uint64_t)handle2);
                        }
                    }
                }
            }
        }
        argCount = frame->size;
    } else {
        flagOut = 0;
        argA = 0;
    }
    if (argCount <= 1) {
        argB = 0;
    } else {
        int* argBVar = (int*)BSScript_Stack_GetStackFrameVariable((char*)frame->parent, frame, (void*)1, argIdx);  // src: GUESS (medium)
        argB = BSScript_TypeTraits_Actor_ExtractFromVariable((unsigned*)argBVar);
    }
    // callback stored in the ((void*)this) object at +0x50
    unsigned char (*callback)(void*, unsigned, void*, long long, long long) =  // src: GUESS (medium)
        *(unsigned char (**)(void*, unsigned, void*, long long, long long))(&this->stub);
    long long rootObj = BSScript_TypeTraits_Actor_ExtractFromVariable((unsigned*)srcVar);  // src: GUESS (medium)
    if (rootObj) {
        Guard g;  // src: GUESS (low)
        g.v[0] = 5;
        flagOut = (callback(target, cbArg, (void*)rootObj, argA, argB) != 0);
        g.v[1] = flagOut;
        BSScript_Variable_Assign(dst, g.v);
        return 1;
    }
    return rootObj;
}

// sub_140a187a0  name: BSScript::NativeFunction2<BGSLocation,bool,BGSLocation * __ptr64,BGSKeyword * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<BGSLocation,bool,BGSLocation * __ptr64,BGSKeyword * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting dtor (size 0x58): base dtor, conditional sized delete, returns this.
NativeFunction2* NativeFunction2::DeletingDtor_BGSLocation_BGSLocationBGSKeyword_ToBool(unsigned int flags) {
    SKD_FN(140a187a0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a19300  name: BSScript::NativeFunction2<BGSLocation,bool,BGSLocation * __ptr64,BGSKeyword * __ptr64>::MarshallAndDispatch  // src: FO4_PDB (BSScript::NativeFunction2<BGSLocation,bool,BGSLocation * __ptr64,BGSKeyword * __ptr64>::MarshallAndDispatch, vtable sim 0.66)
// sub_140a19300: conditional dispatch via a1+0x50 fn ptr, result copied into a Variant and released.
char NativeFunction2::MarshallAndDispatch_BGSLocation_BGSLocationBGSKeyword_ToBool(int* formArg /* src: GUESS (low) */, void* ctx /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, unsigned long long* dst /* src: GUESS (low) */, unsigned long long* src__p /* src: GUESS (low) */) {
    BSScript__StackFrame* src = (BSScript__StackFrame*)src__p;
    SKD_FN(140a19300);
    unsigned slot = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)src->parent, (unsigned long long)(src));  // src: GUESS (low)
    long long extraA = 0;  // src: GUESS (low)
    if (src->size) {
        int* frameVar = (int*)BSScript_Stack_GetStackFrameVariable((char*)src->parent, src, 0, slot);  // src: GUESS (medium)
        extraA = BSScript_TypeTraits_BGSLocation_ExtractFromVariable(frameVar, ctx);
    }
    long long extraB = BSScript_TypeTraits_BGSKeyword_GetFromStackFrame(src, 1, slot, ctx);  // src: GUESS (low)
    // this->callback at +0x50
    unsigned char (*callback)(void*, unsigned, long long, long long, long long) =  // src: GUESS (medium)
        *(unsigned char (**)(void*, unsigned, long long, long long, long long))(&this->stub);
    long long typeInfo = BSScript_TypeTraits_BGSLocation_ExtractFromVariable(formArg, ctx);  // src: GUESS (low)
    char result = 0;  // src: GUESS (high)
    if (typeInfo) {
        Guard_140a19300 g;  // src: GUESS (low)
        g.d[0] = 5;
        g.d[1] = callback(ctx, flags, typeInfo, extraA, extraB) != 0;
        BSScript_Variable_Assign(dst, g.d);
        result = 1;
    }
    return result;
}

// sub_140a216b0  name: BSScript::NativeFunction2<BSScript::StaticFunctionTag,void,BSFixedString const & __ptr64,BSFixedString const & __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<BSScript::StaticFunctionTag,void,BSFixedString const & __ptr64,BSFixedString const & __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a216b0: scalar deleting destructor thunk (base dtor, optional free of 0x58-byte object, returns this)
NativeFunction2* NativeFunction2::DeletingDtor_Global_StringString(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a216b0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 set: free the 0x58-byte object after the base destructor
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a21ee0  name: BSScript::NativeFunction2<BSScript::StaticFunctionTag,void,BSFixedString const &,BSFixedString const &>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
char NativeFunction2::GetStackVariantPair(void* ctx /* src: GUESS (low) */, void* outBuf /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */, void* dst /* src: GUESS (medium) */, void* argPair__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* argPair = (BSScript__StackFrame*)argPair__p;
    SKD_FN(140a21ee0);
    unsigned int idx = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)argPair->parent, (unsigned long long)(argPair));  // src: GUESS (medium)
    void* val0;  // src: GUESS (medium)
    void* val1;  // src: GUESS (medium)
    if (argPair->size) {
        Variant* res0 = (Variant*)BSScript_Stack_GetStackFrameVariable((char*)argPair->parent, argPair, 0, idx);  // src: GUESS (medium) [retyped res0 -> Variant: GUESS (confidence: low), read off the code]
        val0 = BSScript_Variable_AsStringReference(res0);
    } else {
        val0 = InputEvent_QUserEvent_7eed0();
    }
    if (argPair->size <= 1u) {
        val1 = InputEvent_QUserEvent_7eed0();
    } else {
        long long res1 = BSScript_Stack_GetStackFrameVariable((char*)argPair->parent, argPair, (void*)1, idx);  // src: GUESS (medium)
        val1 = BSScript_Variable_AsStringReference((Variant*)res1);
    }
    ((void (*)(void*, unsigned int, int, void*, void*))(this->stub))(outBuf, flags, 0, val0, val1);
    // Lazy-init of the shared pair; guard is re-checked against the thread's slot value.
    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > *(int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x2A08)) {
        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant = 0;
            BSScript_LinkerProcessor_ConvertObjectVariables_static_qword = 0;
            crt_atexit(BSScript_Variant_AtExit);
            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }
    VarTmp tmp;  // src: GUESS (medium)
    BSScript_Variable_Assign(tmp.v, &BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
    BSScript_Variable_Assign((unsigned long long*)dst, tmp.v);
    return 1;
}

// sub_140a2a8b0  name: BSScript::NativeFunction2<BSScript::StaticFunctionTag,TESForm * __ptr64,unsigned int,BSFixedString const & __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<BSScript::StaticFunctionTag,TESForm * __ptr64,unsigned int,BSFixedString const & __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting destructor: base dtor sub_1414aa340, optional sized free (0x58) when flag bit0 set; returns this.
NativeFunction2* NativeFunction2::DeletingDtor_Global_UIntString_ToTESForm(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a2a8b0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit0 requests delete semantics: free the 0x58-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a2ca20  name: BSScript::NativeFunction2<BSScript::StaticFunctionTag,TESForm *,unsigned int,BSFixedString const &>::MarshallAndDispatch  // src: GUESS (confidence: high) (by vtable slot: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a2ca20: BSScript native thunk.  Reads an optional Int argument (index 0, clamped to >= 0)
// and an optional Object argument (index 1) from the call-argument record `callArgs`, invokes the
// handler at self+0x50 with (vm, handlerArg, 0, int, objectPtr), wraps the result in a Variant (sub_140a291d0),
// moves it into the return slot retVal (sub_141491b00) and destroys the temporary.  Returns 1.
char NativeFunction2::InvokeIntObjectArgs(void* reserved /* src: GUESS (low) */, void* vm /* src: GUESS (low) */, unsigned handlerArg /* src: GUESS (low) */, unsigned long long* retVal /* src: GUESS (medium) */, char* callArgs__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* callArgs = (BSScript__StackFrame*)callArgs__p;
    SKD_FN(140a2ca20);
    unsigned long long wrapped[6];  // src: GUESS (medium) temporary Variant
    Opaque_140a2ca20_owner* owner = (Opaque_140a2ca20_owner*)callArgs->parent;  // src: GUESS (medium) owner object of the call
    unsigned argIndex = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)owner, (unsigned long long)callArgs);  // src: GUESS (medium) stack-variable index
    unsigned argCount = callArgs->size;  // src: GUESS (medium) number of arguments
    unsigned intArg = 0;  // src: GUESS (medium) clamped Int argument
    if (argCount) {
        unsigned* intSlot = (unsigned*)BSScript_Stack_GetStackFrameVariable((char*)callArgs->parent, callArgs, nullptr, argIndex);  // src: GUESS (medium) argument 0 record
        unsigned argType = *intSlot;  // src: GUESS (medium) variant type tag
        if (argType >= 0x10)
            argType = (argType & 1) ? 0xb : 1;
        if (argType == 3) {
            int intValue = intSlot[2];  // src: GUESS (medium) Int payload
            if (intValue >= 0)
                intArg = intValue;
        }
        argCount = callArgs->size;
    }
    void* objPtr;  // src: GUESS (medium) Object argument, or default
    if (argCount <= 1) {
        objPtr = InputEvent_QUserEvent_7eed0();
    } else {
        Variant* objVariant = (Variant*)BSScript_Stack_GetStackFrameVariable((char*)callArgs->parent, callArgs, (void*)1, argIndex);  // src: GUESS (medium) argument 1 record [retyped objVariant -> Variant: GUESS (confidence: low), read off the code]
        objPtr = BSScript_Variable_AsStringReference(objVariant);
    }
    TESForm* handlerResult = (TESForm*)((*(void* (**)(void*, unsigned, unsigned long long, unsigned, void*))(&this->stub))(vm, handlerArg, 0, intArg, objPtr));  // src: GUESS (medium) handler result
    BSScript_TypeTraits_TESForm_CreateVarFromValue_291d0(wrapped, handlerResult, vm);
    BSScript_Variable_Assign(retVal, wrapped);
    BSScript_Variable_Cleanup((Variant*)wrapped);
    return 1;
}

// sub_140a32350  name: BSScript::NativeFunction2<ScrollItem,bool,TESObjectREFR * __ptr64,TESObjectREFR * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<ScrollItem,bool,TESObjectREFR * __ptr64,TESObjectREFR * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a32350: scalar deleting destructor (base dtor; if (flags&1) sized free 0x58; return this)
NativeFunction2* NativeFunction2::DeletingDtor_ScrollItem(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a32350);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of flags requests freeing the 0x58-byte object after the base dtor runs
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a323e0  name: BSScript::NativeFunction2<ScrollItem,bool,TESObjectREFR *,TESObjectREFR *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// Resolves two slot values, runs the a1+0x50 callback through a vtable-checked chain, and stores the result into a5.
char NativeFunction2::MarshallAndDispatch_ScrollItem(int* slotRef /* src: GUESS (medium) */, void* ctx /* src: GUESS (medium) */, unsigned flags /* src: GUESS (low) */, unsigned long long* out /* src: GUESS (medium) */, unsigned long long* store__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* store = (BSScript__StackFrame*)store__p;
    SKD_FN(140a323e0);
    unsigned slotTag = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)store->parent, (unsigned long long)(store));  // src: GUESS (medium)
    unsigned long long argA = BSScript_TypeTraits_TESObjectREFR_GetFromStackFrame((unsigned long long*)store, 0, slotTag, ctx);  // src: GUESS (medium)
    unsigned long long argB = BSScript_TypeTraits_TESObjectREFR_GetFromStackFrame((unsigned long long*)store, 1, slotTag, ctx);  // src: GUESS (medium)
    FnV13 callback = (FnV13)this->stub;  // src: GUESS (medium)
    int kind = *slotRef;  // src: GUESS (medium)
    if ((unsigned)*slotRef >= 0x10) {
        bool isWide = (unsigned)(kind - 0xB) <= 4 || (kind & 1) != 0;  // src: GUESS (low)
        kind = 1;
        if (isWide) kind = 0xB;
    }
    if (kind != 1) return 0;
    u64* firstSlot = (u64*)BSScript_Variable_AsObjectReference((unsigned*)slotRef);  // src: GUESS (medium)
    BSScript__Object* form1 = (BSScript__Object*)(*firstSlot);  // src: GUESS (medium)
    if (!form1) return 0;
    char* vtbl = *(char**)BSScript_Object_pHandlePolicy;  // src: GUESS (medium)
    void* handle1 = form1->GetHandle();  // src: GUESS (medium)
    if (!((unsigned char (*)(void*, unsigned int, void*))((const SkyrimScript__HandlePolicy_vtbl*)vtbl)->HandleIsType)(BSScript_Object_pHandlePolicy, 0x17u, handle1)) return 0;
    u64* secondSlot = (u64*)BSScript_Variable_AsObjectReference((unsigned*)slotRef);  // src: GUESS (medium)
    BSScript__Object* form2 = (BSScript__Object*)(*secondSlot);  // src: GUESS (medium)
    if (!form2) return 0;
    void* handle2 = form2->GetHandle();  // src: GUESS (medium)
    if (!((SkyrimScript__HandlePolicy*)BSScript_Object_pHandlePolicy)->IsHandleLoaded((uint64_t)handle2)) return 0;  // class: GUESS (confidence: medium) (read, not recorded)
    Opaque_140a323e0_result* result = (Opaque_140a323e0_result*)((SkyrimScript__HandlePolicy*)BSScript_Object_pHandlePolicy)->GetObjectForHandle(0x17u, (uint64_t)handle2);  // src: GUESS (medium)
    if (!result) return 0;
    {
        OutGuard guard;  // src: GUESS (medium)
        unsigned char callbackResult = callback(ctx, flags, result, argA, argB);  // src: GUESS (medium)
        guard.d[0] = 5;
        guard.d[1] = (callbackResult != 0);
        BSScript_Variable_Assign(out, guard.d);
    }
    return 1;
}

// sub_140a338a0  name: BSScript::NativeFunction2<SpellItem,bool,TESObjectREFR * __ptr64,TESObjectREFR * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<SpellItem,bool,TESObjectREFR * __ptr64,TESObjectREFR * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a338a0: scalar deleting destructor (base dtor, then sized delete if flags&1), returns this
NativeFunction2* NativeFunction2::DeletingDtor_SpellItem(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a338a0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 requests the sized delete of the 0x58-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a33c30  name: BSScript::NativeFunction2<SpellItem,bool,TESObjectREFR *,TESObjectREFR *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
// sub_140a33c30: resolves two tagged values via sub_1409fdfd0, calls the vfunc at this+0x50 when sub_140a339a0 yields a non-null result, and stores the outcome into a5.
char NativeFunction2::TryEvaluateBinaryOp(int* obj /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (low) */, unsigned int mode /* src: GUESS (low) */, unsigned long long* out /* src: GUESS (medium) */, unsigned long long* values__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* values = (BSScript__StackFrame*)values__p;
    SKD_FN(140a33c30);
    unsigned int tag = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)values->parent, (unsigned long long)(values));  // src: GUESS (medium)
    fn_get4 get4 = (fn_get4)BSScript_TypeTraits_TESObjectREFR_GetFromStackFrame;  // src: GUESS (medium) (cast adds the 4th argument the extern omits)
    unsigned long long first = get4((unsigned long long*)values, 0, tag, key);  // src: GUESS (low)
    unsigned long long second = get4((unsigned long long*)values, 1, tag, key);  // src: GUESS (low)
    fn_cb callback = (fn_cb)this->stub;  // src: GUESS (medium)
    unsigned long long found = BSScript_TypeTraits_SpellItem_ExtractFromVariable(obj, key);  // src: GUESS (medium)
    char handled = 0;  // src: GUESS (medium)
    if (found) {
        unsigned long long tmp[3];  // src: GUESS (medium)
        tmp[0] = 5;
        tmp[1] = callback(key, mode, found, first, second) != 0;
        BSScript_Variable_Assign(out, tmp);
        BSScript_Variable_Cleanup((Variant*)tmp);
        handled = 1;
    }
    return handled;  // src: GUESS (low)
}

// sub_140a55690  name: BSScript::NativeFunction2<TESObjectREFR,void,BSFixedString const & __ptr64,BSFixedString const & __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<TESObjectREFR,void,BSFixedString const & __ptr64,BSFixedString const & __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a55690: calls sub_1414aa340(self); if (flag & 1) sub_1415a743c(self, 0x58); returns self.
NativeFunction2* NativeFunction2::DeletingDtor_TESObjectREFR_StringString(unsigned int flag) {
    SKD_FN(140a55690);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a55890  name: BSScript::NativeFunction2<TESObjectREFR,bool,BSFixedString const & __ptr64,BSFixedString const & __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<TESObjectREFR,bool,BSFixedString const & __ptr64,BSFixedString const & __ptr64>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction2* NativeFunction2::DeletingDtor_TESObjectREFR_StringString_ToBool(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140a55890);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (deleteFlags & 1)  // bit0 requests freeing the 0x58-byte object
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a598f0  name: BSScript::NativeFunction2<TESObjectREFR,void,BSFixedString const &,BSFixedString const &>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a598f0: resolves two indexed entries from *a6, dispatches via a1->fn(0x50) if a2 yields a target, then releases a temp Variant.
long long NativeFunction2::MarshallAndDispatch_TESObjectREFR_StringString(int* target /* src: GUESS (low) */, void* context /* src: GUESS (low) */, unsigned index /* src: GUESS (low) */, unsigned long long* out /* src: GUESS (low) */, unsigned long long* refs__p /* src: GUESS (low) */) {
    BSScript__StackFrame* refs = (BSScript__StackFrame*)refs__p;
    SKD_FN(140a598f0);
    unsigned idx = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)refs->parent, (unsigned long long)(refs));  // src: GUESS (low)
    unsigned idx2 = idx;  // src: GUESS (low)
    void* lhs;  // src: GUESS (low)
    void* rhs;  // src: GUESS (low)
    unsigned char result = 1;  // src: GUESS (medium)
    if (refs->size) {
        Variant* cellRef = (Variant*)BSScript_Stack_GetStackFrameVariable((char*)refs->parent, refs, nullptr, idx);  // src: GUESS (low) [retyped cellRef -> Variant: GUESS (confidence: low), read off the code]
        lhs = BSScript_Variable_AsStringReference(cellRef);
    } else {
        lhs = InputEvent_QUserEvent_7eed0();
    }
    if (refs->size <= 1u) {
        rhs = InputEvent_QUserEvent_7eed0();
    } else {
        Variant* rhsRef = (Variant*)BSScript_Stack_GetStackFrameVariable((char*)refs->parent, refs, (void*)1, idx2);  // src: GUESS (low) [retyped rhsRef -> Variant: GUESS (confidence: low), read off the code]
        rhs = BSScript_Variable_AsStringReference(rhsRef);
    }
    void (*fn)(void*, unsigned, void*, void*, void*) =  // src: GUESS (low) (this slot at +0x50)
        *(void (**)(void*, unsigned, void*, void*, void*))(&this->stub);
    long long resolved = BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable((unsigned*)target);  // src: GUESS (low)
    if (resolved) {
        fn(context, index, (void*)resolved, lhs, rhs);
    } else {
        result = 0;
    }
    Opaque_140a598f0_src* src = (Opaque_140a598f0_src*)BSScript_GetNoneVariable();  // src: GUESS (low)
    TmpVariant t;  // src: GUESS (low) (scoped temp, released by destructor)
    t.v[0] = 0;
    *(unsigned*)&t.v[0] = 0;
    t.v[1] = 0;
    BSScript_Variable_Assign(t.v, (unsigned long long*)src);
    BSScript_Variable_Assign(out, t.v);
    return result;
}

// sub_140a5a430  name: BSScript::NativeFunction2<TESObjectREFR,bool,BSFixedString const &,BSFixedString const &>::MarshallAndDispatch  // src: FO4_PDB (order: BSScript::NativeFunction2<TESObjectREFR,bool,BSFixedString const & __ptr64,BSFixedString const & __ptr64>::MarshallAndDispatch; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 319, here 301)
// Dispatches via a1+0x50 over two Variant-derived results; writes a 5-tagged result to a5 and returns whether a2 resolved.
char NativeFunction2::ExecuteNativeBinaryOp(int* target /* src: GUESS (low) */, long long ctx /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, long long out /* src: GUESS (medium) */, unsigned long long* list__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* list = (BSScript__StackFrame*)list__p;
    SKD_FN(140a5a430);
    unsigned lookupIdx = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)list->parent, (unsigned long long)(list));  // src: GUESS (low)
    unsigned lookupIdxCopy = lookupIdx;  // src: GUESS (low)
    void* varA;  // src: GUESS (low)
    // slot at +0x38 is a count; only index 0 is looked up when it is non-zero
    if (list->size != 0) {
        long long res0 = BSScript_Stack_GetStackFrameVariable((char*)list->parent, list, 0, lookupIdx);  // src: GUESS (low)
        varA = BSScript_Variable_AsStringReference((Variant*)res0);
    } else {
        varA = InputEvent_QUserEvent_7eed0();
    }
    Opaque_140a5a430_argA* argA = (Opaque_140a5a430_argA*)varA;  // src: GUESS (low)
    void* varB;  // src: GUESS (low)
    // second lookup only when count is above 1
    if (list->size <= 1u) {
        varB = InputEvent_QUserEvent_7eed0();
    } else {
        long long res1 = BSScript_Stack_GetStackFrameVariable((char*)list->parent, list, (void*)1, lookupIdxCopy);  // src: GUESS (low)
        varB = BSScript_Variable_AsStringReference((Variant*)res1);
    }
    Opaque_140a5a430_argB* argB = (Opaque_140a5a430_argB*)varB;  // src: GUESS (low)
    DispatchFn dispatch = (DispatchFn)this->stub;  // src: GUESS (medium)
    long long resolved = BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable((unsigned*)target);  // src: GUESS (low)
    if (resolved) {
        Guard_140a5a430 result;  // src: GUESS (low)
        result.v[0] = 5;
        result.v[1] = dispatch(ctx, flags, resolved, argA, argB) != 0;
        BSScript_Variable_Assign((unsigned long long*)out, result.v);
        return 1;
    }
    return 0;
}

// sub_140a5e4d0  name: BSScript::NativeFunction2<TESObjectWEAP,void,TESObjectREFR * __ptr64,TESAmmo * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<TESObjectWEAP,void,TESObjectREFR * __ptr64,TESAmmo * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a5e4d0: scalar deleting destructor (base dtor, then sized free if flags&1), returns this
NativeFunction2* NativeFunction2::DeletingDtor_TESObjectWEAP(unsigned int flags) {
    SKD_FN(140a5e4d0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a5e6f0  name: BSScript::NativeFunction2<TESObjectWEAP,void,TESObjectREFR *,TESAmmo *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
// Reconstructs sub_140a5e6f0: resolves two tagged entries via vtable lookups on DAT_1433d3750, then tail-calls sub_140a5e510.
long long NativeFunction2::ResolveTaggedHandleArgs(int* dest /* src: GUESS (low) */, long long ctx /* src: GUESS (low) */, unsigned mode /* src: GUESS (low) */, long long extra /* src: GUESS (low) */, long long* entryRef__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* entryRef = (BSScript__StackFrame*)entryRef__p;
    SKD_FN(140a5e6f0);
    unsigned baseIdx = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)entryRef->parent, (unsigned long long)(entryRef));  // src: GUESS (low)
    unsigned entryCount = entryRef->size;  // src: GUESS (medium)
    unsigned savedIdx = baseIdx;  // src: GUESS (low)
    Opaque_140a5e6f0_outB* outB = 0;  // src: GUESS (low)
    Opaque_140a5e6f0_outA* outA = 0;  // src: GUESS (low)
    if (entryCount) {
        // first entry: GetStackFrameVariable (sub_14149e860) yields the tagged stack value
        int* taggedA = (int*)BSScript_Stack_GetStackFrameVariable((char*)entryRef->parent, entryRef, nullptr, baseIdx);  // src: GUESS (low)
        int tagA = *taggedA;  // src: GUESS (low)
        if ((unsigned)*taggedA >= 0x10) {
            bool remapTagA = (unsigned)(tagA - 0xb) <= 4 || (tagA & 1) != 0;  // src: GUESS (low)
            tagA = 1;
            if (remapTagA) tagA = 0xb;
        }
        if (tagA == 1) {
            // GetVariantPayloadPointer (sub_141490780) gives the object pointer
            BSScript__Object* objPtr = (BSScript__Object*)(*(long long*)BSScript_Variable_AsObjectReference((unsigned*)taggedA));  // src: GUESS (low)
            if (objPtr) {
                void** vt = *(void***)BSScript_Object_pHandlePolicy;  // src: GUESS (low)
                void* handleA = objPtr->GetHandle();  // src: GUESS (medium)
                if (((BSScript__IObjectHandlePolicy*)BSScript_Object_pHandlePolicy)->HandleIsType(0x3d, (uint64_t)handleA)) {
                    BSScript__Object* objPtrB = (BSScript__Object*)(*(long long*)BSScript_Variable_AsObjectReference((unsigned*)taggedA));  // src: GUESS (low)
                    if (objPtrB) {
                        void* handleB = objPtrB->GetHandle();  // src: GUESS (medium)
                        if (((BSScript__IObjectHandlePolicy*)BSScript_Object_pHandlePolicy)->IsHandleLoaded((uint64_t)handleB)) {
                            outA = (Opaque_140a5e6f0_outA*)((BSScript__IObjectHandlePolicy*)BSScript_Object_pHandlePolicy)->GetObjectForHandle(0x3d, (uint64_t)handleB);
                        }
                    }
                }
            }
        }
        entryCount = entryRef->size;
    }
    if (entryCount > 1) {
        // second entry: same resolution, using the saved base index
        int* taggedB = (int*)BSScript_Stack_GetStackFrameVariable((char*)entryRef->parent, entryRef, (void*)1, savedIdx);  // src: GUESS (low)
        int tagB = *taggedB;  // src: GUESS (low)
        if ((unsigned)*taggedB >= 0x10) {
            bool remapTagB = (unsigned)(tagB - 0xb) <= 4 || (tagB & 1) != 0;  // src: GUESS (low)
            tagB = 1;
            if (remapTagB) tagB = 0xb;
        }
        if (tagB == 1) {
            BSScript__Object* objPtrC = (BSScript__Object*)(*(long long*)BSScript_Variable_AsObjectReference((unsigned*)taggedB));  // src: GUESS (low)
            if (objPtrC) {
                void** vtB = *(void***)BSScript_Object_pHandlePolicy;  // src: GUESS (low)
                void* handleC = objPtrC->GetHandle();  // src: GUESS (medium)
                if (((BSScript__IObjectHandlePolicy*)BSScript_Object_pHandlePolicy)->HandleIsType(0x2a, (uint64_t)handleC)) {
                    BSScript__Object* objPtrD = (BSScript__Object*)(*(long long*)BSScript_Variable_AsObjectReference((unsigned*)taggedB));  // src: GUESS (low)
                    if (objPtrD) {
                        void* handleD = objPtrD->GetHandle();  // src: GUESS (medium)
                        if (((BSScript__IObjectHandlePolicy*)BSScript_Object_pHandlePolicy)->IsHandleLoaded((uint64_t)handleD)) {
                            outB = (Opaque_140a5e6f0_outB*)((BSScript__IObjectHandlePolicy*)BSScript_Object_pHandlePolicy)->GetObjectForHandle(0x2a, (uint64_t)handleD);
                        }
                    }
                }
            }
        }
    }
    // forwards to BSScript::Internal::VirtualMachine::DispatchMethodCall
    return sub_140a5e510(dest, this->stub, outA, outB, ctx, mode, extra);
}
