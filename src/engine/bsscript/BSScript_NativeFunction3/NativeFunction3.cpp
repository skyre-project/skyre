// NativeFunction3: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction3.h
#include "types/BSScript__StackFrame.h"
#include "types/BSScript__Stack.h"
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/NativeFunction3.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140a0d230_UnpackBool_v: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140a0d230_UnpackBool_v {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140a0d230_UnpackBool_v) == 0x10, "Struct_140a0d230_UnpackBool_v layout");
}

namespace {
// Struct_140a0d230_varF_var: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140a0d230_varF_var {
    unsigned char _pad_0[0x8];
    float unk08;  // 08
};
static_assert(sizeof(Struct_140a0d230_varF_var) == 0xC, "Struct_140a0d230_varF_var layout");
}

namespace {
// Struct_140a124f0_stackFrame: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a124f0_stackFrame {
    unsigned char _pad_0[0x38];
    unsigned int argCount;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a124f0_stackFrame) == 0x3C, "Struct_140a124f0_stackFrame layout");
}
extern "C" void BSScript_NF_util_NativeFunctionBase_dtor(BSScript__NF_util__NativeFunctionBase* self);  // 1414aa340
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
struct Variant;
}
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
extern "C" long long BSScript_TypeTraits_Actor_ExtractFromVariable(unsigned* self);  // 140a0d920
namespace {
struct Variant_140a124f0;
}
extern "C" void BSScript_Variable_Cleanup(Variant_140a124f0* variant);  // 141491a00
extern "C" void BSScript_Variable_Assign(unsigned long long* dst, unsigned long long* src);  // 141491b00
extern "C" unsigned BSScript_Stack_GetPageForFrame(BSScript__Stack* self, unsigned long long addr);  // 14149e7f0
extern "C" long long BSScript_Stack_GetStackFrameVariable(char* self, void* a, void* b, unsigned idx);  // 14149e860
namespace {
struct Variant_140a124f0 {
    unsigned long long d0;
    unsigned long long d1;
    __forceinline Variant_140a124f0(unsigned long long* src) {
        d0 = 0;
        *(unsigned int*)&d0 = 0;
        d1 = 0;
        BSScript_Variable_Assign(&d0, src);
    }
    __forceinline ~Variant_140a124f0() {
        BSScript_Variable_Cleanup(this);
    }
};

__forceinline int GetVarType(int* p) {
    unsigned int t = *p;
    if (t < 0x10u)
        return t;
    bool b = (t - 0xBu) <= 4u || (t & 1u) != 0;
    return b ? 0xB : 1;
}

__forceinline bool GetBool(int* p) {
    if (GetVarType(p) == 5)
        return *(unsigned long long*)(p + 2) != 0;
    return false;
}
}
namespace {
struct Variant_140a2cea0;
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

struct Variant_140a2cea0 {
    unsigned long long type;
    unsigned long long val;

    __forceinline Variant_140a2cea0(const unsigned long long* src) : type(0), val(0) {
        *(unsigned int*)&type = 0;
        BSScript_Variable_Assign(&type, const_cast<unsigned long long*>(src));
    }
    __forceinline ~Variant_140a2cea0() {
        BSScript_Variable_Cleanup((Variant_140a124f0*)this);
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
namespace {
struct Variant_140a2d300 {
    unsigned long long a;
    unsigned long long b;
    __forceinline Variant_140a2d300(const unsigned long long* src);
    __forceinline ~Variant_140a2d300();
};
}
namespace {
__forceinline Variant_140a2d300::Variant_140a2d300(const unsigned long long* src) {
    a = 0;
    *(unsigned int*)&a = 0;
    b = 0;
    BSScript_Variable_Assign(&a, (unsigned long long*)src);
}

__forceinline Variant_140a2d300::~Variant_140a2d300() {
    BSScript_Variable_Cleanup((Variant_140a124f0*)this);
}

// Maps a Papyrus variant type tag to the coarse type used by the binder.
__forceinline unsigned int GetVarType_140a2d300(const int* v /* src: GUESS (medium) */) {
    unsigned int t /* src: GUESS (medium) */ = v[0];
    if (t >= 0x10u) {
        bool isObj /* src: GUESS (medium) */ = (unsigned int)(t - 0xB) <= 4u || (t & 1) != 0;
        t = 1;
        if (isObj)
            t = 0xB;
    }
    return t;
}

// Reads a bool argument from the frame; non-bool types yield false.
__forceinline bool UnpackBool(char** frame /* src: GUESS (medium) */,
                              unsigned int idx /* src: GUESS (medium) */,
                              unsigned int base /* src: GUESS (medium) */) {
    Struct_140a0d230_UnpackBool_v* v /* src: GUESS (medium) */ = (Struct_140a0d230_UnpackBool_v*)BSScript_Stack_GetStackFrameVariable(*frame, frame, (void*)(uintptr_t)idx, base);
    if (GetVarType_140a2d300((const int*)v) == 5)
        return v->unk08 != 0;
    return false;
}
}
struct Variant_140a5b460;
extern "C" long long BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable(unsigned* self, void* b);  // 140a56b20
namespace {
struct VarGuard {
    unsigned long long w[5];
    ~VarGuard() { BSScript_Variable_Cleanup((Variant_140a124f0*)this); }
};

// Reads a variant at varAddr and returns its float payload when the type tag is 4.
__forceinline float varF(long long varAddr /* src: GUESS (medium) */) {
    Struct_140a0d230_varF_var* var = (Struct_140a0d230_varF_var*)varAddr;  // src: GUESS (medium)
    unsigned type = *(unsigned*)var;  // src: GUESS (medium)
    unsigned kind = type;  // src: GUESS (low)
    if (type >= 0x10) {
        bool promote = (type - 0xbu) <= 4u || (type & 1u);  // src: GUESS (low)
        kind = promote ? 0xbu : 1u;
    }
    return kind == 4 ? var->unk08 : 0.0f;  // src: GUESS (low)
}
}

// sub_140a0d230  name: BSScript::NativeFunction3<Actor,void,bool,bool,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction3<Actor,void,bool,bool,bool>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting-dtor shape: base teardown, optional sized free (0x58) when flag bit0 set, returns this.
NativeFunction3* NativeFunction3::DeletingDtor_Actor_BoolBoolBool(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a0d230);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a124f0  name: BSScript::NativeFunction3<Actor,void,bool,bool,bool>::MarshallAndDispatch  // src: GUESS (confidence: high) (by vtable slot: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: low) (named from their use)
// Papyrus native function binder thunk (3 bool args, void return)
unsigned int NativeFunction3::CallFunction(unsigned* vm /* src: GUESS (low) */, void* baseValue /* src: GUESS (low) */, unsigned int stackID /* src: GUESS (low) */, unsigned long long* resultValue /* src: GUESS (medium) */, void** stackFrame /* src: GUESS (medium) */) {
    SKD_FN(140a124f0);
    unsigned int tag = BSScript_Stack_GetPageForFrame((BSScript__Stack*)*stackFrame, (unsigned long long)stackFrame);  // src: GUESS (low)
    unsigned int count = ((Struct_140a124f0_stackFrame*)stackFrame)->argCount;  // src: GUESS (medium) (arg count)

    bool isFirst;
    if (count > 0) {
        int* v = (int*)BSScript_Stack_GetStackFrameVariable((char*)*stackFrame, stackFrame, nullptr, tag);
        isFirst = GetBool(v);
        count = ((Struct_140a124f0_stackFrame*)stackFrame)->argCount;
    } else {
        isFirst = false;
    }

    bool isSecond;
    if (count > 1) {
        int* v = (int*)BSScript_Stack_GetStackFrameVariable((char*)*stackFrame, stackFrame, (void*)1, tag);
        isSecond = GetBool(v);
        count = ((Struct_140a124f0_stackFrame*)stackFrame)->argCount;
    } else {
        isSecond = false;
    }

    bool isThird;
    if (count > 2) {
        int* v = (int*)BSScript_Stack_GetStackFrameVariable((char*)*stackFrame, stackFrame, (void*)2, tag);
        isThird = GetBool(v);
    } else {
        isThird = false;
    }

    typedef void (*Fn)(void*, unsigned int, long long, unsigned int, bool, bool);
    Fn fn = (Fn)this->stub;
    bool ok = true;
    long long obj = ((long long (*)(unsigned*, void*))BSScript_TypeTraits_Actor_ExtractFromVariable)(vm, baseValue);
    if (obj) {
        fn(baseValue, stackID, obj, isFirst, isSecond, isThird);
    } else {
        ok = false;
    }

    {
        unsigned long long* defVar = (unsigned long long*)BSScript_GetNoneVariable();  // src: GUESS (medium) (default value)
        Variant_140a124f0 tmp(defVar);
        BSScript_Variable_Assign(resultValue, &tmp.d0);
    }

    return (unsigned int)(bool)(ok);
}

// sub_140a2a970  name: BSScript::NativeFunction3<BSScript::StaticFunctionTag,void,float,float,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction3<BSScript::StaticFunctionTag,void,float,float,float>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a2a970: calls sub_1414aa340(this); if (flag & 1) sub_1415a743c(this, 0x58); returns this.
NativeFunction3* NativeFunction3::DeletingDtor_Global_FloatFloatFloat(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(140a2a970);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 requests the extra call with size 0x58
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a2a9f0  name: BSScript::NativeFunction3<BSScript::StaticFunctionTag,void,bool,bool,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction3<BSScript::StaticFunctionTag,void,bool,bool,bool>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a2a9f0: call sub_1414aa340(this); if (flag & 1) sub_1415a743c(this, 0x58); return this
NativeFunction3* NativeFunction3::DeletingDtor_Global_BoolBoolBool(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(140a2a9f0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a2cea0  name: BSScript::NativeFunction3<BSScript::StaticFunctionTag,void,float,float,float>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction3@UStaticFunctionTag@BSScript@@XMMM@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction3@UStaticFunctionTag@BSScript@@XMMM@BSScript)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140a2cea0: Papyrus native function binder thunk (3 float params, void return)
bool NativeFunction3::MarshallAndDispatch_Global_FloatFloatFloat(void* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned int auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, char** arStackFrame /* name src: FO4_PDB */) {
    SKD_FN(140a2cea0);
    (void)arSelf;
    unsigned int argBase = BSScript_Stack_GetPageForFrame((BSScript__Stack*)*arStackFrame, (unsigned long long)arStackFrame);  // src: GUESS (medium) (base index of the call's args)
    unsigned int argCount = ((Struct_140a124f0_stackFrame*)arStackFrame)->argCount;  // src: GUESS (medium) (arg count at frame+0x38)

    float first;  // src: GUESS (medium) (first float param)
    if (argCount > 0) {
        RawVar* arg0Var = (RawVar*)BSScript_Stack_GetStackFrameVariable(*arStackFrame, arStackFrame, nullptr, argBase);  // src: GUESS (medium) (raw variant for arg 0)
        first = arg0Var->GetFloat();
        argCount = ((Struct_140a124f0_stackFrame*)arStackFrame)->argCount;
    } else {
        first = 0.0f;
    }

    float second;  // src: GUESS (medium) (second float param)
    if (argCount > 1) {
        RawVar* arg1Var = (RawVar*)BSScript_Stack_GetStackFrameVariable(*arStackFrame, arStackFrame, (void*)1, argBase);  // src: GUESS (medium) (raw variant for arg 1)
        second = arg1Var->GetFloat();
        argCount = ((Struct_140a124f0_stackFrame*)arStackFrame)->argCount;
    } else {
        second = 0.0f;
    }

    float third = 0.0f;  // src: GUESS (medium) (third float param)
    if (argCount > 2) {
        RawVar* arg2Var = (RawVar*)BSScript_Stack_GetStackFrameVariable(*arStackFrame, arStackFrame, (void*)2, argBase);  // src: GUESS (medium) (raw variant for arg 2)
        third = arg2Var->GetFloat();
    }

    typedef void (*CallbackFn)(void*, unsigned int, void*, float, float, float);
    CallbackFn callback = (CallbackFn)this->stub;  // src: GUESS (medium) (native callback stored in this)
    callback(arVM, auiStackID, nullptr, first, second, third);

    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            // One-time init of the shared static value
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant = 0;
            BSScript_LinkerProcessor_ConvertObjectVariables_static_qword = 0;
            crt_atexit(BSScript_Variant_AtExit);
            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }

    {
        Variant_140a2cea0 tmp(&BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);  // src: GUESS (medium) (copy of the shared static value)
        BSScript_Variable_Assign(arRetVal, &tmp.type);
    }

    return true;
}

// sub_140a2d300  name: BSScript::NativeFunction3<BSScript::StaticFunctionTag,void,bool,bool,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction3@UStaticFunctionTag@BSScript@@X_N_N_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction3@UStaticFunctionTag@BSScript@@X_N_N_N@BSScript)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140a2d300: Papyrus native function binder thunk (void(bool, bool, bool))
bool NativeFunction3::MarshallAndDispatch_Global_BoolBoolBool(void* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned int auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, char** arStackFrame /* name src: FO4_PDB */) {
    SKD_FN(140a2d300);
    (void)arSelf;
    unsigned int base /* src: GUESS (medium) */ = BSScript_Stack_GetPageForFrame((BSScript__Stack*)*arStackFrame, (unsigned long long)arStackFrame);
    unsigned int count /* src: GUESS (medium) */ = ((Struct_140a124f0_stackFrame*)arStackFrame)->argCount;

    bool isFirst /* src: GUESS (medium) */;
    if (count != 0) {
        isFirst = UnpackBool(arStackFrame, 0, base);
        count = ((Struct_140a124f0_stackFrame*)arStackFrame)->argCount;
    } else {
        isFirst = false;
    }

    bool isSecond /* src: GUESS (medium) */;
    if (count > 1) {
        isSecond = UnpackBool(arStackFrame, 1, base);
        count = ((Struct_140a124f0_stackFrame*)arStackFrame)->argCount;
    } else {
        isSecond = false;
    }

    bool isThird /* src: GUESS (medium) */;
    if (count > 2) {
        isThird = UnpackBool(arStackFrame, 2, base);
    } else {
        isThird = false;
    }

    // Native callback stored at offset 0x50 of the function object.
    typedef void(__fastcall * CallbackFn)(void*, unsigned int, void*, bool, bool, bool);
    CallbackFn fn /* src: GUESS (medium) */ = (CallbackFn)this->stub;
    fn(arVM, auiStackID, nullptr, isFirst, isSecond, isThird);

    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant = 0;
            BSScript_LinkerProcessor_ConvertObjectVariables_static_qword = 0;
            crt_atexit(BSScript_Variant_AtExit);
            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }

    Variant_140a2d300 tmp /* src: GUESS (medium) */ (&BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
    BSScript_Variable_Assign(arRetVal, &tmp.a);
    return true;
}

// sub_140a55b10  name: BSScript::NativeFunction3<TESObjectREFR,bool,float,float,float>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; the LE vtable of the class has the same number of slots and this function there; 295 of 295 other sourced functions in this slot have the name)
// Deleting dtor: base dtor, optional sized delete (0x58) when flag bit0 set, returns this.
long long NativeFunction3::DeletingDtor_TESObjectREFR_FloatFloatFloat_ToBool(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a55b10);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return ((long long)this);
}

// sub_140a5b460  name: BSScript::NativeFunction3<TESObjectREFR,bool,float,float,float>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction3@VTESObjectREFR@@_NMMM@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction3@VTESObjectREFR@@_NMMM@BSScript +1 more)
// locals: src: GUESS (confidence: low) (named from their use)
// Variant-driven float gather -> indirect predicate call -> store result variant to dst; returns found flag.
char NativeFunction3::MarshallAndDispatch(unsigned* target /* src: GUESS (low) */, void* arg /* src: GUESS (low) */, unsigned mode /* src: GUESS (low) */, unsigned long long* dst /* src: GUESS (medium) */, char* frame__p /* src: GUESS (low) */) {
    BSScript__StackFrame* frame = (BSScript__StackFrame*)frame__p;
    SKD_FN(140a5b460);
    unsigned slot = BSScript_Stack_GetPageForFrame((BSScript__Stack*)frame->parent, (unsigned long long)(frame));  // slot: GUESS (low) (src: GUESS (low))
    float first = 0.0f, f1 = 0.0f, f2 = 0.0f;  // first/f1/f2: GUESS (low) (predicate float args, src: GUESS (low))
    unsigned count = frame->size;  // count: GUESS (medium) (src: GUESS (low))
    if (count) {
        first = varF(BSScript_Stack_GetStackFrameVariable((char*)frame->parent, frame, 0, slot));  // src: GUESS (low)
        count = frame->size;
    }
    if (count > 1) {
        f1 = varF(BSScript_Stack_GetStackFrameVariable((char*)frame->parent, frame, (void*)1, slot));  // src: GUESS (low)
        count = frame->size;
    }
    if (count > 2)
        f2 = varF(BSScript_Stack_GetStackFrameVariable((char*)frame->parent, frame, (void*)2, slot));  // src: GUESS (low)
    typedef bool (*Pred)(void*, unsigned, void*, float, float, float);
    Pred pred = (Pred)this->stub;  // pred: GUESS (medium), fn pointer at +0x50 (src: GUESS (low))
    long long predObj = BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable(target, arg);  // predObj: GUESS (low)
    char found = 0;  // found: GUESS (high), returned as success flag (src: GUESS (low))
    if (predObj) {
        bool hit = pred(arg, mode, (void*)predObj, first, f1, f2);  // hit: GUESS (medium) (src: GUESS (low))
        VarGuard guard;  // guard: GUESS (medium), destroyed at scope exit (src: GUESS (low))
        guard.w[0] = 5;
        guard.w[1] = hit;
        BSScript_Variable_Assign(dst, guard.w);  // src: GUESS (low)
        found = 1;
    }
    return found;  // src: GUESS (low)
}

// sub_140a61650  name: BSScript::NativeFunction3<TESQuest,void,unsigned int,bool,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction3<TESQuest,void,unsigned int,bool,bool>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a61650: calls sub_1414aa340(self); if (flag & 1) sub_1415a743c(self, 0x58); returns self.
NativeFunction3* NativeFunction3::DeletingDtor_TESQuest(unsigned int flag) {
    SKD_FN(140a61650);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flag & 1)
        operator_delete_sized(this, 0x58);
    return this;
}
