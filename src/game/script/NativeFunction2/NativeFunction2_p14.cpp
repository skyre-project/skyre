// NativeFunction2: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction2.h
#include "types/BSScript__StackFrame.h"
#include "types/BSScript__Stack.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/NativeFunction2.h"
#include <windows.h>
#include <stdint.h>
#include <intrin.h>
#include "types/BSScript__Object.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140a66680_argFrame: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a66680_argFrame {
    unsigned char _pad_0[0x38];
    unsigned int argCount;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a66680_argFrame) == 0x3C, "Struct_140a66680_argFrame layout");
}

namespace {
// Struct_140a11f90_varPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a11f90_varPtr {
    unsigned int type;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned long long boolValue;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a11f90_varPtr) == 0x10, "Struct_140a11f90_varPtr layout");
}

// Opaque_140a11600_globalVal: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a11600_globalVal;

// Opaque_140a11ac0_srcVar: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a11ac0_srcVar;

// Opaque_140a59ce0_tmpSrc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a59ce0_tmpSrc;

namespace {
// Struct_140a11600_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a11600_slot {
    int type;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned long long boolValue;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a11600_slot) == 0x10, "Struct_140a11600_slot layout");
}

namespace {
// Struct_140a66680_elem: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a66680_elem {
    unsigned int elemType;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    unsigned long long boolValue;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a66680_elem) == 0x10, "Struct_140a66680_elem layout");
}
extern "C" void BSScript_NF_util_NativeFunctionBase_dtor(BSScript__NF_util__NativeFunctionBase* self);  // 1414aa340
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct Variant;
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
extern "C" long long BSScript_TypeTraits_Actor_ExtractFromVariable(unsigned* self);  // 140a0d920
extern "C" unsigned* BSScript_Variable_AsObjectReference(unsigned* p);  // 141490780
extern "C" void BSScript_Variable_Cleanup(Variant* variant);  // 141491a00
extern "C" void BSScript_Variable_Assign(unsigned long long* dst, unsigned long long* src);  // 141491b00
extern "C" long long BSScript_Stack_GetStackFrameVariable(char* self, void* a, void* b, unsigned idx);  // 14149e860
extern "C" unsigned BSScript_Stack_GetPageForFrame(BSScript__Stack* self, unsigned long long addr);  // 14149e7f0
extern "C" void* DAT_1433d3750;
namespace {
struct TmpV {
    unsigned long long d[3];
    TmpV() {}
    ~TmpV() { BSScript_Variable_Cleanup(reinterpret_cast<Variant*>(d)); }
};
}
extern "C" unsigned long long BSScript_TypeTraits_TESObjectREFR_GetFromStackFrame(unsigned long long* self, unsigned int idx, unsigned int tag);  // 1409fdfd0
namespace {
struct Tmp {
    unsigned long long v[3];
    Tmp() {
        v[0] = 0;
        *(unsigned*)v = 0;
        v[1] = 0;
    }
    ~Tmp() { BSScript_Variable_Cleanup((Variant*)v); }
};
}
namespace {
struct Variant_140a11f90 {
    unsigned long long type;
    unsigned long long val;
    __forceinline Variant_140a11f90(bool b) {
        unsigned long long t = 0;
        *(unsigned*)&t = 5;  // variant type 5 = bool
        type = t;
        val = b ? 1 : 0;
    }
    __forceinline ~Variant_140a11f90();
};

struct Frame {
    char* v2;
    char pad[0x30];
    unsigned count;
};

__forceinline unsigned GetVarType(const unsigned* v) {
    unsigned t = *v;
    if (t >= 0x10u) {
        bool b = (t - 0xBu) <= 4u || (t & 1u) != 0;
        t = 1u;
        if (b)
            t = 0xBu;
    }
    return t;
}
}
extern "C" long long BSScript_TypeTraits_SpellItem_GetFromStackFrame(char* self, unsigned index, unsigned a3);  // 140a0dce0
namespace {
__forceinline Variant_140a11f90::~Variant_140a11f90() {
    BSScript_Variable_Cleanup((Variant*)this);
}
}
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" long long BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable(unsigned* self);  // 140a56b20
extern "C" void* BSScript_Variable_AsStringReference(Variant* variant);  // 141490600
// (table, addr): addr was missing
namespace {
struct TmpGuard {
    unsigned long long* p;
    TmpGuard(unsigned long long* q) : p(q) {}
    ~TmpGuard() { BSScript_Variable_Cleanup((Variant*)p); }
};
}
namespace {
struct VarBox {
    unsigned long long v[3];
    ~VarBox() { BSScript_Variable_Cleanup((Variant*)this); }
};
typedef unsigned char (*Fn)(long long, unsigned, long long, long long, bool);
}
namespace {
struct Variant_140a66680 {
    unsigned long long d0;
    unsigned long long d1;
    __forceinline Variant_140a66680() : d0(0) {
        *(unsigned int*)&d0 = 0;
        d1 = 0;
    }
    __forceinline ~Variant_140a66680();
};
}
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BSScript_Variant_AtExit(void);  // 1417ad9c0
extern "C" unsigned long long DAT_143259160;
extern "C" unsigned long long DAT_143259168;
extern "C" int DAT_143259170;
extern "C" __declspec(thread) int _Init_thread_epoch;
namespace {
__forceinline Variant_140a66680::~Variant_140a66680() {
    BSScript_Variable_Cleanup((Variant*)this);
}
}

// sub_140a0cfb0  name: BSScript::NativeFunction2<Actor,void,BGSOutfit * __ptr64,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<Actor,void,BGSOutfit * __ptr64,bool>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a0cfb0: calls sub_1414aa340(this); if (flag & 1) calls sub_1415a743c(this, 0x58); returns this.
NativeFunction2* NativeFunction2::DeletingDtor_Actor_BGSOutfitBool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a0cfb0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0) {
        operator_delete_sized(this, 0x58u);
    }
    return this;
}

// sub_140a0d070  name: BSScript::NativeFunction2<Actor,void,TESObjectREFR * __ptr64,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<Actor,void,TESObjectREFR * __ptr64,bool>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a0d070: call sub_1414aa340(self); if (flag & 1) sub_1415a743c(self, 0x58); return self.
NativeFunction2* NativeFunction2::DeletingDtor_Actor_TESObjectREFRBool(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(140a0d070);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of flags selects the extra 0x58-byte call
    if (flags & 1) operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0d130  name: BSScript::NativeFunction2<Actor,bool,SpellItem * __ptr64,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<Actor,bool,SpellItem * __ptr64,bool>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a0d130: calls sub_1414aa340(self); if (flags & 1) sub_1415a743c(self, 0x58); returns self.
NativeFunction2* NativeFunction2::DeletingDtor_Actor_SpellItemBool_ToBool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a0d130);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a11600  name: BSScript::NativeFunction2<Actor,void,BGSOutfit *,bool>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
// sub_140a11600: probes two tagged values via DAT_1433d3750 vtable, calls a1->fn(+0x50) with a Variant temp, releases temp via RAII.
long long NativeFunction2::Invoke(unsigned* arg /* src: GUESS (low) */, void* ctx /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, unsigned long long* result /* src: GUESS (medium) */, unsigned long long* valueRef__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* valueRef = (BSScript__StackFrame*)valueRef__p;
    SKD_FN(140a11600);
    NativeFunction2* owner = this;  // src: GUESS (medium)
    unsigned tableIdx = BSScript_Stack_GetPageForFrame((BSScript__Stack*)valueRef->parent, (unsigned long long)(valueRef));  // src: GUESS (medium)
    unsigned idx = tableIdx;  // src: GUESS (medium)
    unsigned count = valueRef->size;  // src: GUESS (medium)
    long long extra = 0;  // src: GUESS (low)
    bool flag = false;  // src: GUESS (low)
    if (count) {
        int* tagPtr = (int*)BSScript_Stack_GetStackFrameVariable((char*)valueRef->parent, valueRef, 0, tableIdx);  // src: GUESS (medium)
        int tag = *tagPtr;  // src: GUESS (medium)
        if ((unsigned)tag >= 0x10u) {
            bool wide = (unsigned)(tag - 0xB) <= 4u || (tag & 1) != 0;  // src: GUESS (low)
            tag = 1;
            if (wide)
                tag = 0xB;
        }
        if (tag == 1) {
            BSScript__Object* handle = (BSScript__Object*)(*(unsigned long long*)BSScript_Variable_AsObjectReference((unsigned*)tagPtr));  // src: GUESS (medium)
            if (handle) {
                void** vtblFn = *(void***)BSScript_Object_pHandlePolicy;  // src: GUESS (low)
                void* form = handle->GetHandle();  // src: GUESS (medium)
                if (((bool (*)(void*, unsigned int, void*))((const BSScript__IObjectHandlePolicy_vtbl*)vtblFn)->HandleIsType)(BSScript_Object_pHandlePolicy, 0x7C, form)) {
                    BSScript__Object* handle2 = (BSScript__Object*)(*(unsigned long long*)BSScript_Variable_AsObjectReference((unsigned*)tagPtr));  // src: GUESS (medium)
                    if (handle2) {
                        void* form2 = handle2->GetHandle();  // src: GUESS (medium)
                        if (((BSScript__IObjectHandlePolicy*)BSScript_Object_pHandlePolicy)->IsHandleLoaded((uint64_t)form2)) {
                            extra = (long long)((BSScript__IObjectHandlePolicy*)BSScript_Object_pHandlePolicy)->GetObjectForHandle(0x7C, (uint64_t)form2);
                        }
                    }
                }
            }
        }
        count = valueRef->size;
        owner = this;
    }
    if (count > 1) {
        Struct_140a11600_slot* slot = (Struct_140a11600_slot*)BSScript_Stack_GetStackFrameVariable((char*)valueRef->parent, valueRef, (void*)1, idx);  // src: GUESS (medium)
        int tag2 = slot->type;  // src: GUESS (medium)
        if ((unsigned)tag2 >= 0x10u) {
            bool wide2 = (unsigned)(tag2 - 0xB) <= 4u || (tag2 & 1) != 0;  // src: GUESS (low)
            tag2 = 1;
            if (wide2)
                tag2 = 0xB;
        }
        if (tag2 == 5)
            flag = slot->boolValue != 0;
    }
    void (*callback)(void*, unsigned, long long, long long, bool) =  // src: GUESS (medium)
        (void (*)(void*, unsigned int, long long, long long, bool))owner->stub;
    unsigned char ok = 1;  // src: GUESS (medium)
    long long argVal = BSScript_TypeTraits_Actor_ExtractFromVariable(arg);  // src: GUESS (medium)
    if (argVal)
        callback(ctx, flags, argVal, extra, flag);
    else
        ok = 0;
    Opaque_140a11600_globalVal* globalVal = (Opaque_140a11600_globalVal*)BSScript_GetNoneVariable();  // src: GUESS (low)
    TmpV tmp;  // src: GUESS (medium)
    tmp.d[0] = 0;
    *(unsigned*)&tmp.d[0] = 0;
    tmp.d[1] = 0;
    BSScript_Variable_Assign(tmp.d, (unsigned long long*)globalVal);
    BSScript_Variable_Assign(result, tmp.d);
    return ok;  // src: GUESS (low)
}

// sub_140a11ac0  name: BSScript::NativeFunction2<Actor,void,TESObjectREFR *,bool>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a11ac0: variant-typed lookup; if found, invoke fn at self+0x50 with the result, then copy/release a temp Variant.
unsigned int NativeFunction2::MarshallAndDispatch_Actor_TESObjectREFRBool(int* container /* src: GUESS (low) */, void* key /* src: GUESS (low) */, unsigned extra /* src: GUESS (low) */, unsigned long long* outResult /* src: GUESS (medium) */, unsigned long long* frame__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* frame = (BSScript__StackFrame*)frame__p;
    SKD_FN(140a11ac0);
    unsigned varIdx = BSScript_Stack_GetPageForFrame((BSScript__Stack*)frame->parent, (unsigned long long)(frame));  // src: GUESS (low)
    unsigned long long addrValue = BSScript_TypeTraits_TESObjectREFR_GetFromStackFrame((unsigned long long*)frame, 0, varIdx);  // src: GUESS (low)
    bool hasHandle = false;  // src: GUESS (low)
    if (frame->size > 1u) {
        Struct_140a11600_slot* entry = (Struct_140a11600_slot*)BSScript_Stack_GetStackFrameVariable((char*)frame->parent, frame, (void*)1, varIdx);  // src: GUESS (low)
        int typeTag = entry->type;  // src: GUESS (low)
        if (typeTag >= 0x10) {
            bool isSpecial = (unsigned)(typeTag - 0xB) <= 4u || (typeTag & 1) != 0;  // src: GUESS (low)
            typeTag = 1;
            if (isSpecial)
                typeTag = 0xB;
        }
        if (typeTag == 5)
            hasHandle = entry->boolValue != 0;
    }
    void (*invoke)(void*, unsigned, void*, unsigned long long, bool) =  // src: GUESS (medium)
        *(void (**)(void*, unsigned, void*, unsigned long long, bool))(&this->stub);
    bool ok = true;  // src: GUESS (medium)
    long long found = ((long long (*)(void* self, void* b))BSScript_TypeTraits_Actor_ExtractFromVariable)(container, key);  // src: GUESS (medium)
    if (found)
        invoke(key, extra, (void*)found, addrValue, hasHandle);
    else
        ok = false;
    Opaque_140a11ac0_srcVar* srcVar = (Opaque_140a11ac0_srcVar*)BSScript_GetNoneVariable();  // src: GUESS (low)
    Tmp tmp;
    BSScript_Variable_Assign(tmp.v, (unsigned long long*)srcVar);
    BSScript_Variable_Assign(outResult, tmp.v);
    return (unsigned int)(bool)(ok);
}

// sub_140a11f90  name: BSScript::NativeFunction2<Actor,bool,SpellItem *,bool>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a11f90: Papyrus native function binder dispatch (bool return, Object* + bool args)
bool NativeFunction2::MarshallAndDispatch_Actor_SpellItemBool_ToBool(unsigned* boundObj /* src: GUESS (medium) */, void* obj /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, unsigned long long* retVal /* src: GUESS (medium) */, void* frame__p) {
    SKD_FN(140a11f90);
    Frame* frame /* src: GUESS (medium) */ = (Frame*)frame__p;
    unsigned argBase = BSScript_Stack_GetPageForFrame((BSScript__Stack*)frame->v2, (unsigned long long)frame);  // src: GUESS (medium)
    long long frameArg0 = BSScript_TypeTraits_SpellItem_GetFromStackFrame((char*)frame, 0, argBase);  // src: GUESS (medium)

    bool boolArg;  // src: GUESS (medium)
    if (frame->count > 1) {
        Struct_140a11f90_varPtr* varPtr = (Struct_140a11f90_varPtr*)BSScript_Stack_GetStackFrameVariable(frame->v2, frame, (void*)1, argBase);  // src: GUESS (medium)
        if (GetVarType(&varPtr->type) == 5)
            boolArg = varPtr->boolValue != 0;
        else
            boolArg = false;
    } else {
        boolArg = false;
    }

    typedef bool (*Callback)(void*, unsigned, long long, long long, bool);
    Callback cb = (Callback)this->stub;  // src: GUESS (medium)
    long long target = BSScript_TypeTraits_Actor_ExtractFromVariable(boundObj);  // src: GUESS (medium) (GetValidObjectHandle)
    if (!target)
        return false;

    bool result = cb(obj, flags, target, frameArg0, boolArg);  // src: GUESS (medium)
    {
        Variant_140a11f90 tmp(result);
        BSScript_Variable_Assign(retVal, &tmp.type);
    }
    return true;
}

// sub_140a3dff0  name: BSScript::NativeFunction2<TESNPC,void,BGSOutfit * __ptr64,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<TESNPC,void,BGSOutfit * __ptr64,bool>::`scalar deleting destructor', vtable sim 0.74)
// Deleting-dtor thunk: runs the dtor body, then sized operator delete (0x58) when flags&1; returns this.
NativeFunction2* NativeFunction2::DeletingDtor_TESNPC(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a3dff0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // flags bit 0 = free the storage after the dtor body
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a55750  name: BSScript::NativeFunction2<TESObjectREFR,void,BSFixedString const & __ptr64,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<TESObjectREFR,void,BSFixedString const & __ptr64,bool>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a55750: scalar deleting destructor (base dtor, then sized free if flag bit0 set); returns this.
NativeFunction2* NativeFunction2::DeletingDtor_TESObjectREFR_StringBool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a55750);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a55950  name: BSScript::NativeFunction2<TESObjectREFR,bool,TESObjectREFR * __ptr64,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<TESObjectREFR,bool,TESObjectREFR * __ptr64,bool>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a55950: call sub_1414aa340(self); if (flag & 1) sub_1415a743c(self, 0x58); return self.
NativeFunction2* NativeFunction2::DeletingDtor_TESObjectREFR_TESObjectREFRBool_ToBool(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(140a55950);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of flags requests the extra 0x58 call
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a59ce0  name: BSScript::NativeFunction2<TESObjectREFR,void,BSFixedString const &,bool>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a59ce0: resolves two Variant-like values from a6, dispatches through a1->fn+0x50 if a2 resolves, copies a temp Variant into a5, returns success flag.
unsigned int NativeFunction2::MarshallAndDispatch_TESObjectREFR_StringBool(int* handle /* src: GUESS (low) */, long long ctx /* src: GUESS (low) */, unsigned slot /* src: GUESS (low) */, unsigned long long* outVariant /* src: GUESS (medium) */, unsigned long long* args__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* args = (BSScript__StackFrame*)args__p;
    SKD_FN(140a59ce0);
    typedef void (*Fn)(long long, unsigned, long long, void*, bool);
    unsigned selector = BSScript_Stack_GetPageForFrame((BSScript__Stack*)args->parent, (unsigned long long)(args));  // src: GUESS (low)
    void* resultPtr;  // src: GUESS (low)
    if ((int)args->size != 0) {
        Variant* argVariant = (Variant*)BSScript_Stack_GetStackFrameVariable((char*)args->parent, args, nullptr, selector);  // src: GUESS (low) [retyped argVariant -> Variant: GUESS (confidence: low), read off the code]
        resultPtr = BSScript_Variable_AsStringReference(argVariant);
    } else {
        resultPtr = InputEvent_QUserEvent_7eed0();
    }
    bool hasExtra = false;  // src: GUESS (low)
    if ((int)args->size > 1) {
        Struct_140a11600_slot* extraVariant = (Struct_140a11600_slot*)BSScript_Stack_GetStackFrameVariable((char*)args->parent, args, (void*)1, selector);  // src: GUESS (low)
        int extraType = extraVariant->type;  // src: GUESS (low)
        if ((unsigned)extraType >= 0x10u) {
            bool isSpecialType = (unsigned)(extraType - 0xB) <= 4 || (extraType & 1) != 0;  // src: GUESS (low)
            extraType = 1;
            if (isSpecialType) extraType = 0xB;
        }
        if (extraType == 5)
            hasExtra = extraVariant->boolValue != 0;
    }
    Fn callback = (Fn)this->stub;  // src: GUESS (medium)
    unsigned char success = 1;  // src: GUESS (medium)
    long long resolved = BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable((unsigned*)handle);  // src: GUESS (medium)
    if (resolved)
        callback(ctx, slot, resolved, resultPtr, hasExtra);
    else
        success = 0;
    Opaque_140a59ce0_tmpSrc* tmpSrc = (Opaque_140a59ce0_tmpSrc*)BSScript_GetNoneVariable();  // src: GUESS (low)
    unsigned long long tmp[3];  // src: GUESS (low)
    tmp[0] = 0;
    *(unsigned*)&tmp[0] = 0;
    _ReadWriteBarrier();
    tmp[1] = 0;
    TmpGuard guard(tmp);  // src: GUESS (low)
    BSScript_Variable_Assign(tmp, (unsigned long long*)tmpSrc);
    BSScript_Variable_Assign(outVariant, tmp);
    return (unsigned int)(unsigned char)(success);
}

// sub_140a5a840  name: BSScript::NativeFunction2<TESObjectREFR,bool,TESObjectREFR *,bool>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
// sub_140a5a840: queries node/variant info, invokes fn at a1+0x50, stores tagged result into a5 via Variant guard.
char NativeFunction2::InvokeBoolFunction(int* node /* src: GUESS (low) */, long long ctx /* src: GUESS (low) */, unsigned argIdx /* src: GUESS (low) */, unsigned long long result /* src: GUESS (medium) */, unsigned long long* args__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* args = (BSScript__StackFrame*)args__p;
    SKD_FN(140a5a840);
    unsigned slot = BSScript_Stack_GetPageForFrame((BSScript__Stack*)args->parent, (unsigned long long)args);  // src: GUESS (medium)
    unsigned count = args->size;  // src: GUESS (medium)
    long long extra = 0;  // src: GUESS (low)
    bool flag = false;  // src: GUESS (low)
    if (count) {
        int* entry = (int*)BSScript_Stack_GetStackFrameVariable((char*)args->parent, args, nullptr, slot);  // src: GUESS (low)
        extra = BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable((unsigned*)entry);
        count = args->size;
    }
    if (count > 1) {
        Struct_140a11600_slot* info = (Struct_140a11600_slot*)BSScript_Stack_GetStackFrameVariable((char*)args->parent, args, (void*)1, slot);  // src: GUESS (low)
        int tag = info->type;  // src: GUESS (low)
        if ((unsigned)tag >= 0x10u) {
            bool inRange = (unsigned)(tag - 0xB) <= 4u || (tag & 1) != 0;  // src: GUESS (low)
            tag = 1;
            if (inRange)
                tag = 0xB;
        }
        if (tag == 5)
            flag = info->boolValue != 0;
    }
    Fn fn = (Fn)this->stub;  // src: GUESS (medium)
    long long valid = BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable((unsigned*)node);  // src: GUESS (low)
    if (valid) {
        VarBox box;
        u64 r = fn(ctx, argIdx, valid, extra, flag) != 0;  // src: GUESS (low)
        box.v[0] = 5;
        box.v[1] = r;
        BSScript_Variable_Assign((unsigned long long*)result, box.v);
        valid = 1;
    }
    return valid;
}

// sub_140a66270  name: BSScript::NativeFunction2<BSScript::StaticFunctionTag,void,BSFixedString const & __ptr64,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<BSScript::StaticFunctionTag,void,BSFixedString const & __ptr64,bool>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a66270: deleting-dtor wrapper: base dtor sub_1414aa340(this); if (flags&1) sized delete(this,0x58); return this.
NativeFunction2* NativeFunction2::DeletingDtor_Global_StringBool(unsigned int flags) {
    SKD_FN(140a66270);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a66680  name: BSScript::NativeFunction2<BSScript::StaticFunctionTag,void,BSFixedString const &,bool>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a66680: Scaleform GFx method wrapper with static default Variant copy
bool NativeFunction2::MarshallAndDispatch_140a66680(void* unusedArg /* src: GUESS (low) */, void* outObj /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */, unsigned long long* outVariant /* src: GUESS (medium) */, char** argFrame /* src: GUESS (medium) */) {
    SKD_FN(140a66680);
    (void)unusedArg;
    unsigned int idx = BSScript_Stack_GetPageForFrame((BSScript__Stack*)*argFrame, (unsigned long long)argFrame);  // src: GUESS (low)
    void* defaultVal;  // src: GUESS (low)
    if (((Struct_140a66680_argFrame*)argFrame)->argCount > 0) {
        Variant_140a66680* entry = (Variant_140a66680*)BSScript_Stack_GetStackFrameVariable(*argFrame, argFrame, 0, idx);  // src: GUESS (low)
        defaultVal = BSScript_Variable_AsStringReference((Variant*)entry);
    } else {
        defaultVal = InputEvent_QUserEvent_7eed0();
    }

    bool hasValue;  // src: GUESS (low)
    if (((Struct_140a66680_argFrame*)argFrame)->argCount > 1) {
        Struct_140a66680_elem* elem = (Struct_140a66680_elem*)BSScript_Stack_GetStackFrameVariable(*argFrame, argFrame, (void*)1, idx);  // src: GUESS (low)
        unsigned int elemType = elem->elemType;  // src: GUESS (low)
        if (elemType >= 0x10) {
            bool numericLike = (unsigned int)(elemType - 0xB) <= 4 || (elemType & 1) != 0;  // src: GUESS (low)
            elemType = numericLike ? 0xB : 1;
        }
        if (elemType == 5) {
            hasValue = elem->boolValue != 0;
        } else {
            hasValue = false;
        }
    } else {
        hasValue = false;
    }

    // Virtual slot at +0x50 of this, invoked with the default value and flag
    (*(void (**)(void*, unsigned int, void*, void*, bool))(&this->stub))(outObj, flags, 0, defaultVal, hasValue);

    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant = 0;
            BSScript_LinkerProcessor_ConvertObjectVariables_static_qword = 0;
            crt_atexit(BSScript_Variant_AtExit);
            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }

    Variant_140a66680 copy;  // src: GUESS (medium)
    BSScript_Variable_Assign(&copy.d0, &BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
    BSScript_Variable_Assign(outVariant, &copy.d0);
    return true;
}
