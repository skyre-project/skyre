// NativeFunction2: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction2.h
#include "types/BSScript__Stack.h"
#include "types/BSScript__StackFrame.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/NativeFunction2.h"
#include <stdint.h>
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/Struct_1409fdbf0.h"

namespace {
// Struct_140a0cef0_UnpackFloat_v: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140a0cef0_UnpackFloat_v {
    unsigned char _pad_0[0x8];
    float unk08;  // 08
};
static_assert(sizeof(Struct_140a0cef0_UnpackFloat_v) == 0xC, "Struct_140a0cef0_UnpackFloat_v layout");
}

namespace {
// Struct_140a112f0_frame: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a112f0_frame {
    unsigned char _pad_0[0x38];
    unsigned int unk38;  // 38
};
static_assert(sizeof(Struct_140a112f0_frame) == 0x3C, "Struct_140a112f0_frame layout");
}

namespace {
// Struct_140a11c10_argVar: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a11c10_argVar {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140a11c10_argVar) == 0x10, "Struct_140a11c10_argVar layout");
}

namespace {
// Struct_140a59e40_var0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a59e40_var0 {
    unsigned char _pad_0[0x8];
    float unk08;  // 08
};
static_assert(sizeof(Struct_140a59e40_var0) == 0xC, "Struct_140a59e40_var0 layout");
}

namespace {
// Struct_140a112f0_arg0Var: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a112f0_arg0Var {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    float unk08;  // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140a112f0_arg0Var) == 0x10, "Struct_140a112f0_arg0Var layout");
}

namespace {
// Struct_140a112f0_arg1Var: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a112f0_arg1Var {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140a112f0_arg1Var) == 0x10, "Struct_140a112f0_arg1Var layout");
}

namespace {
// Struct_140a5a560_arg1Var: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a5a560_arg1Var {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_140a5a560_arg1Var) == 0x10, "Struct_140a5a560_arg1Var layout");
}
extern "C" void BSScript_NF_util_NativeFunctionBase_dtor(BSScript__NF_util__NativeFunctionBase* self);  // 1414aa340
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
struct Variant;
}
struct Struct_14149c7d0;
namespace {
struct Variant_140a112f0;
}
extern "C" void BSScript_Variable_Cleanup(Variant_140a112f0* variant) throw(...);  // 141491a00
extern "C" void BSScript_Variable_Assign(unsigned long long* dst, unsigned long long* src) throw(...);  // 141491b00
namespace {
struct Variant_140a112f0 {
    unsigned long long d[2];
    __forceinline Variant_140a112f0(void* src) {
        d[0] = 0;
        *(unsigned*)d = 0;
        d[1] = 0;
        BSScript_Variable_Assign(d, (unsigned long long*)src);
    }
    __forceinline ~Variant_140a112f0() {
        BSScript_Variable_Cleanup(this);
    }
};
}
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
extern "C" long long BSScript_TypeTraits_Actor_ExtractFromVariable(unsigned* self);  // 140a0d920
struct BSScript__Stack;
extern "C" unsigned BSScript_Stack_GetPageForFrame(Struct_14149c7d0* self, unsigned long long addr);  // 14149e7f0
namespace {
struct Variant_140a11c10 {
    unsigned long long type;
    unsigned long long val;
    __forceinline Variant_140a11c10(unsigned long long* src);
    __forceinline ~Variant_140a11c10();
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
namespace {
__forceinline Variant_140a11c10::Variant_140a11c10(unsigned long long* src) {
    type = 0;
    *(unsigned*)&type = 0;
    val = 0;
    BSScript_Variable_Assign(&type, src);
}
__forceinline Variant_140a11c10::~Variant_140a11c10() {
    BSScript_Variable_Cleanup((Variant_140a112f0*)this);
}
}
namespace {
struct Variant_140a318c0 {
    unsigned long long type;
    unsigned long long val;
    __forceinline Variant_140a318c0(float f /* src: GUESS (medium) float payload */) {
        type = 0;
        *(unsigned int*)&type = 4;
        val = *(unsigned int*)&f;
    }
    __forceinline ~Variant_140a318c0();
};
}
namespace {
__forceinline Variant_140a318c0::~Variant_140a318c0() {
    BSScript_Variable_Cleanup((Variant_140a112f0*)this);
}

__forceinline unsigned int GetVarType_140a318c0(const unsigned int* v /* src: GUESS (medium) variant slot pointer */) {
    unsigned int t = *v;  // src: GUESS (medium) variant type tag
    if (t >= 0x10) {
        bool isArr = (t - 0xB <= 4) || ((t & 1) != 0);  // src: GUESS (low) array flag
        t = isArr ? 0xB : 1;
    }
    return t;
}

__forceinline float UnpackFloat(unsigned int* v /* src: GUESS (medium) variant slot pointer */) {
    if (GetVarType_140a318c0(v) == 4)
        return ((Struct_140a0cef0_UnpackFloat_v*)v)->unk08;
    return 0.0f;
}
}
extern "C" char DAT_1419adb40[];
extern "C" unsigned int DAT_14369a278;
namespace {
struct Variant_140a59e40 {
    unsigned long long d[2];
    __forceinline Variant_140a59e40(unsigned long long* src);
    __forceinline ~Variant_140a59e40();
};
}
extern "C" long long BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable(unsigned* self);  // 140a56b20
namespace {
__forceinline Variant_140a59e40::Variant_140a59e40(unsigned long long* src) {
    d[0] = 0;
    *(unsigned*)&d[0] = 0;
    d[1] = 0;
    BSScript_Variable_Assign(d, src);
}

__forceinline Variant_140a59e40::~Variant_140a59e40() {
    BSScript_Variable_Cleanup((Variant_140a112f0*)this);
}

__forceinline unsigned get_type(const unsigned* valuePtr /* src: GUESS (medium) */) {
    unsigned typeId = *valuePtr;  // src: GUESS (medium)
    if (typeId >= 0x10) {
        bool isObjectLike = (typeId - 0xB <= 4) || ((typeId & 1) != 0);  // src: GUESS (low)
        typeId = 1;
        if (isObjectLike) typeId = 0xB;
    }
    return typeId;  // src: GUESS (low)
}
}
namespace {
struct Var {
    unsigned long long d[3];
    ~Var() { BSScript_Variable_Cleanup((Variant_140a112f0*)d); }
};
inline int vtype(int v) {
    if ((unsigned)v >= 0x10) {
        bool o = (unsigned)(v - 0xB) <= 4 || (v & 1) != 0;
        v = 1;
        if (o) v = 0xB;
    }
    return v;
}
}
namespace {
struct Variant_140a631e0 {
    unsigned long long type;  // low dword = type id
    unsigned long long val;
};
}
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void BSScript_Variant_AtExit(void);  // 1417ad9c0
extern "C" __declspec(thread) int boot_tls2a08;
extern "C" int DAT_143259170;
extern "C" unsigned long long DAT_143259160;
extern "C" unsigned long long DAT_143259168;
namespace {
// The inlined Variable type test: ids >= 0x10 are class pointers (-> 1) or arrays (-> 0xB).
__forceinline unsigned VarKind(const Variant_140a631e0* v) {
    unsigned t = *(const unsigned*)&v->type;
    if (t >= 0x10) {
        bool isArr = (unsigned)(t - 0xB) <= 4 || (t & 1) != 0;
        t = 1;
        if (isArr)
            t = 0xB;
    }
    return t;
}
// UnpackValue<UInt32>: an Int variable clamped at 0, anything else 0.
__forceinline unsigned VarUInt(const Variant_140a631e0* v) {
    unsigned r = 0;
    if (VarKind(v) == 3) {
        int x = *(const int*)&v->val;
        if (x >= 0)
            r = x;
    }
    return r;
}
__forceinline bool VarBool(const Variant_140a631e0* v) {
    if (VarKind(v) == 5)
        return v->val != 0;
    return false;
}
__forceinline float VarFloat(const Variant_140a631e0* v) {
    if (VarKind(v) == 4)
        return *(const float*)&v->val;
    return 0.0f;
}
struct TempVar {
    Variant_140a631e0 v;
    __forceinline ~TempVar() { BSScript_Variable_Cleanup((Variant_140a112f0*)&v); }
};
}

// sub_140a0cef0  name: BSScript::NativeFunction2<Actor,void,float,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<Actor,void,float,float>::`scalar deleting destructor', tufill sim 0.74)
// sub_140a0cef0: scalar deleting destructor; calls base dtor, frees with size 0x58 if flag bit 0 set
NativeFunction2* NativeFunction2::DeletingDtor_Actor_UIntUInt(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a0cef0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0cf30  name: BSScript::NativeFunction2<Actor,void,float,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<Actor,void,float,bool>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction2* NativeFunction2::DeletingDtor_Actor_FloatBool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a0cf30);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 set: the object was heap-allocated, so free it with its 0x58-byte size
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0d0b0  name: BSScript::NativeFunction2<Actor,void,bool,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<Actor,void,bool,bool>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a0d0b0: calls sub_1414aa340(self); if (flags & 1) sub_1415a743c(self, 0x58); returns self
NativeFunction2* NativeFunction2::DeletingDtor_Actor_BoolBool(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a0d0b0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of flags selects the extra call with size 0x58
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

namespace {
// ScriptType: the type of a script value: a raw type number, or the class of an object; src: SHAPE
struct ScriptType {
    union { unsigned type; unsigned long long raw; };
    explicit ScriptType(unsigned t) { raw = 0; type = t; }
    bool IsBuiltinArray() const { return type - 11 <= 4; }
    bool IsObjectArray() const { return type >= 16 && (raw & 1); }
    bool IsArray() const { return IsBuiltinArray() || IsObjectArray(); }
    // the type number with script classes folded into "object" (1) and "object array" (11)
    unsigned RawType() const {
        if (type < 16) return type;
        return IsArray() ? 11 : 1;
    }
};
// ScriptValue: a Papyrus script value (BSScript::Variable) that lives for one native dispatch; src: SHAPE
struct ScriptValue {
    ScriptType kind;           // 00
    unsigned long long value;  // 08
    explicit ScriptValue(const ScriptType& t) : kind(t), value(0) {}
    ScriptValue(const ScriptValue& other) : kind(0), value(0) { *this = other; }
    ScriptValue& operator=(const ScriptValue& other) {
        BSScript_Variable_Assign((unsigned long long*)this, (unsigned long long*)&other);
        return *this;
    }
    ~ScriptValue() { BSScript_Variable_Cleanup((Variant_140a112f0*)this); }
};
}
namespace {
// an argument the script left out reads as zero
inline float UnpackFloatArgument(BSScript__StackFrame* frame, unsigned index, unsigned page) {
    if (index < frame->size) {
        ScriptValue* value = (ScriptValue*)((BSScript__Stack*)frame->parent)->GetStackFrameVariable(frame, (void*)(unsigned long long)index, page);
        return value->kind.RawType() == 4 ? *(float*)&value->value : 0.0f;
    }
    return 0.0f;
}
}
namespace {
// an argument the script left out reads as false
inline bool UnpackBoolArgument(BSScript__StackFrame* frame, unsigned index, unsigned page) {
    if (index < frame->size) {
        ScriptValue* value = (ScriptValue*)((BSScript__Stack*)frame->parent)->GetStackFrameVariable(frame, (void*)(unsigned long long)index, page);
        return value->kind.RawType() == 5 ? value->value != 0 : false;
    }
    return false;
}
}

// sub_140a112f0  name: BSScript::NativeFunction2<Actor,void,float,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction2@VActor@@XM_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction2@VActor@@XM_N@BSScript)
// Papyrus NativeFunction2<TESObjectREFR, void, float, bool>::UnpackAndCall
// body: MUDCRAB (bsscript/NativeFunction2_a112f0.cpp)
bool NativeFunction2::MarshallAndDispatch_Actor_FloatBool(unsigned* type, char* vm, unsigned stackId, unsigned long long* retVal, char** frame) {
    SKD_FN(140a112f0);
    BSScript__StackFrame* stackFrame = (BSScript__StackFrame*)frame;
    unsigned page = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)stackFrame->parent, (unsigned long long)stackFrame);
    float arg0 = UnpackFloatArgument(stackFrame, 0, page);
    bool arg1 = UnpackBoolArgument(stackFrame, 1, page);
    typedef void (*Stub)(void*, unsigned, void*, float, bool);
    Stub callback = (Stub)this->stub;
    bool success = true;
    void* base = (void*)((long long (*)(unsigned*, void*))BSScript_TypeTraits_Actor_ExtractFromVariable)((unsigned*)type, (void*)vm);
    if (base) {
        callback(vm, stackId, base, arg0, arg1);
    } else {
        success = false;
    }
    ScriptValue none(*(const ScriptValue*)BSScript_GetNoneVariable());
    *(ScriptValue*)retVal = none;
    return success;
}

// sub_140a11c10  name: BSScript::NativeFunction2<Actor,void,bool,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction2@VActor@@X_N_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction2@VActor@@X_N_N@BSScript)
// sub_140a11c10: Papyrus native function binder dispatch (void return, bool + bool args)
unsigned int NativeFunction2::MarshallAndDispatch_Actor_BoolBool(unsigned* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, void* frame__p) {
    SKD_FN(140a11c10);
    Frame* frame /* src: GUESS (high) */ = (Frame*)frame__p;
    unsigned firstArgIdx = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)frame->v2, (unsigned long long)frame);  // src: GUESS (medium)
    unsigned argCount = frame->count;  // src: GUESS (high)
    bool arg0;  // src: GUESS (medium)
    if (argCount) {
        Struct_140a11c10_argVar* argVar = (Struct_140a11c10_argVar*)((BSScript__Stack*)frame->v2)->GetStackFrameVariable(frame, nullptr, firstArgIdx);  // src: GUESS (medium)
        if (GetVarType((unsigned*)argVar) == 5)
            arg0 = argVar->unk08 != 0;
        else
            arg0 = false;
        argCount = frame->count;
    } else {
        arg0 = false;
    }

    bool arg1;  // src: GUESS (medium)
    if (argCount > 1) {
        Struct_140a11c10_argVar* argVar = (Struct_140a11c10_argVar*)((BSScript__Stack*)frame->v2)->GetStackFrameVariable(frame, (void*)1, firstArgIdx);  // src: GUESS (medium)
        if (GetVarType((unsigned*)argVar) == 5)
            arg1 = argVar->unk08 != 0;
        else
            arg1 = false;
    } else {
        arg1 = false;
    }

    typedef void (*Callback)(void*, unsigned, long long, unsigned int, bool);
    // +0x50 is past the end of the shared NativeFunction2 prefix, so it is read as a raw offset
    Callback callback = (Callback)this->stub;  // src: GUESS (medium)
    bool ok = true;  // src: GUESS (medium)
    long long handleVal = BSScript_TypeTraits_Actor_ExtractFromVariable(arSelf);  // src: GUESS (low)
    if (handleVal)
        callback(arVM, auiStackID, handleVal, arg0, arg1);
    else
        ok = false;

    {
        Variant_140a11c10 retVal((unsigned long long*)BSScript_GetNoneVariable());  // src: GUESS (medium)
        BSScript_Variable_Assign(arRetVal, &retVal.type);
    }
    return (unsigned int)(bool)(ok);
}

// sub_140a31660  name: BSScript::NativeFunction2<BSScript::StaticFunctionTag,float,float,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<BSScript::StaticFunctionTag,float,float,float>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a31660: call init helper; if flags&1, call sized release helper (size 0x58); return self.
NativeFunction2* NativeFunction2::DeletingDtor_Global_FloatFloat_ToFloat(unsigned int flags) {
    SKD_FN(140a31660);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

namespace {
// ScriptType: the type of a script value: a raw type number, or the class of an object; src: SHAPE
struct ScriptType {
    union { unsigned type; unsigned long long raw; };
    explicit ScriptType(unsigned t) { raw = 0; type = t; }
    bool IsBuiltinArray() const { return type - 11 <= 4; }
    bool IsObjectArray() const { return type >= 16 && (raw & 1); }
    bool IsArray() const { return IsBuiltinArray() || IsObjectArray(); }
    // the type number with script classes folded into "object" (1) and "object array" (11)
    unsigned RawType() const {
        if (type < 16) return type;
        return IsArray() ? 11 : 1;
    }
};
// ScriptValue: a Papyrus script value (BSScript::Variable) that lives for one native dispatch; src: SHAPE
struct ScriptValue {
    ScriptType kind;           // 00
    unsigned long long value;  // 08
    explicit ScriptValue(const ScriptType& t) : kind(t), value(0) {}
    ScriptValue(const ScriptValue& other) : kind(0), value(0) { *this = other; }
    ScriptValue& operator=(const ScriptValue& other) {
        BSScript_Variable_Assign((unsigned long long*)this, (unsigned long long*)&other);
        return *this;
    }
    ~ScriptValue() { BSScript_Variable_Cleanup((Variant_140a112f0*)this); }
};
}
namespace {
// an argument the script left out reads as zero
inline float UnpackFloatArgument(BSScript__StackFrame* frame, unsigned index, unsigned page) {
    if (index < frame->size) {
        ScriptValue* value = (ScriptValue*)((BSScript__Stack*)frame->parent)->GetStackFrameVariable(frame, (void*)(unsigned long long)index, page);
        return value->kind.RawType() == 4 ? *(float*)&value->value : 0.0f;
    }
    return 0.0f;
}
}
namespace {
// the bits of a float, as a script value stores them
inline unsigned ScriptFloatBits(float number) {
    unsigned bits;
    memcpy(&bits, &number, sizeof(bits));
    return bits;
}
// packs a number as a script float: its bits are stored
inline ScriptValue PackScriptFloat(float number) {
    ScriptType type(4);
    ScriptValue result(type);
    result.value = ScriptFloatBits(number);
    return result;
}
}

// sub_140a318c0  name: BSScript::NativeFunction2<BSScript::StaticFunctionTag,float,float,float>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction2@UStaticFunctionTag@BSScript@@MMM@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction2@UStaticFunctionTag@BSScript@@MMM@BSScript)
// sub_140a318c0: Papyrus native function dispatch wrapper (float(float, float))
// body: MUDCRAB (bsscript/NativeFunction2_a318c0.cpp)
bool NativeFunction2::Invoke(void* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned int auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, void** arStackFrame /* name src: FO4_PDB */) {
    SKD_FN(140a318c0);
    BSScript__StackFrame* frame = (BSScript__StackFrame*)arStackFrame;
    unsigned page = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)frame->parent, (unsigned long long)frame);
    float arg0 = UnpackFloatArgument(frame, 0, page);
    float arg1 = UnpackFloatArgument(frame, 1, page);
    typedef float (*Stub)(void*, unsigned, void*, float, float);
    Stub callback = (Stub)this->stub;
    float value = callback(arVM, auiStackID, 0, arg0, arg1);
    ScriptValue packed = PackScriptFloat(value);
    *(ScriptValue*)arRetVal = packed;
    return true;
}

// sub_140a36450  name: BSScript::NativeFunction2<TESFaction,void,int,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<TESFaction,void,int,bool>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a36450: call sub_1414aa340(a1); if (a2 & 1) sub_1415a743c(a1, 0x58); return a1
NativeFunction2* NativeFunction2::DeletingDtor_TESFaction_IntBool(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(140a36450);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of the flag selects the second call, which is passed the 0x58-byte size
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a364d0  name: BSScript::NativeFunction2<TESFaction,void,bool,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<TESFaction,void,bool,bool>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a364d0: scalar deleting dtor wrapper (base dtor, then optional free if flags&1), returns this
NativeFunction2* NativeFunction2::DeletingDtor_TESFaction_BoolBool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a364d0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x58);
    return this;
}

// sub_140a36510  name: BSScript::NativeFunction2<TESFaction,bool,bool,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<TESFaction,bool,bool,bool>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a36510: scalar deleting destructor (base dtor, then sized free of 0x58 bytes if flag bit 0 set); returns this.
NativeFunction2* NativeFunction2::DeletingDtor_TESFaction_BoolBool_ToBool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a36510);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a3fee0  name: BSScript::NativeFunction2<TESObjectCELL,void,float,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<TESObjectCELL,void,float,float>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a3fee0: call sub_1414aa340(this); if (flag & 1) sub_1415a743c(this, 0x58); return this.
NativeFunction2* NativeFunction2::DeletingDtor_TESObjectCELL(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a3fee0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a54420  name: BSScript::NativeFunction2<TESObjectREFR,bool,unsigned int,bool>::NativeFunction2<TESObjectREFR,bool,unsigned int,bool>  // src: FO4_PDB (BSScript::NativeFunction2<TESObjectREFR,bool,unsigned int,bool>::NativeFunction2<TESObjectREFR,bool,unsigned int,bool>, vtref sim 0.81)
// Constructs a BSScript NativeFunction2<TESObjectREFR,bool,unsigned,bool> object: base ctor, vtable, arg slots, TLS tag save/restore.
NativeFunction2* NativeFunction2::Construct_TESObjectREFR(const char* name /* src: GUESS (medium) */, const char* cls /* src: GUESS (medium) */, void* userData /* src: GUESS (low) */) {
    SKD_FN(140a54420);
    ((BSScript__NF_util__NativeFunctionBase*)this)->NativeFunctionBase_1414aa0f0(name, cls, 0, 2);
    ((void**)this)[0] = BSScript_NativeFunction2_TESObjectREFR_bool_int_bool_vftable;  // vtable pointer (slot 0 of the object)
    ModuleTlsBlock** threadTls = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) TLS block from gs:[0x58]
    this->stub = userData;  // user data stored past the header's last member
    unsigned int* stateFlag = &threadTls[g_tls_index]->allocTag;  // src: GUESS (medium) per-thread flag
    unsigned int savedState = *stateFlag;  // src: GUESS (medium) saved for restore at end
    *stateFlag = 0x14;
    unsigned long long slotValue = 0;  // src: GUESS (medium) 64-bit temp holding a 32-bit tag
    *(unsigned int*)&slotValue = 5;
    *(void**)this->_retType = (void*)slotValue;
    slotValue = 0;
    *(unsigned int*)&slotValue = 3;
    *(unsigned long long*)&((Struct_1409fdbf0*)(*(void**)this->_descTable))->second = slotValue;
    slotValue = 0;
    *(unsigned int*)&slotValue = 5;
    *(unsigned long long*)&((Struct_1409fdbf0*)(*(void**)this->_descTable))->unk18 = slotValue;
    *stateFlag = savedState;
    return this;
}

// sub_140a55790  name: BSScript::NativeFunction2<TESObjectREFR,void,float,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<TESObjectREFR,void,float,float>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting dtor thunk: base dtor, then optional free(this, 0x58) when flag&1; returns this.
NativeFunction2* NativeFunction2::DeletingDtor_TESObjectREFR_FloatFloat(unsigned int flag) {
    SKD_FN(140a55790);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flag & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a55850  name: BSScript::NativeFunction2<TESObjectREFR,void,bool,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<TESObjectREFR,void,bool,bool>::`scalar deleting destructor', vtable sim 0.74)
// Calls sub_1414aa340 on self, conditionally sub_1415a743c when flag bit 0 is set, returns self.
NativeFunction2* NativeFunction2::DeletingDtor_TESObjectREFR_BoolBool(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(140a55850);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x58);
    return this;
}

// sub_140a558d0  name: BSScript::NativeFunction2<TESObjectREFR,bool,unsigned int,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<TESObjectREFR,bool,unsigned int,bool>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting destructor for a 0x58-byte object: runs base dtor, frees if flags&1, returns this.
NativeFunction2* NativeFunction2::DeletingDtor_TESObjectREFR_UIntBool_ToBool(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a558d0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)  // bit 0 set: free the storage
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a59e40  name: BSScript::NativeFunction2<TESObjectREFR,void,float,float>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction2@VTESObjectREFR@@XMM@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction2@VTESObjectREFR@@XMM@BSScript)
// sub_140a59e40: Papyrus native function binder thunk (2 float params, void return)
unsigned int NativeFunction2::MarshallAndDispatch_TESObjectREFR_FloatFloat(unsigned* arSelf /* name src: FO4_PDB */, char* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, char** arStackFrame /* name src: FO4_PDB */) {
    SKD_FN(140a59e40);
    unsigned idx = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)*arStackFrame, (unsigned long long)arStackFrame);  // src: GUESS (medium)
    unsigned count = ((Struct_140a112f0_frame*)arStackFrame)->unk38;
    float arg0 = 0.0f;  // src: GUESS (medium)
    float arg1 = 0.0f;  // src: GUESS (medium)

    if (count != 0) {
        Struct_140a59e40_var0* var0 = (Struct_140a59e40_var0*)((BSScript__Stack*)*arStackFrame)->GetStackFrameVariable(arStackFrame, 0, idx);  // src: GUESS (medium)
        if (get_type((unsigned*)var0) == 4) {
            arg0 = var0->unk08;
        }
        count = ((Struct_140a112f0_frame*)arStackFrame)->unk38;
    }

    if (count > 1) {
        Struct_140a59e40_var0* var1 = (Struct_140a59e40_var0*)((BSScript__Stack*)*arStackFrame)->GetStackFrameVariable(arStackFrame, (void*)1, idx);  // src: GUESS (medium)
        if (get_type((unsigned*)var1) == 4) {
            arg1 = var1->unk08;
        }
    }

    typedef void (*Fn)(char*, unsigned, long long, float, float);  // src: GUESS (medium)
    Fn fn = (Fn)this->stub;  // src: GUESS (medium) (vtable-like slot at +0x50)
    bool ok = true;  // src: GUESS (medium)
    long long obj = BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable(arSelf);  // src: GUESS (medium)
    if (obj) {
        fn(arVM, auiStackID, obj, arg0, arg1);
    } else {
        ok = false;
    }

    unsigned long long* empty = (unsigned long long*)BSScript_GetNoneVariable();  // src: GUESS (medium)
    Variant_140a59e40 tmp(empty);  // src: GUESS (medium)
    BSScript_Variable_Assign(arRetVal, tmp.d);
    return (unsigned int)(bool)(ok);
}

// sub_140a5a560  name: BSScript::NativeFunction2<TESObjectREFR,bool,unsigned int,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction2@VTESObjectREFR@@_NI_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction2@VTESObjectREFR@@_NI_N@BSScript +1 more)
// Papyrus native-call thunk, two args: arg0 int (clamped >= 0), arg1 bool (type 5 && value != 0, absent -> false).
// Resolves self with sub_140a56b20(a2, a3), calls the bound native (a1+0x50)(vm, stackId, obj, int, bool) and
// returns its bool result as a Variant{5, bool} in a5.
char NativeFunction2::CallNativeIntBool(void* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, void** arStackFrame /* name src: FO4_PDB */) {
    SKD_FN(140a5a560);
    unsigned stackId = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)*arStackFrame, (unsigned long long)arStackFrame);  // src: GUESS (medium)
    unsigned intArg = 0;  // src: GUESS (medium)
    if (((Struct_140a112f0_frame*)arStackFrame)->unk38) {
        int* arg0Var = (int*)((BSScript__Stack*)*arStackFrame)->GetStackFrameVariable(arStackFrame, 0, stackId);  // src: GUESS (medium)
        if (vtype(*arg0Var) == 3) {
            if (arg0Var[2] >= 0)
                intArg = arg0Var[2];
        }
    }
    bool boolArg = false;  // src: GUESS (medium)
    if (((Struct_140a112f0_frame*)arStackFrame)->unk38 > 1) {
        Struct_140a5a560_arg1Var* arg1Var = (Struct_140a5a560_arg1Var*)((BSScript__Stack*)*arStackFrame)->GetStackFrameVariable(arStackFrame, (void*)1, stackId);  // src: GUESS (medium)
        if (vtype(arg1Var->unk00) == 5)
            boolArg = arg1Var->unk08 != 0;
    }
    unsigned char (*fn)(void*, unsigned, long long, unsigned, bool) = *(unsigned char (**)(void*, unsigned, long long, unsigned, bool))(&this->stub);  // src: GUESS (medium)
    long long obj = ((long long (*)(void* a1, void* a2))BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable)(arSelf, arVM);  // src: GUESS (medium)
    if (!obj)
        return 0;
    Var result;  // src: GUESS (medium)
    result.d[0] = 5;
    result.d[1] = fn(arVM, auiStackID, obj, intArg, boolArg) != 0;
    BSScript_Variable_Assign(arRetVal, result.d);
    return 1;
}

// sub_140a61610  name: BSScript::NativeFunction2<TESQuest,void,unsigned int,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<TESQuest,void,unsigned int,bool>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a61610: calls sub_1414aa340(this); if (flag & 1) sub_1415a743c(this, 0x58); returns this.
NativeFunction2* NativeFunction2::DeletingDtor_TESQuest(unsigned int flag /* src: GUESS (medium) */) {
    SKD_FN(140a61610);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flag & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a62eb0  name: BSScript::NativeFunction2<BSScript::StaticFunctionTag,void,unsigned int,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<BSScript::StaticFunctionTag,void,unsigned int,float>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a62eb0: calls sub_1414aa340(this); if (flags & 1) sub_1415a743c(this, 0x58); returns this.
NativeFunction2* NativeFunction2::DeletingDtor_Global_UIntFloat(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a62eb0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a631e0  name: BSScript::NativeFunction2<BSScript::StaticFunctionTag,void,unsigned int,float>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction2@UStaticFunctionTag@BSScript@@XIM@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, pair by vtable; it stands only in the vtables of this class and of those that derive from it; CommonLib: BSScript::NativeFunction2<StaticFunctionTag,void,unsigned int,float>::MarshallAndDispatch)
// Unpacks argument 0 as a UInt32 and argument 1 as a float, calls the native at +0x50 with a null static tag
// (the float is the 5th argument, on the stack) and stores the None Variable (inlined magic static) as the result.
bool NativeFunction2::MarshallAndDispatch(unsigned* arSelf /* name src: FO4_PDB */, char* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, char** arStackFrame /* name src: FO4_PDB */) {
    SKD_FN(140a631e0);
    unsigned argBase = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)*arStackFrame, (unsigned long long)arStackFrame);  // src: GUESS (low)
    unsigned argCount = ((Struct_140a112f0_frame*)arStackFrame)->unk38;  // src: GUESS (medium)
    unsigned uintArg;  // src: GUESS (low)
    if (argCount != 0) {
        uintArg = VarUInt((Variant_140a631e0*)((BSScript__Stack*)*arStackFrame)->GetStackFrameVariable(arStackFrame, nullptr, argBase));
        argCount = ((Struct_140a112f0_frame*)arStackFrame)->unk38;
    } else {
        uintArg = 0;
    }
    float floatArg;  // src: GUESS (low)
    if (argCount > 1)
        floatArg = VarFloat((Variant_140a631e0*)((BSScript__Stack*)*arStackFrame)->GetStackFrameVariable(arStackFrame, (void*)1, argBase));
    else
        floatArg = 0.0f;
    typedef void (*Callback)(char*, unsigned, void*, unsigned, float);
    (((Callback)this->stub))(arVM, auiStackID, nullptr, uintArg, floatArg);
    // inlined sub_1409f1e30: the function-static "None" Variable
    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > boot_tls2a08) {
        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant = 0;
            BSScript_LinkerProcessor_ConvertObjectVariables_static_qword = 0;
            crt_atexit(BSScript_Variant_AtExit);
            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }
    {
        TempVar noneVar;  // src: GUESS (medium) — a temporary None copy, destroyed at scope end
        noneVar.v.type = 0;
        *(unsigned*)&noneVar.v.type = 0;
        noneVar.v.val = 0;
        BSScript_Variable_Assign(&noneVar.v.type, &BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
        BSScript_Variable_Assign(arRetVal, &noneVar.v.type);
    }
    return true;
}

// sub_140a64890  name: BSScript::NativeFunction2<TESWeather,void,bool,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<TESWeather,void,bool,bool>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction2* NativeFunction2::DeletingDtor_TESWeather(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a64890);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of flags requests freeing the object's storage (size 0x58)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a66230  name: BSScript::NativeFunction2<BSScript::StaticFunctionTag,int,int,int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<BSScript::StaticFunctionTag,int,int,int>::`scalar deleting destructor', vtable sim 0.74)
// Wrapper: init-call on self, optional sized release (0x58) when flag bit0 set, returns self.
NativeFunction2* NativeFunction2::DeletingDtor_Global_IntInt_ToInt(unsigned int flag) {
    SKD_FN(140a66230);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x58u);
    return this;
}
