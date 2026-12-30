// NativeFunction3: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction3.h
#include "types/BSScript__Stack.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__StackFrame.h"
#include "types/TESFaction.h"
#include "types/SpellItem.h"
#include "types/BGSReferenceEffect.h"
#include "types/Actor.h"
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/NativeFunction3.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/SkyrimScript__HandlePolicy.h"
#include <string.h>
#include "types/BSScript__Object.h"
#include "global_names.h"  // global names

namespace {
// Struct_140a1cf60_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a1cf60_entry {
    unsigned char _pad_0[0x8];
    float floatVal;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140a1cf60_entry) == 0xC, "Struct_140a1cf60_entry layout");
}

namespace {
// Struct_140a3bf40_stackFrame: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a3bf40_stackFrame {
    unsigned char _pad_0[0x38];
    unsigned int argCount;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a3bf40_stackFrame) == 0x3C, "Struct_140a3bf40_stackFrame layout");
}

// Opaque_140a374a0_scratchSrc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a374a0_scratchSrc;

// Opaque_140a374a0_varA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a374a0_varA;

// Opaque_140a5ab00_ptrArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a5ab00_ptrArg;

// Opaque_140a5b120_arg2Val: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a5b120_arg2Val;

namespace {
// Struct_140a374a0_slot1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a374a0_slot1 {
    int typeTag;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    long long payload;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140a374a0_slot1) == 0x10, "Struct_140a374a0_slot1 layout");
}

namespace {
// Struct_140a5b290_arg1Var: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a5b290_arg1Var {
    int typeTag;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    unsigned long long payload;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140a5b290_arg1Var) == 0x10, "Struct_140a5b290_arg1Var layout");
}
extern "C" void BSScript_NF_util_NativeFunctionBase_dtor(BSScript__NF_util__NativeFunctionBase* self);  // 1414aa340
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct Variant {
    unsigned long long w[3];
};
struct Struct_14149c7d0;
namespace {
struct VGuard {
    Variant v;
    ~VGuard() { sub_141491a00_(&v); }
    static void sub_141491a00_(Variant* p);
};
}
extern "C" unsigned BSScript_Stack_GetPageForFrame(Struct_14149c7d0* self, unsigned long long addr);  // 14149e7f0
extern "C" unsigned long long BSScript_TypeTraits_TESObjectREFR_GetFromStackFrame(void* self, unsigned int idx, unsigned int tag, void* a3);  // 1409fdfd0
extern "C" void BSScript_Variable_Cleanup(Variant* variant);  // 141491a00
struct BSScript__Stack;
extern "C" void BSScript_Variable_Assign(unsigned long long* dst, unsigned long long* src);  // 141491b00
extern "C" void* BSScript_TypeTraits_BGSReferenceEffect_ExtractFromVariable(void* a, void* b);  // 140a1cd20
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BSScript_Variant_AtExit(void);  // 1417ad9c0
extern "C" int DAT_143259170;
extern "C" unsigned long long DAT_143259160;
extern "C" unsigned long long DAT_143259168;
extern "C" unsigned int DAT_14369a278;
namespace {
void VGuard::sub_141491a00_(Variant* p) { BSScript_Variable_Cleanup(p); }
}
struct Variant_140a22430;
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void* BSScript_Variable_AsStringReference(Variant_140a22430* variant);  // 141490600
// (table, addr): addr was missing
typedef char (*CbFn)(void*, unsigned, int, void*, void*, int);
namespace {
struct Guard {
    unsigned long long v[3];
    ~Guard() { BSScript_Variable_Cleanup((Variant*)v); }
};
}
namespace {
struct Variant_140a2d100;
}
extern "C" __declspec(thread) int _Init_thread_epoch;
namespace {

struct Variant_140a2d100 {
    unsigned long long type;
    unsigned long long val;

    __forceinline Variant_140a2d100(const unsigned long long* src) : type(0), val(0) {
        *(unsigned int*)&type = 0;
        BSScript_Variable_Assign(&type, const_cast<unsigned long long*>(src));
    }
    __forceinline ~Variant_140a2d100() {
        BSScript_Variable_Cleanup((Variant*)this);
    }
};

struct RawVar {
    unsigned int type;
    unsigned int pad;
    float f;
    unsigned int pad2;

    __forceinline unsigned int GetType() const {
        unsigned int t = type;
        if (t < 0x10)
            return t;
        bool isArr = (t - 0xB) <= 4 || (t & 1) != 0;
        return isArr ? 0xB : 1;
    }

    __forceinline float GetFloat() const {
        if (GetType() == 4)
            return f;
        return 0.0f;
    }
};

}
struct Variant_140a33d40;
extern "C" unsigned* BSScript_Variable_AsObjectReference(unsigned* p);  // 141490780
extern "C" void* BSScript_TypeTraits_SpellItem_ExtractFromVariable(void* a, void* b);  // 140a339a0
extern "C" void* DAT_1433d3750;
struct Variant_140a374a0;
extern "C" void* BSScript_TypeTraits_TESFaction_ExtractFromVariable(void* p, void* q);  // 140a365d0
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
namespace {
struct Scratch {
    unsigned long long d[2];
    Scratch() {
        d[0] = 0;
        *(unsigned*)d = 0;
        d[1] = 0;
    }
    ~Scratch() { BSScript_Variable_Cleanup((Variant*)d); }
};
}
struct Variant_140a3bf40;
extern "C" long long BSScript_TypeTraits_TESLevItem_ExtractFromVariable(int* a1);  // 140a3bd00
struct Variant_140a3bf40 {
    unsigned long long d0;
    unsigned long long d1;

    __forceinline Variant_140a3bf40(unsigned long long* src) {
        d0 = 0;
        *(unsigned int*)&d0 = 0;
        d1 = 0;
        BSScript_Variable_Assign(&d0, src);
    }
    __forceinline ~Variant_140a3bf40() {
        BSScript_Variable_Cleanup((Variant*)this);
    }
};
namespace {
__forceinline unsigned int Get_rawType(unsigned int* p) {
    unsigned int t = *p;
    if (t >= 0x10) {
        bool isObj = (unsigned int)(t - 0xB) <= 4 || (t & 1) != 0;
        t = 1;
        if (isObj)
            t = 0xB;
    }
    return t;
}
}
struct Variant_140a5ab00;
extern "C" long long BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable(unsigned* self);  // 140a56b20
extern "C" long long BSScript_TypeTraits_TESNPC_GetFromStackFrame(void* self, unsigned zero, unsigned idx, void* a3);  // 140a56ea0
extern "C" void sub_140a51da0(unsigned long long* out, void* v, void* scriptIVirtualMachine);
namespace {
struct Variant_140a5ad20;
}
namespace {
struct Variant_140a5ad20 {
    unsigned long long d0;
    unsigned long long d1;
    __forceinline Variant_140a5ad20(unsigned long long* src) {
        d0 = 0;
        *(unsigned int*)&d0 = 0;
        d1 = 0;
        BSScript_Variable_Assign(&d0, src);
    }
    __forceinline ~Variant_140a5ad20() {
        BSScript_Variable_Cleanup((Variant*)this);
    }
};

// Papyrus variable type tag: 0..0xF are direct, otherwise object/none-like values map to 0xB or 1.
__forceinline int GetVarType(int* var /* src: GUESS (medium) */) {
    unsigned int t = *var;  // src: GUESS (medium) raw type tag
    if (t < 0x10u)
        return t;
    bool b = (t - 0xBu) <= 4u || (t & 1u) != 0;  // src: GUESS (low) type class
    return b ? 0xB : 1;
}

// Reads a Papyrus bool: type 5 with a nonzero payload.
__forceinline bool GetBool(int* var /* src: GUESS (medium) */) {
    if (GetVarType(var) == 5)
        return *(unsigned long long*)(var + 2) != 0;
    return false;
}
}
struct Variant_140a5b120;
namespace {
typedef unsigned char (*Fn)(void*, unsigned, void*, void*, long long, void*);

struct Guard_140a5b120 {
    unsigned long long v[3];
    ~Guard_140a5b120() { BSScript_Variable_Cleanup((Variant*)this); }
};
}
struct Variant_140a5b290;
namespace {
struct Guard_140a5b290 {
    unsigned long long v[3];
    // Releases the temporary Variant_140a5b290 when the guard leaves scope.
    ~Guard_140a5b290() { BSScript_Variable_Cleanup((Variant*)v); }
};
}

// sub_140a0d1f0  name: BSScript::NativeFunction3<Actor,void,TESForm * __ptr64,bool,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction3<Actor,void,TESForm * __ptr64,bool,bool>::`scalar deleting destructor', vtable sim 0.74)
// Conditional sized release: init-call on this, then sized free (0x58) if flag bit 0 set; returns this.
NativeFunction3* NativeFunction3::DeletingDtor_Actor_TESFormBoolBool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a0d1f0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 requests freeing the 0x58-byte object after init
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a1cce0  name: BSScript::NativeFunction3<BGSReferenceEffect,void,TESObjectREFR * __ptr64,float,TESObjectREFR * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction3<BGSReferenceEffect,void,TESObjectREFR * __ptr64,float,TESObjectREFR * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a1cce0: scalar deleting destructor (base dtor, optional sized delete of 0x58-byte object, returns this)
NativeFunction3* NativeFunction3::DeletingDtor_BGSReferenceEffect(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a1cce0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)  // bit 0 requests the sized delete
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a1cf60  name: BSScript::NativeFunction3<BGSReferenceEffect,void,TESObjectREFR *,float,TESObjectREFR *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
// sub_140a1cf60: resolves variant-valued queries on a6, calls a1's vtable+0x50 hook, copies a guarded global into *a5, returns success flag.
unsigned int NativeFunction3::MarshallAndDispatch(void* ctx /* src: GUESS (low) */, void* vm /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */, void* outValue__p, unsigned long long* query__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* query = (BSScript__StackFrame*)query__p;
    SKD_FN(140a1cf60);
    Variant* outValue /* src: GUESS (medium) */ = (Variant*)outValue__p;
    unsigned int tag = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)query->parent, (unsigned long long)(query));  // src: GUESS (medium)
    unsigned long long keyA = BSScript_TypeTraits_TESObjectREFR_GetFromStackFrame(query, 0, tag, vm);  // src: GUESS (low)
    float floatVal = 0.0f;  // src: GUESS (medium)
    if (query->size > 1u) {
        Struct_140a1cf60_entry* entry = (Struct_140a1cf60_entry*)((BSScript__Stack*)query->parent)->GetStackFrameVariable(query, (void*)1, tag);  // src: GUESS (low)
        int entryType = *(int*)entry;  // src: GUESS (low)
        if ((unsigned int)entryType >= 0x10) {
            bool isSpecial = (unsigned int)(entryType - 0xB) <= 4 || (entryType & 1) != 0;  // src: GUESS (low)
            entryType = 1;
            if (isSpecial)
                entryType = 0xB;
        }
        if (entryType == 4)
            floatVal = entry->floatVal;
    }
    unsigned long long keyB = BSScript_TypeTraits_TESObjectREFR_GetFromStackFrame(query, 2u, tag, vm);  // src: GUESS (low)
    void (*hook)(void*, unsigned int, void*, unsigned long long, float, unsigned long long) =  // src: GUESS (medium)
        *(void (**)(void*, unsigned int, void*, unsigned long long, float, unsigned long long))(&this->stub);
    unsigned char success = 1;  // src: GUESS (medium)
    BGSReferenceEffect* hookArg = (BGSReferenceEffect*)BSScript_TypeTraits_BGSReferenceEffect_ExtractFromVariable(ctx, vm);  // src: GUESS (low)
    if (hookArg)
        hook(vm, flags, hookArg, keyA, floatVal, keyB);
    else
        success = 0;
    // refresh the global guard value if the per-thread slot is stale
    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > *(int*)(*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x2A08)) {
        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant = 0;
            BSScript_LinkerProcessor_ConvertObjectVariables_static_qword = 0;
            crt_atexit(BSScript_Variant_AtExit);
            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }
    VGuard guard;  // src: GUESS (medium)
    guard.v.w[0] = 0;
    *(unsigned int*)&guard.v.w[0] = 0;
    guard.v.w[1] = 0;
    BSScript_Variable_Assign(&guard.v.w[0], &BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
    BSScript_Variable_Assign((unsigned long long*)outValue, &guard.v.w[0]);
    return (unsigned int)(unsigned char)(success);
}

// sub_140a21770  name: BSScript::NativeFunction3<BSScript::StaticFunctionTag,bool,BSFixedString const & __ptr64,BSFixedString const & __ptr64,unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction3<BSScript::StaticFunctionTag,bool,BSFixedString const & __ptr64,BSFixedString const & __ptr64,unsigned int>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting destructor: base dtor, optional sized free (0x58) when flags&1, returns this.
NativeFunction3* NativeFunction3::DeletingDtor_Global_StringStringUInt_ToBool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a21770);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a22430  name: BSScript::NativeFunction3<BSScript::StaticFunctionTag,bool,BSFixedString const &,BSFixedString const &,unsigned int>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140a22430: reads up to three slots of a6 via helpers, calls a1+0x50 callback, stores result into a5 via sub_141491b00.
char NativeFunction3::MarshallAndDispatch(void* ignored /* src: GUESS (low) */, void* cbArg0 /* src: GUESS (medium) */, unsigned cbArg1 /* src: GUESS (medium) */, void* outResult /* src: GUESS (medium) */, char* argList__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* argList = (BSScript__StackFrame*)argList__p;
    SKD_FN(140a22430);
    Guard guard;  // src: GUESS (medium)
    unsigned slot = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)argList->parent, (unsigned long long)(argList));  // src: GUESS (medium)
    void* nameOne;  // src: GUESS (medium)
    void* nameTwo;  // src: GUESS (medium)
    int index = 0;  // src: GUESS (medium)
    if (argList->size) {
        long long frameVar = ((BSScript__Stack*)argList->parent)->GetStackFrameVariable(argList, nullptr, slot);
        nameOne = BSScript_Variable_AsStringReference((Variant_140a22430*)frameVar);
    } else {
        nameOne = InputEvent_QUserEvent_7eed0();
    }
    if ((int)argList->size > 1) {
        long long frameVar = ((BSScript__Stack*)argList->parent)->GetStackFrameVariable(argList, (void*)1, slot);
        nameTwo = BSScript_Variable_AsStringReference((Variant_140a22430*)frameVar);
    } else {
        nameTwo = InputEvent_QUserEvent_7eed0();
    }
    if ((int)argList->size <= 2) {
        index = 0;
    } else {
        int* typed = (int*)((BSScript__Stack*)argList->parent)->GetStackFrameVariable(argList, (void*)2, slot);  // src: GUESS (medium)
        int tag = typed[0];  // src: GUESS (low)
        if ((unsigned)tag >= 0x10) {
            bool remap = (unsigned)(tag - 0xB) <= 4 || (tag & 1) != 0;  // src: GUESS (low)
            tag = 1;
            if (remap)
                tag = 0xB;
        }
        if (tag == 3) {
            index = 0;
            if (typed[2] >= 0)
                index = typed[2];
        } else {
            index = 0;
        }
    }
    CbFn callback = (CbFn)this->stub;  // src: GUESS (medium)
    char cbResult = callback(cbArg0, cbArg1, 0, nameOne, nameTwo, index);  // src: GUESS (medium)
    guard.v[0] = 5;
    guard.v[1] = cbResult != 0;
    BSScript_Variable_Assign((unsigned long long*)outResult, guard.v);
    return 1;
}

// sub_140a2a9b0  name: BSScript::NativeFunction3<BSScript::StaticFunctionTag,void,TESObjectREFR * __ptr64,float,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction3<BSScript::StaticFunctionTag,void,TESObjectREFR * __ptr64,float,float>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a2a9b0: scalar deleting dtor (base dtor, then sized free of 0x58 bytes if flags&1); returns this
NativeFunction3* NativeFunction3::DeletingDtor_Global_TESObjectREFRFloatFloat(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a2a9b0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 requests the sized delete of the 0x58-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a2d100  name: BSScript::NativeFunction3<BSScript::StaticFunctionTag,void,TESObjectREFR *,float,float>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140a2d100: Papyrus native function binder thunk (1 object + 2 float params, void return)
bool NativeFunction3::MarshallAndDispatch(void* unusedArg /* src: GUESS (low) */, void* target /* src: GUESS (low) */, unsigned int callId /* src: GUESS (low) */, unsigned long long* result /* src: GUESS (medium) */, unsigned long long* frame__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* frame = (BSScript__StackFrame*)frame__p;
    SKD_FN(140a2d100);
    (void)unusedArg;
    unsigned int base = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)frame->parent, (unsigned long long)frame);  // src: GUESS (medium)
    unsigned long long objectRef = ((unsigned long long (*)(unsigned long long* self, unsigned int idx, unsigned int tag))BSScript_TypeTraits_TESObjectREFR_GetFromStackFrame)((unsigned long long*)frame, 0, base);  // src: GUESS (medium)
    unsigned int count = frame->size;

    float firstFloat;  // src: GUESS (medium)
    if (count > 1) {
        RawVar* firstSlot = (RawVar*)((BSScript__Stack*)frame->parent)->GetStackFrameVariable(frame, (void*)1, base);  // src: GUESS (low)
        firstFloat = firstSlot->GetFloat();
        count = frame->size;
    } else {
        firstFloat = 0.0f;
    }

    float secondFloat = 0.0f;  // src: GUESS (medium)
    if (count > 2) {
        RawVar* secondSlot = (RawVar*)((BSScript__Stack*)frame->parent)->GetStackFrameVariable(frame, (void*)2, base);  // src: GUESS (low)
        secondFloat = secondSlot->GetFloat();
    }

    typedef void (*CallbackFn)(void*, unsigned int, void*, unsigned long long, float, float);
    CallbackFn fn = (CallbackFn)this->stub;  // src: GUESS (medium)
    fn(target, callId, nullptr, objectRef, firstFloat, secondFloat);

    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant = 0;
            BSScript_LinkerProcessor_ConvertObjectVariables_static_qword = 0;
            crt_atexit(BSScript_Variant_AtExit);
            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }

    {
        Variant_140a2d100 tmp(&BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);  // src: GUESS (low)
        BSScript_Variable_Assign(result, &tmp.type);
    }

    return true;
}

// sub_140a338e0  name: BSScript::NativeFunction3<SpellItem,bool,TESObjectREFR * __ptr64,Actor * __ptr64,TESObjectREFR * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction3<SpellItem,bool,TESObjectREFR * __ptr64,Actor * __ptr64,TESObjectREFR * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a338e0: scalar deleting destructor (base dtor, optional sized delete of 0x58 bytes), returns this
NativeFunction3* NativeFunction3::DeletingDtor_SpellItem(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a338e0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of flags requests freeing the object (sized delete, 0x58 bytes)
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a33d40  name: BSScript::NativeFunction3<SpellItem,bool,TESObjectREFR *,Actor *,TESObjectREFR *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a33d40: queries a6 via vtable dispatch, calls a1->fn(a3,a4,...) and stores the bool result into a5 variant.
char NativeFunction3::MarshallAndDispatch_SpellItem(int* args /* src: GUESS (low) */, void* ctx /* src: GUESS (medium) */, unsigned argIndex /* src: GUESS (low) */, unsigned long long* outVariant /* src: GUESS (medium) */, unsigned long long* var__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* var = (BSScript__StackFrame*)var__p;
    SKD_FN(140a33d40);
    unsigned tableId = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)var->parent, (unsigned long long)(var));  // src: GUESS (medium)
    unsigned long long baseVal = BSScript_TypeTraits_TESObjectREFR_GetFromStackFrame(var, 0, tableId, ctx);  // src: GUESS (low)
    unsigned long long fnArg1 = 0;  // src: GUESS (low)
    unsigned long long fnArg2 = 0;  // src: GUESS (low)
    if (var->size > 1u) {
        int* typed = (int*)((BSScript__Stack*)var->parent)->GetStackFrameVariable(var, (void*)1, tableId);  // src: GUESS (low)
        int tag = *typed;  // src: GUESS (medium)
        if ((unsigned)tag >= 0x10) {
            bool isPacked = (unsigned)(tag - 0xb) <= 4u || (tag & 1) != 0;  // src: GUESS (low)
            tag = isPacked ? 0xb : 1;
        }
        if (tag == 1) {
            BSScript__Object* objRaw = (BSScript__Object*)(*(unsigned long long*)BSScript_Variable_AsObjectReference((unsigned*)typed));  // src: GUESS (medium)
            if (objRaw) {
                SkyrimScript__HandlePolicy* g = (SkyrimScript__HandlePolicy*)BSScript_Object_pHandlePolicy;  // src: GUESS (medium)
                char* vt = *(char**)g;  // src: GUESS (medium)
                void* objHandle = objRaw->GetHandle();  // src: GUESS (medium)
                if (((unsigned char (*)(void*, unsigned, void*))((const BSScript__IObjectHandlePolicy_vtbl*)(vt))->HandleIsType)(g, 0x3e, objHandle)) {  // class: GUESS (confidence: medium) (read, not recorded)
                    BSScript__Object* objRaw2 = (BSScript__Object*)(*(unsigned long long*)BSScript_Variable_AsObjectReference((unsigned*)typed));  // src: GUESS (medium)
                    if (objRaw2) {
                        void* handle2 = objRaw2->GetHandle();  // src: GUESS (medium)
                        g = (SkyrimScript__HandlePolicy*)BSScript_Object_pHandlePolicy;
                        vt = *(char**)g;
                        if (g->IsHandleLoaded((uint64_t)handle2)) {
                            g = (SkyrimScript__HandlePolicy*)BSScript_Object_pHandlePolicy;
                            vt = *(char**)g;
                            fnArg2 = (unsigned long long)g->GetObjectForHandle(0x3e, (uint64_t)handle2);
                        }
                    }
                }
            }
        }
    }
    unsigned long long tailVal = BSScript_TypeTraits_TESObjectREFR_GetFromStackFrame(var, 2, tableId, ctx);  // src: GUESS (low)
    void* fn = (void*)this->stub;  // src: GUESS (low)
    SpellItem* target = (SpellItem*)BSScript_TypeTraits_SpellItem_ExtractFromVariable(args, ctx);  // src: GUESS (medium)
    if (target) {
        unsigned long long outBuf[10];  // src: GUESS (low)
        outBuf[0] = 5;
        fnArg1 = (((unsigned char (*)(void*, unsigned, void*, unsigned long long, unsigned long long, unsigned long long))fn)(ctx, argIndex, target, baseVal, fnArg2, tailVal)) != 0;
        outBuf[1] = fnArg1;
        BSScript_Variable_Assign(outVariant, outBuf);
        BSScript_Variable_Cleanup((Variant*)outBuf);
        return 1;
    }
    return 0;
}

// sub_140a36550  name: BSScript::NativeFunction3<TESFaction,void,TESFaction * __ptr64,bool,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction3<TESFaction,void,TESFaction * __ptr64,bool,bool>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a36550: call sub_1414aa340(self); if (flag & 1) sub_1415a743c(self, 0x58); return self.
NativeFunction3* NativeFunction3::DeletingDtor_TESFaction(unsigned int flag) {
    SKD_FN(140a36550);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flag & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a374a0  name: BSScript::NativeFunction3<TESFaction,void,TESFaction *,bool,bool>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
// sub_140a374a0: probes two entries of a6 for type-5 payloads, invokes the callback at a1+0x50 with the results, then releases a scratch Variant.
unsigned int NativeFunction3::MarshallAndDispatch(int* keyPtr /* src: GUESS (low) */, void* ctx /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, unsigned long long* out /* src: GUESS (medium) */, char* frame__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* frame = (BSScript__StackFrame*)frame__p;
    SKD_FN(140a374a0);
    unsigned frameIndex = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)frame->parent, (unsigned long long)frame);  // src: GUESS (low)
    unsigned argCount = frame->size;  // src: GUESS (medium)
    TESFaction* payloadA = 0;  // src: GUESS (low)
    if (argCount) {
        Opaque_140a374a0_varA* varA = (Opaque_140a374a0_varA*)((BSScript__Stack*)frame->parent)->GetStackFrameVariable(frame, nullptr, frameIndex);  // src: GUESS (low)
        payloadA = (TESFaction*)BSScript_TypeTraits_TESFaction_ExtractFromVariable(varA, ctx);
        argCount = frame->size;
    }
    bool flagA = 0;  // src: GUESS (low)
    if (argCount > 1) {
        Struct_140a374a0_slot1* slot1 = (Struct_140a374a0_slot1*)((BSScript__Stack*)frame->parent)->GetStackFrameVariable(frame, (void*)1, frameIndex);  // src: GUESS (low)
        int typeA = slot1->typeTag;  // src: GUESS (low)
        if (typeA >= 0x10) {
            bool useZero = (unsigned)(typeA - 0xB) <= 4 || (typeA & 1) != 0;  // src: GUESS (low)
            typeA = 1;
            if (useZero) typeA = 0xB;
        }
        flagA = typeA == 5 && slot1->payload != 0;
        argCount = frame->size;
    }
    bool flagB = 0;  // src: GUESS (low)
    if (argCount > 2) {
        Struct_140a374a0_slot1* slot2 = (Struct_140a374a0_slot1*)((BSScript__Stack*)frame->parent)->GetStackFrameVariable(frame, (void*)2, frameIndex);  // src: GUESS (low)
        int typeB = slot2->typeTag;  // src: GUESS (low)
        if (typeB >= 0x10) {
            bool useZero2 = (unsigned)(typeB - 0xB) <= 4 || (typeB & 1) != 0;  // src: GUESS (low)
            typeB = 1;
            if (useZero2) typeB = 0xB;
        }
        if (typeB == 5)
            flagB = slot2->payload != 0;
    }
    void (*callback)(void*, unsigned, void*, void*, bool, bool) =  // src: GUESS (medium)
        *(void (**)(void*, unsigned, void*, void*, bool, bool))(&this->stub);
    unsigned char ok = 1;  // src: GUESS (medium)
    TESFaction* resultPtr = (TESFaction*)BSScript_TypeTraits_TESFaction_ExtractFromVariable(keyPtr, ctx);  // src: GUESS (low)
    if (resultPtr)
        callback(ctx, flags, resultPtr, payloadA, flagA, flagB);
    else
        ok = 0;
    Opaque_140a374a0_scratchSrc* scratchSrc = (Opaque_140a374a0_scratchSrc*)BSScript_GetNoneVariable();  // src: GUESS (low)
    Scratch scratch;  // src: GUESS (low)
    BSScript_Variable_Assign(scratch.d, (unsigned long long*)scratchSrc);
    BSScript_Variable_Assign(out, scratch.d);
    return (unsigned int)(unsigned char)(ok);
}

// sub_140a3bcc0  name: BSScript::NativeFunction3<TESLevItem,void,TESForm * __ptr64,unsigned int,unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction3<TESLevItem,void,TESForm * __ptr64,unsigned int,unsigned int>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a3bcc0: scalar deleting destructor (base dtor, then free with size 0x58 if flag bit 0 set); returns this
NativeFunction3* NativeFunction3::DeletingDtor_TESLevItem(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a3bcc0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of flags requests freeing the object (sizeof 0x58)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a3bf40  name: BSScript::NativeFunction3<TESLevItem,void,TESForm *,unsigned int,unsigned int>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140a3bf40: Papyrus native function binder thunk (unpacks 3 script args, invokes callback, sets void/default return Variant)
unsigned int NativeFunction3::MarshallAndDispatch(int* scriptObj /* src: GUESS (low) */, long long vmState /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */, unsigned long long* retVal /* src: GUESS (medium) */, char** stackFrame /* src: GUESS (low) */) {
    SKD_FN(140a3bf40);
    unsigned int baseIdx = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)*stackFrame, (unsigned long long)stackFrame);  // src: GUESS (medium)
    unsigned int count = ((Struct_140a3bf40_stackFrame*)stackFrame)->argCount;  // src: GUESS (medium)
    void* form = 0;  // src: GUESS (medium)

    if (count) {
        unsigned int* formSlot = (unsigned int*)((BSScript__Stack*)*stackFrame)->GetStackFrameVariable(stackFrame, 0, baseIdx);  // src: GUESS (medium)
        form = 0;
        unsigned int formType = *formSlot;  // src: GUESS (medium)
        if (formType >= 0x10) {
            bool isObj = (unsigned int)(formType - 0xB) <= 4 || (formType & 1) != 0;  // src: GUESS (medium)
            formType = 1;
            if (isObj)
                formType = 0xB;
        }
        if (formType == 1) {
            BSScript__Object* scriptObject = (BSScript__Object*)*(char**)BSScript_Variable_AsObjectReference(formSlot);  // src: GUESS (medium)
            if (scriptObject) {
                SkyrimScript__HandlePolicy* mgr = (SkyrimScript__HandlePolicy*)BSScript_Object_pHandlePolicy;  // src: GUESS (medium)
                char* vtbl = *(char**)mgr;  // src: GUESS (medium)
                void* objectHandle = scriptObject->GetHandle();  // src: GUESS (medium)
                if (((unsigned char (*)(void*, unsigned int, void*))((const SkyrimScript__HandlePolicy_vtbl*)vtbl)->HandleIsType)(BSScript_Object_pHandlePolicy, 0, objectHandle)) {
                    BSScript__Object* refetchedObject = (BSScript__Object*)*(char**)BSScript_Variable_AsObjectReference(formSlot);  // src: GUESS (medium)
                    if (refetchedObject) {
                        void* refetchedHandle = refetchedObject->GetHandle();  // src: GUESS (medium)
                        SkyrimScript__HandlePolicy* mgr2 = (SkyrimScript__HandlePolicy*)BSScript_Object_pHandlePolicy;  // src: GUESS (medium)
                        if (mgr2->IsHandleLoaded((uint64_t)refetchedHandle)) {
                            SkyrimScript__HandlePolicy* mgr3 = (SkyrimScript__HandlePolicy*)BSScript_Object_pHandlePolicy;  // src: GUESS (medium)
                            form = mgr3->GetObjectForHandle(0, (uint64_t)refetchedHandle);
                        }
                    }
                }
            }
        }
        count = ((Struct_140a3bf40_stackFrame*)stackFrame)->argCount;
    }

    int firstUint;  // src: GUESS (medium)
    if (count > 1) {
        int* firstSlot = (int*)((BSScript__Stack*)*stackFrame)->GetStackFrameVariable(stackFrame, (void*)1, baseIdx);  // src: GUESS (medium)
        unsigned int firstType = *firstSlot;  // src: GUESS (medium)
        if (firstType >= 0x10) {
            bool isObj = (unsigned int)(firstType - 0xB) <= 4 || (firstType & 1) != 0;  // src: GUESS (medium)
            firstType = 1;
            if (isObj)
                firstType = 0xB;
        }
        int val = (firstType == 3) ? firstSlot[2] : 0;  // src: GUESS (medium)
        firstUint = (val >= 0) ? val : 0;
        count = ((Struct_140a3bf40_stackFrame*)stackFrame)->argCount;
    } else {
        firstUint = 0;
    }

    int secondUint;  // src: GUESS (medium)
    if (count > 2) {
        int* secondSlot = (int*)((BSScript__Stack*)*stackFrame)->GetStackFrameVariable(stackFrame, (void*)2, baseIdx);  // src: GUESS (medium)
        unsigned int secondType = *secondSlot;  // src: GUESS (medium)
        if (secondType >= 0x10) {
            bool isObj = (unsigned int)(secondType - 0xB) <= 4 || (secondType & 1) != 0;  // src: GUESS (medium)
            secondType = 1;
            if (isObj)
                secondType = 0xB;
        }
        int val = (secondType == 3) ? secondSlot[2] : 0;  // src: GUESS (medium)
        secondUint = (val >= 0) ? val : 0;
    } else {
        secondUint = 0;
    }

    void (*fn)(long long, unsigned int, long long, void*, int, int) =  // src: GUESS (medium)
        *(void (**)(long long, unsigned int, long long, void*, int, int))(&this->stub);
    unsigned char ok = 1;  // src: GUESS (medium)
    long long target = BSScript_TypeTraits_TESLevItem_ExtractFromVariable(scriptObj);  // src: GUESS (medium)
    if (target) {
        fn(vmState, flags, target, form, firstUint, secondUint);
    } else {
        ok = 0;
    }

    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant = 0;
            BSScript_LinkerProcessor_ConvertObjectVariables_static_qword = 0;
            crt_atexit(BSScript_Variant_AtExit);
            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }

    {
        Variant_140a3bf40 tmp(&BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);  // src: GUESS (medium)
        BSScript_Variable_Assign(retVal, &tmp.d0);
    }

    return (unsigned int)(unsigned char)(ok);
}

// sub_140a559d0  name: BSScript::NativeFunction3<TESObjectREFR,Actor *,TESNPC *,unsigned int,BGSEncounterZone *>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// sub_140a559d0: calls sub_1414aa340(self); if (flags & 1) sub_1415a743c(self, 0x58); returns self.
NativeFunction3* NativeFunction3::DeletingDtor_TESObjectREFR_TESNPCUIntBGSEncounterZone_ToActor(unsigned int flags) {
    SKD_FN(140a559d0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a55a10  name: BSScript::NativeFunction3<TESObjectREFR,void,TESObjectREFR *,bool,bool>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// sub_140a55a10: scalar deleting destructor thunk (base dtor, optional sized free of 0x58 bytes, returns this)
NativeFunction3* NativeFunction3::DeletingDtor_TESObjectREFR_TESObjectREFRBoolBool(unsigned int flags /* src: GUESS (medium) (bit 0 = free the storage after the dtor) */) {
    SKD_FN(140a55a10);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a55a50  name: BSScript::NativeFunction3<TESObjectREFR,void,TESTopic *,Actor *,bool>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// Scalar deleting destructor: base dtor, optional sized free (0x58), returns this.
NativeFunction3* NativeFunction3::DeletingDtor_TESObjectREFR_TESTopicActorBool(unsigned int flags) {
    SKD_FN(140a55a50);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a55a90  name: BSScript::NativeFunction3<TESObjectREFR,bool,BSFixedString const & __ptr64,TESObjectREFR * __ptr64,BSFixedString const & __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction3<TESObjectREFR,bool,BSFixedString const & __ptr64,TESObjectREFR * __ptr64,BSFixedString const & __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a55a90: calls sub_1414aa340(this); if (flag & 1) thunk(this, 0x58); returns this.
NativeFunction3* NativeFunction3::DeletingDtor_TESObjectREFR_StringTESObjectREFRString_ToBool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a55a90);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a55ad0  name: BSScript::NativeFunction3<TESObjectREFR,bool,BSFixedString const & __ptr64,bool,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction3<TESObjectREFR,bool,BSFixedString const & __ptr64,bool,float>::`scalar deleting destructor', vtable sim 0.74)
long long NativeFunction3::DeletingDtor_TESObjectREFR_StringBoolFloat_ToBool(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(140a55ad0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x58);
    return (long long)this;
}

// sub_140a55b50  name: BSScript::NativeFunction3<TESObjectREFR,bool,TESForm *,unsigned int,bool>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// sub_140a55b50: init-style call on self; if (flag & 1) second call with size 0x58; returns self.
NativeFunction3* NativeFunction3::DeletingDtor_TESObjectREFR_TESFormUIntBool_ToBool(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(140a55b50);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a5ab00  name: BSScript::NativeFunction3<TESObjectREFR,Actor *,TESNPC *,unsigned int,BGSEncounterZone *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a5ab00: probe variant tags at a6[0..2], dispatch through a1->vfn(+0x50) and finalize the result into a5.
char NativeFunction3::MarshallAndDispatch(unsigned* ctx /* src: GUESS (low) */, void* target /* src: GUESS (medium) */, unsigned flags /* src: GUESS (low) */, void* outVariant /* src: GUESS (medium) */, char* frame__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* frame = (BSScript__StackFrame*)frame__p;
    SKD_FN(140a5ab00);
    typedef void* (*VFn)(void*, unsigned, void*, void*, int, void*);
    try {
        unsigned long long tmp[3];  // src: GUESS (low) scratch for the finalized result
        unsigned idx = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)frame->parent, (unsigned long long)(frame));  // src: GUESS (low)
        long long ctxHandle = BSScript_TypeTraits_TESNPC_GetFromStackFrame(frame, 0, idx, target);  // src: GUESS (low)
        unsigned count = frame->size;  // src: GUESS (medium) argument count
        int intArg = 0;  // src: GUESS (low)
        Opaque_140a5ab00_ptrArg* ptrArg = 0;  // src: GUESS (low)
        if (count > 1) {
            int* tagA = (int*)((BSScript__Stack*)frame->parent)->GetStackFrameVariable(frame, (void*)1, idx);  // src: GUESS (low)
            int tagAType = *tagA;  // src: GUESS (low)
            if ((unsigned)*tagA >= 0x10) {
                bool needsRemap = (unsigned)(tagAType - 0xB) <= 4 || (tagAType & 1) != 0;  // src: GUESS (low)
                tagAType = 1;
                if (needsRemap)
                    tagAType = 0xB;
            }
            if (tagAType == 3) {
                if (tagA[2] >= 0)
                    intArg = tagA[2];
            }
        }
        if (count > 2) {
            int* tagB = (int*)((BSScript__Stack*)frame->parent)->GetStackFrameVariable(frame, (void*)2, idx);  // src: GUESS (low)
            int tagBType = *tagB;  // src: GUESS (low)
            if ((unsigned)*tagB >= 0x10) {
                bool needsRemap2 = (unsigned)(tagBType - 0xB) <= 4 || (tagBType & 1) != 0;  // src: GUESS (low)
                tagBType = 1;
                if (needsRemap2)
                    tagBType = 0xB;
            }
            if (tagBType == 1) {
                BSScript__Object* formId = (BSScript__Object*)(*(unsigned long long*)BSScript_Variable_AsObjectReference((unsigned*)tagB));  // src: GUESS (low)
                if (formId) {
                    void* obj = formId->GetHandle();  // src: GUESS (low)
                    if (((SkyrimScript__HandlePolicy*)BSScript_Object_pHandlePolicy)->HandleIsType(0x67, (uint64_t)obj)) {
                        BSScript__Object* formId2 = (BSScript__Object*)(*(unsigned long long*)BSScript_Variable_AsObjectReference((unsigned*)tagB));  // src: GUESS (low)
                        if (formId2) {
                            void* obj2 = formId2->GetHandle();  // src: GUESS (low)
                            if (((SkyrimScript__HandlePolicy*)BSScript_Object_pHandlePolicy)->IsHandleLoaded((uint64_t)obj2))  // class: GUESS (confidence: medium) (read, not recorded)
                                ptrArg = (Opaque_140a5ab00_ptrArg*)((SkyrimScript__HandlePolicy*)BSScript_Object_pHandlePolicy)->GetObjectForHandle(0x67, (uint64_t)obj2);
                        }
                    }
                }
            }
        }
        VFn invoke = (VFn)this->stub;  // src: GUESS (medium) vfn slot +0x50
        long long ownerRef = ((long long (*)(unsigned*, void*))BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable)(ctx, target);  // src: GUESS (low)
        if (ownerRef) {
            Actor* ret = (Actor*)invoke(target, flags, (void*)ownerRef, (void*)ctxHandle, intArg, ptrArg);  // src: GUESS (low)
            sub_140a51da0(tmp, ret, target);
            BSScript_Variable_Assign((unsigned long long*)outVariant, tmp);
            BSScript_Variable_Cleanup((Variant*)tmp);
            return 1;
        }
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_140a5ad20  name: BSScript::NativeFunction3<TESObjectREFR,void,TESObjectREFR *,bool,bool>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140a5ad20: Papyrus native function binder thunk (self object; arguments: object, bool, bool; void return).
// Sibling of sub_140a124f0 (three bools). Written from the retail asm:
//   +0x3e  tag = sub_14149e7f0(*frame, frame)
//   +0x5a  arg 0 = sub_140a56b20(sub_14149e860(*frame, frame, 0, tag), vm)        (frame->size > 0, else null)
//   +0x8e / +0xef  args 1, 2: bools (variable type 5, value != 0)                 (frame->size > 1 / > 2)
//   +0x13e self = sub_140a56b20(base variable, vm); non-null: callback(vm, stackID, self, arg0, b1, b2) at this+0x50
//   +0x164 the result is the default (None) variable
unsigned int NativeFunction3::Call(unsigned* baseVar /* src: GUESS (medium) */, void* vm /* src: GUESS (medium) */, unsigned int stackID /* src: GUESS (medium) */, unsigned long long* result /* src: GUESS (medium) */, void** frame /* src: GUESS (high) */) {
    SKD_FN(140a5ad20);
    unsigned int frameTag = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)*frame, (unsigned long long)frame);  // src: GUESS (medium) tag from frame
    unsigned int argCount = ((Struct_140a3bf40_stackFrame*)frame)->argCount;  // src: GUESS (medium) frame->size

    long long argObj;  // src: GUESS (medium) first Papyrus argument object
    if (argCount != 0) {
        unsigned* argVar = (unsigned*)((BSScript__Stack*)*frame)->GetStackFrameVariable(frame, nullptr, frameTag);  // src: GUESS (low)
        argObj = ((long long (*)(unsigned*, void*))BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable)(argVar, vm);
        argCount = ((Struct_140a3bf40_stackFrame*)frame)->argCount;
    } else {
        argObj = 0;
    }

    bool isFirst;  // src: GUESS (medium) second bool argument
    if (argCount > 1) {
        int* arg1Var = (int*)((BSScript__Stack*)*frame)->GetStackFrameVariable(frame, (void*)1, frameTag);  // src: GUESS (low)
        isFirst = GetBool(arg1Var);
        argCount = ((Struct_140a3bf40_stackFrame*)frame)->argCount;
    } else {
        isFirst = false;
    }

    bool isSecond;  // src: GUESS (medium) third bool argument
    if (argCount > 2) {
        int* arg2Var = (int*)((BSScript__Stack*)*frame)->GetStackFrameVariable(frame, (void*)2, frameTag);  // src: GUESS (low)
        isSecond = GetBool(arg2Var);
    } else {
        isSecond = false;
    }

    typedef void (*Fn)(void*, unsigned int, long long, long long, bool, bool);
    Fn callback = (Fn)this->stub;  // src: GUESS (medium) native callback at this+0x50
    bool ok = true;  // src: GUESS (medium) false when no this object
    long long selfObj = ((long long (*)(unsigned*, void*))BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable)(baseVar, vm);  // src: GUESS (medium)
    if (selfObj) {
        callback(vm, stackID, selfObj, argObj, isFirst, isSecond);
    } else {
        ok = false;
    }

    {
        // Result is the default (None) variable (BSScript_GetNoneVariable).
        unsigned long long* defaultVar = (unsigned long long*)BSScript_GetNoneVariable();  // src: GUESS (medium)
        Variant_140a5ad20 tmp(defaultVar);
        BSScript_Variable_Assign(result, &tmp.d0);
    }

    return (unsigned int)(bool)(ok);
}

// sub_140a5b120  name: BSScript::NativeFunction3<TESObjectREFR,bool,BSFixedString const &,TESObjectREFR *,BSFixedString const &>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: low) (named from their use)
// Gathers 3 operands from a6, invokes a1->fn(+0x50) on the result, stores the flag into a5 via a RAII Guard; returns 1 on success.
char NativeFunction3::MarshallAndDispatch(int* lhs /* src: GUESS (low) */, void* ctx /* src: GUESS (low) */, unsigned mode /* src: GUESS (low) */, void* outFlag /* src: GUESS (medium) */, unsigned long long* operands__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* operands = (BSScript__StackFrame*)operands__p;
    SKD_FN(140a5b120);
    unsigned firstIdx = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)operands->parent, (unsigned long long)(operands));  // src: GUESS (medium)
    unsigned baseIdx = firstIdx;  // src: GUESS (low)
    void* nameOne;  // src: GUESS (low)
    if (operands->size) {
        long long variant = ((BSScript__Stack*)operands->parent)->GetStackFrameVariable(operands, nullptr, firstIdx);  // src: GUESS (low)
        nameOne = BSScript_Variable_AsStringReference((Variant_140a22430*)variant);
    } else {
        nameOne = InputEvent_QUserEvent_7eed0();
    }
    unsigned count = operands->size;  // src: GUESS (medium)
    long long result1;  // src: GUESS (low)
    if (count <= 1) {
        result1 = 0;
    } else {
        int* slot1 = (int*)((BSScript__Stack*)operands->parent)->GetStackFrameVariable(operands, (void*)(unsigned long long)1, baseIdx);  // src: GUESS (low)
        result1 = ((long long (*)(unsigned* self, void* b))BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable)((unsigned*)slot1, ctx);
        count = operands->size;
    }
    void* nameTwo;  // src: GUESS (low)
    if (count <= 2) {
        nameTwo = InputEvent_QUserEvent_7eed0();
    } else {
        nameTwo = BSScript_Variable_AsStringReference((Variant_140a22430*)((BSScript__Stack*)operands->parent)->GetStackFrameVariable(operands, (void*)(unsigned long long)2, baseIdx));
    }
    Opaque_140a5b120_arg2Val* arg2Val = (Opaque_140a5b120_arg2Val*)nameTwo;  // src: GUESS (low)
    Fn callback = (Fn)this->stub;  // src: GUESS (medium)
    long long resolved = ((long long (*)(unsigned* self, void* b))BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable)((unsigned*)lhs, ctx);  // src: GUESS (low)
    if (resolved) {
        Guard_140a5b120 guard;  // src: GUESS (low)
        guard.v[0] = 5;
        unsigned long long flag = (callback(ctx, mode, (void*)resolved, nameOne, result1, arg2Val) != 0);  // src: GUESS (medium)
        guard.v[1] = flag;
        BSScript_Variable_Assign((unsigned long long*)outFlag, guard.v);
        return 1;
    }
    return resolved;
}

// sub_140a5b290  name: BSScript::NativeFunction3<TESObjectREFR,bool,BSFixedString const &,bool,float>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a5b290: resolves a value via object+0x38 slots, invokes object+0x50 callback, stores result into a5 via v27 guard.
char NativeFunction3::MarshallAndDispatch_TESObjectREFR_StringBoolFloat_ToBool(int* target /* src: GUESS (low) */, void* context /* src: GUESS (low) */, unsigned mode /* src: GUESS (low) */, unsigned long long* outResult /* src: GUESS (medium) */, unsigned long long* argList__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* argList = (BSScript__StackFrame*)argList__p;
    SKD_FN(140a5b290);
    unsigned frameIdx = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)argList->parent, (unsigned long long)argList);  // src: GUESS (low)
    char* objValue;  // src: GUESS (low)
    if (argList->size) {
        char* arg0Var = (char*)((BSScript__Stack*)argList->parent)->GetStackFrameVariable(argList, 0, frameIdx);  // src: GUESS (low)
        objValue = (char*)BSScript_Variable_AsStringReference((Variant_140a22430*)arg0Var);
    } else {
        objValue = (char*)InputEvent_QUserEvent_7eed0();
    }
    unsigned argCount = argList->size;  // src: GUESS (medium)
    bool arg1Bool;  // src: GUESS (low)
    if (argCount <= 1) {
        arg1Bool = 0;
    } else {
        Struct_140a5b290_arg1Var* arg1Var = (Struct_140a5b290_arg1Var*)((BSScript__Stack*)argList->parent)->GetStackFrameVariable(argList, (void*)1, frameIdx);  // src: GUESS (low)
        int typeTag = arg1Var->typeTag;  // src: GUESS (low)
        // Tags >= 0x10 are folded to a small range before the type test.
        if ((unsigned)typeTag >= 0x10) {
            bool isSpecial = (unsigned)(typeTag - 0xB) <= 4 || (typeTag & 1) != 0;  // src: GUESS (low)
            typeTag = 1;
            if (isSpecial) typeTag = 0xB;
        }
        arg1Bool = typeTag == 5 && arg1Var->payload != 0;
        argCount = argList->size;
    }
    float arg2Float;  // src: GUESS (low)
    if (argCount <= 2) {
        arg2Float = 0.0f;
    } else {
        Struct_140a1cf60_entry* arg2Var = (Struct_140a1cf60_entry*)((BSScript__Stack*)argList->parent)->GetStackFrameVariable(argList, (void*)2, frameIdx);  // src: GUESS (low)
        int arg2Type = *(int*)arg2Var;  // src: GUESS (low)
        // Same tag folding as the previous argument.
        if ((unsigned)arg2Type >= 0x10) {
            bool isSpecial = (unsigned)(arg2Type - 0xB) <= 4 || (arg2Type & 1) != 0;  // src: GUESS (low)
            arg2Type = 1;
            if (isSpecial) arg2Type = 0xB;
        }
        if (arg2Type == 4)
            arg2Float = arg2Var->floatVal;
        else
            arg2Float = 0.0f;
    }
    unsigned char (*callback)(void*, unsigned, void*, void*, bool, float) =  // src: GUESS (medium)
        *(unsigned char (**)(void*, unsigned, void*, void*, bool, float))(&this->stub);
    long long resolved = BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable((unsigned*)target);  // src: GUESS (low)
    if (resolved) {
        Guard_140a5b290 guard;  // src: GUESS (medium)
        guard.v[0] = 5;
        guard.v[1] = callback(context, mode, (void*)resolved, objValue, arg1Bool, arg2Float) != 0;
        BSScript_Variable_Assign(outResult, guard.v);
        return 1;
    }
    return 0;
}
