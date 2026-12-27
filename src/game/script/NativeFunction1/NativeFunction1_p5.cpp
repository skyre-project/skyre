// NativeFunction1: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction1.h
#include "types/BSScript__StackFrame.h"
#include "stored_function.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESSound.h"
#include "types/TESQuest.h"
#include "types/TESObjectCELL.h"
#include "types/TESForm.h"
#include "types/BGSPerk.h"
#include "types/BGSLocation.h"
#include "types/BGSListForm.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/Character.h"
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/NativeFunction1.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/SkyrimScript__HandlePolicy.h"
#include <string.h>
#include <stddef.h>
#include <math.h>
#include <new>
#include "types/BSScript__Object.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/Struct_140a0b670.h"

namespace {
// Struct_140a29a20__descTable: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140a29a20__descTable {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_140a0f880_arStackFrame: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a0f880_arStackFrame {
    unsigned char _pad_0[0x38];
    unsigned int unk38;  // 38
};
static_assert(sizeof(Struct_140a0f880_arStackFrame) == 0x3C, "Struct_140a0f880_arStackFrame layout");
}

namespace {
// Struct_140a17610_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a17610_vt {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140a17610_vt) == 0x10, "Struct_140a17610_vt layout");
}

namespace {
// Struct_140a39820_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a39820_vtbl {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140a39820_vtbl) == 0x10, "Struct_140a39820_vtbl layout");
}

namespace {
// Struct_140a59620_vtbl2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a59620_vtbl2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140a59620_vtbl2) == 0x18, "Struct_140a59620_vtbl2 layout");
}

namespace {
// Struct_140a59620_vtbl3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a59620_vtbl3 {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140a59620_vtbl3) == 0x48, "Struct_140a59620_vtbl3 layout");
}

namespace {
// Struct_140a1e3d0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a1e3d0_entry {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    float unk08;  // 08
};
static_assert(sizeof(Struct_140a1e3d0_entry) == 0xC, "Struct_140a1e3d0_entry layout");
}

namespace {
// Struct_140a21cb0_argVal: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a21cb0_argVal {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140a21cb0_argVal) == 0x10, "Struct_140a21cb0_argVal layout");
}

// Opaque_140a0f370_resolvedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a0f370_resolvedArg;

// Opaque_140a0f790_callbackArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a0f790_callbackArg;

// Opaque_140a0f790_tmpSrc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a0f790_tmpSrc;

// Opaque_140a0f880_noneVar: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a0f880_noneVar;

// Opaque_140a0f9c0_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a0f9c0_src;

// Opaque_140a0faf0_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a0faf0_src;

// Opaque_140a0fbf0_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a0fbf0_src;

// Opaque_140a0fcd0_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a0fcd0_result;

// Opaque_140a0fcd0_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a0fcd0_src;

// Opaque_140a0fe80_tempSrc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a0fe80_tempSrc;

// Opaque_140a0ff60_tempSource: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a0ff60_tempSource;

// Opaque_140a10040_srcVal: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a10040_srcVal;

// Opaque_140a10120_srcVal: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a10120_srcVal;

// Opaque_140a102d0_srcVariant: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a102d0_srcVariant;

// Opaque_140a103b0_srcResult: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a103b0_srcResult;

// Opaque_140a17610_tls: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a17610_tls;

// Opaque_140a21ac0_cbArg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a21ac0_cbArg4;

// Opaque_140a2c430_arg0: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a2c430_arg0;

// Opaque_140a36c30_tmp: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a36c30_tmp;

// Opaque_140a58400_resultArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a58400_resultArg;

// Opaque_140a586e0_resolved: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a586e0_resolved;

// Opaque_140a58cc0_sourceVar: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a58cc0_sourceVar;

// Opaque_140a58da0_singleton: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a58da0_singleton;

// Opaque_140a59030_srcVariant: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a59030_srcVariant;

// Opaque_140a59110_tmp: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a59110_tmp;

// Opaque_140a59230_argValue: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a59230_argValue;

namespace {
// Struct_1409fe3c0_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409fe3c0_tls {
    unsigned char _pad_0[0x2A08];
    int unk2A08;  // 2A08
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_1409fe3c0_tls) == 0x2A10, "Struct_1409fe3c0_tls layout");
}

namespace {
// Struct_1409fe3c0_frameVar: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409fe3c0_frameVar {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    float unk08;  // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1409fe3c0_frameVar) == 0x10, "Struct_1409fe3c0_frameVar layout");
}

namespace {
// Struct_140a103b0_variant: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a103b0_variant {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140a103b0_variant) == 0x10, "Struct_140a103b0_variant layout");
}

namespace {
// Struct_140a39690_arg0Var: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a39690_arg0Var {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    float unk08;  // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140a39690_arg0Var) == 0x10, "Struct_140a39690_arg0Var layout");
}

namespace {
// Struct_140a597d0_argVar: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a597d0_argVar {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_140a597d0_argVar) == 0x10, "Struct_140a597d0_argVar layout");
}
extern "C" void BSScript_NF_util_NativeFunctionBase_dtor(BSScript__NF_util__NativeFunctionBase* self);  // 1414aa340
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct BSScript__StackFrame;
struct Struct_14149c7d0;
struct Variant;
struct BSScript__Stack;
extern "C" unsigned BSScript_Stack_GetPageForFrame(Struct_14149c7d0* self, unsigned long long addr);  // 14149e7f0
extern "C" long long BSScript_Stack_GetStackFrameVariable(BSScript__Stack* self, void* argA, void* argB, unsigned idx);  // 14149e860
extern "C" void* BSScript_TypeTraits_ActiveEffect_ExtractFromVariable(int* a, void* b);  // 1409fdef0
extern "C" void BSScript_Variable_Cleanup(Variant* variant) throw(...);  // 141491a00
extern "C" void BSScript_Variable_Assign(unsigned long long* dst, unsigned long long* src) throw(...);  // 141491b00
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void dtor_1417ad9c0(void);
extern "C" int DAT_143259170;
extern "C" unsigned long long DAT_143259160;
extern "C" unsigned long long DAT_143259168;
extern "C" unsigned DAT_14369a278;
namespace {
struct VarGuard {
    Variant* v;
    VarGuard(Variant* p) : v(p) {}
    ~VarGuard() { BSScript_Variable_Cleanup(v); }
};
}
extern "C" void* BSScript_Object_GetHandle(char* self);  // 14148e250
extern "C" unsigned* sub_141490780(unsigned* p);
extern "C" void BSScript_Variant_AtExit(void);  // 1417ad9c0
extern "C" char* DAT_1433d3750;
namespace {
struct Guard {
    unsigned long long v[3];
    ~Guard() { BSScript_Variable_Cleanup((Variant*)v); }
};
}
extern "C" char vtbl_1419986a8[];
extern "C" char DAT_1419961e8[];
extern "C" long long BSScript_TypeTraits_Actor_ExtractFromVariable(unsigned* self);  // 140a0d920
typedef unsigned (*HookFn)(long long, unsigned, long long, long long, unsigned long long);
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void* sub_141490600(Variant* variant);
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
namespace {
struct Tmp {
    unsigned long long d[2];
    Tmp() {
        d[0] = 0;
        *(unsigned*)d = 0;
        d[1] = 0;
    }
    ~Tmp() { BSScript_Variable_Cleanup((Variant*)d); }
};
}
namespace {
struct Variant_140a0f880 {
    unsigned long long type;  // low dword = type id
    unsigned long long val;
};
}
namespace {
// The inlined Variable type test: ids >= 0x10 are class pointers (-> 1) or arrays (-> 0xB).
__forceinline unsigned VarKind(const Variant_140a0f880* v) {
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
__forceinline unsigned VarUInt(const Variant_140a0f880* v) {
    unsigned r = 0;
    if (VarKind(v) == 3) {
        int x = *(const int*)&v->val;
        if (x >= 0)
            r = x;
    }
    return r;
}
__forceinline bool VarBool(const Variant_140a0f880* v) {
    if (VarKind(v) == 5)
        return v->val != 0;
    return false;
}
__forceinline float VarFloat(const Variant_140a0f880* v) {
    if (VarKind(v) == 4)
        return *(const float*)&v->val;
    return 0.0f;
}
struct TempVar {
    Variant_140a0f880 v;
    __forceinline ~TempVar() { BSScript_Variable_Cleanup((Variant*)&v); }
};
}
namespace {
struct VarGuard_140a0f9c0 {
    unsigned long long d[2];
    VarGuard_140a0f9c0() {
        d[0] = 0;
        _ReadWriteBarrier();
        *(unsigned*)&d[0] = 0;
        d[1] = 0;
    }
    ~VarGuard_140a0f9c0() { BSScript_Variable_Cleanup((Variant*)this); }
};
typedef long long (*Fn2)(void*, void*);
typedef void (*Cb4)(void*, unsigned, void*, float);
}
struct Variant_140a0faf0 {
    unsigned long long w[2];
};
typedef long long (*Call2Fn)(void*, void*);
typedef void (*Fn5)(void*, unsigned, long long, void*, unsigned long long);
extern "C" long long BSScript_TypeTraits_BGSPerk_GetFromStackFrame(unsigned long long* self, int z, unsigned k, void* p);  // 140a0dbe0
// BSScript::Stack::IsObjectVariableCompatible
namespace {
struct VGuard {
    unsigned long long* p;
    ~VGuard() { BSScript_Variable_Cleanup((Variant*)p); }
};
}
namespace {
struct Scratch {
    unsigned long long v[2];
    ~Scratch() { BSScript_Variable_Cleanup((Variant*)v); }
};
}
extern "C" long long BSScript_Stack_GetFrameVariableObjectHandle(void* self, unsigned zero, unsigned id, void* r9);  // 140a0dde0
struct Variant_140a0ff60 {
    unsigned long long w[2];
};
extern "C" long long BSScript_TypeTraits_TESForm_GetFromStackFrame(void* self, unsigned int edx, unsigned int r8d, void* r9);  // 140a0dee0
extern "C" unsigned long long sub_1409fdfd0(unsigned long long* self, unsigned int idx, unsigned int tag);
namespace {
struct Guard_140a10120 {
    unsigned long long v[2];
    ~Guard_140a10120() { BSScript_Variable_Cleanup((Variant*)this); }
};
}
extern "C" long long BSScript_TypeTraits_TESShout_GetFromStackFrame(BSScript__StackFrame* self, unsigned index, unsigned slot);  // 140a0e0d0
namespace {
typedef void (*Fn4)(void*, unsigned, long long, long long);

struct VGuard_140a102d0 {
    unsigned long long v[2];
    ~VGuard_140a102d0() { BSScript_Variable_Cleanup((Variant*)v); }
};
}
namespace {
struct VGuard_140a103b0 {
    unsigned long long d[2];
    ~VGuard_140a103b0() { BSScript_Variable_Cleanup((Variant*)d); }
};
}
// (table, addr): addr was missing
namespace {
struct Slot {
    unsigned long long d[6];
    ~Slot() { BSScript_Variable_Cleanup((Variant*)d); }
};
}
namespace {
struct Guard_140a105d0 {
    unsigned long long v[2];
    ~Guard_140a105d0() { BSScript_Variable_Cleanup((Variant*)this); }
};
}
namespace {
struct Guard_140a10850 {
    unsigned long long v[3];
    ~Guard_140a10850() { BSScript_Variable_Cleanup(reinterpret_cast<Variant*>(v)); }
};
}
extern "C" long long BSScript_TypeTraits_SpellItem_GetFromStackFrame(unsigned long long* self, int zero, unsigned id, void* a3);  // 140a0dce0
extern "C" void* BSScript_TypeTraits_TESIdleForm_GetFromStackFrame(void* self, unsigned edx, unsigned r8d);  // 140a0dfd0
typedef unsigned char (*PredFn)(long long, unsigned, long long, long long);
// BSScript::Variant::operator=
typedef unsigned char (*FnT50)(unsigned long long, unsigned int, unsigned long long, unsigned long long, unsigned long long);
extern "C" long long BSScript_TypeTraits_BGSLocAlias_ExtractFromVariable(int* a1);  // 140a17330
namespace {
struct VarGuard_140a17610 {
    unsigned long long d[2];
    ~VarGuard_140a17610() { BSScript_Variable_Cleanup((Variant*)this); }
};

typedef bool (*FnB3)(void*, unsigned, void*);
typedef bool (*FnB2)(void*, void*);
typedef long long (*FnL3)(void*, unsigned, void*);
typedef void (*FnCb)(long long, unsigned, long long, long long);
}
extern "C" unsigned long long BSScript_TypeTraits_BGSLocationRefType_GetFromStackFrame(unsigned long long* self, unsigned int idx, unsigned int tag);  // 140a189c0
extern "C" unsigned long long BSScript_TypeTraits_BGSLocation_ExtractFromVariable(int* a, unsigned long long b);  // 140a187e0
namespace {
struct VariantGuard {  // src: GUESS (low)
    unsigned long long tag;  // src: GUESS (low)
    unsigned long long val;  // src: GUESS (low)
    ~VariantGuard() { BSScript_Variable_Cleanup((Variant*)this); }
};
}
extern "C" long long BSScript_TypeTraits_BGSKeyword_GetFromStackFrame(unsigned long long* p, int z, unsigned int v, long long a3);  // 140a188c0
namespace {
struct Variant_140a18df0;
}
namespace {
struct Variant_140a18df0 {
    unsigned long long d0;
    unsigned long long d1;
    __forceinline Variant_140a18df0(unsigned long long* src) {
        d0 = 0;
        *(unsigned int*)&d0 = 0;
        d1 = 0;
        BSScript_Variable_Assign(&d0, src);
    }
    __forceinline ~Variant_140a18df0() {
        BSScript_Variable_Cleanup((Variant*)this);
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
struct Variant_140a1a770 {
    unsigned long long a;
    unsigned long long b;
    __forceinline Variant_140a1a770() : a(0), b(0) {
        *(unsigned int*)&a = 0;
    }
    __forceinline ~Variant_140a1a770();
};
}
extern "C" __declspec(thread) int boot_tls2a08;
namespace {
__forceinline Variant_140a1a770::~Variant_140a1a770() {
    BSScript_Variable_Cleanup((Variant*)this);
}
}
extern "C" long long BSScript_TypeTraits_BGSRefAlias_ExtractFromVariable(int* a);  // 140a1c150
namespace {
struct Variant_140a1c640 {
    unsigned long long a;
    unsigned long long b;
    __forceinline Variant_140a1c640() : a(0), b(0) {
        *(unsigned int*)&a = 0;
    }
    __forceinline ~Variant_140a1c640();
};
}
namespace {
__forceinline Variant_140a1c640::~Variant_140a1c640() {
    BSScript_Variable_Cleanup((Variant*)this);
}
}
namespace {
struct Variant_140a1ce20 {
    unsigned long long a;
    unsigned long long b;
    __forceinline Variant_140a1ce20() : a(0), b(0) {
        *(unsigned int*)&a = 0;
    }
    __forceinline ~Variant_140a1ce20();
};
}
extern "C" long long BSScript_TypeTraits_BGSReferenceEffect_ExtractFromVariable(int* a1);  // 140a1cd20
namespace {
__forceinline Variant_140a1ce20::~Variant_140a1ce20() {
    BSScript_Variable_Cleanup((Variant*)this);
}
}
namespace {
struct Variant_140a1de20 {  // src: GUESS (medium)
    unsigned long long type;  // low dword = type id  // src: GUESS (medium)
    unsigned long long val;  // src: GUESS (medium)
};
}
extern "C" long long BSScript_TypeTraits_BGSScene_ExtractFromVariable(unsigned* var, char* vm);  // 140a1da80
namespace {
// The inlined Variable type test: ids >= 0x10 are class pointers_140a1de20 (-> 1) or arrays (-> 0xB).
__forceinline unsigned VarKind_140a1de20(const Variant_140a1de20* v /* src: GUESS (high) */) {  // src: GUESS (medium)
    unsigned t = *(const unsigned*)&v->type;  // src: GUESS (medium)
    if (t >= 0x10) {
        bool isArr = (unsigned)(t - 0xB) <= 4 || (t & 1) != 0;  // src: GUESS (medium)
        t = 1;
        if (isArr)
            t = 0xB;
    }
    return t;
}
// UnpackValue<UInt32>: an Int variable clamped at 0, anything else 0.
__forceinline unsigned VarUInt_140a1de20(const Variant_140a1de20* v /* src: GUESS (high) */) {  // src: GUESS (medium)
    unsigned r = 0;  // src: GUESS (medium)
    if (VarKind_140a1de20(v) == 3) {
        int x = *(const int*)&v->val;  // src: GUESS (medium)
        if (x >= 0)
            r = x;
    }
    return r;
}
__forceinline bool VarBool_140a1de20(const Variant_140a1de20* v /* src: GUESS (high) */) {  // src: GUESS (medium)
    if (VarKind_140a1de20(v) == 5)
        return v->val != 0;
    return false;
}
__forceinline float VarFloat_140a1de20(const Variant_140a1de20* v /* src: GUESS (high) */) {  // src: GUESS (medium)
    if (VarKind_140a1de20(v) == 4)
        return *(const float*)&v->val;
    return 0.0f;
}
struct TempVar_140a1de20 {  // src: GUESS (medium)
    Variant_140a1de20 v;  // src: GUESS (medium)
    __forceinline ~TempVar_140a1de20() { BSScript_Variable_Cleanup((Variant*)&v); }
};
}
extern "C" unsigned char sub_140a1e1f0(int* a1, void (*a2)(void*, unsigned, void*, float), float a3, void* a4, unsigned a5, unsigned long long* a6);
struct Variant_140a21ac0 {
    unsigned long long d0;
    unsigned long long d1;
};
namespace {
struct ScopedVariant : Variant_140a21ac0 {
    __forceinline ScopedVariant(unsigned long long* src) {
        d0 = 0;
        *(unsigned*)&d0 = 0;
        d1 = 0;
        BSScript_Variable_Assign(&d0, src);
    }
    __forceinline ~ScopedVariant() {
        BSScript_Variable_Cleanup((Variant*)this);
    }
};

__forceinline unsigned GetValueType(unsigned* val) {
    unsigned t = *val;
    if (t >= 0x10) {
        bool b = (t - 0xB) <= 4 || (t & 1) != 0;
        return b ? 0xB : 1;
    }
    return t;
}
}
struct Variant_140a21cb0 {
    unsigned long long d0;
    unsigned long long d1;
};
namespace {
struct ScopedVariant_140a21cb0 : Variant_140a21cb0 {
    __forceinline ScopedVariant_140a21cb0(unsigned long long* src) {
        d0 = 0;
        *(unsigned*)&d0 = 0;
        d1 = 0;
        BSScript_Variable_Assign(&d0, src);
    }
    __forceinline ~ScopedVariant_140a21cb0() {
        BSScript_Variable_Cleanup((Variant*)this);
    }
};

__forceinline unsigned GetValueType_140a21cb0(unsigned* val) {
    unsigned t = *val;
    if (t >= 0x10) {
        bool b = (t - 0xB) <= 4 || (t & 1) != 0;
        return b ? 0xB : 1;
    }
    return t;
}
}
// (table, addr): addr was missing
namespace {
struct VarGuard_140a21e10 {
    unsigned long long* p;
    ~VarGuard_140a21e10() { BSScript_Variable_Cleanup((Variant*)p); }
};
}
extern "C" char DAT_1419a1058[];
extern "C" char DAT_14199dfe0[];
extern "C" void sub_1415a743c_s(void* self, unsigned int size);
#pragma comment(linker, "/alternatename:sub_1415a743c_s=sub_1415a743c")
namespace {
struct PairGuard {
    unsigned long long d[4];
    ~PairGuard() { BSScript_Variable_Cleanup((Variant*)d); }
};
}
namespace {
struct Variant_140a2ba30 {
    unsigned long long type;  // low dword = type id
    unsigned long long val;
};
}
namespace {
// The inlined Variable type test: ids >= 0x10 are class pointers_140a2ba30 (-> 1) or arrays (-> 0xB).
__forceinline unsigned VarKind_140a2ba30(const Variant_140a2ba30* v) {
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
__forceinline unsigned VarUInt_140a2ba30(const Variant_140a2ba30* v) {
    unsigned r = 0;
    if (VarKind_140a2ba30(v) == 3) {
        int x = *(const int*)&v->val;
        if (x >= 0)
            r = x;
    }
    return r;
}
__forceinline bool VarBool_140a2ba30(const Variant_140a2ba30* v) {
    if (VarKind_140a2ba30(v) == 5)
        return v->val != 0;
    return false;
}
__forceinline float VarFloat_140a2ba30(const Variant_140a2ba30* v) {
    if (VarKind_140a2ba30(v) == 4)
        return *(const float*)&v->val;
    return 0.0f;
}
struct TempVar_140a2ba30 {
    Variant_140a2ba30 v;
    __forceinline ~TempVar_140a2ba30() { BSScript_Variable_Cleanup((Variant*)&v); }
};
}
namespace {
struct Variant_140a2bb40 {
    unsigned long long type;  // low dword = type id
    unsigned long long val;
};
}
namespace {
// The inlined Variable type test: ids >= 0x10 are class pointers_140a2bb40 (-> 1) or arrays (-> 0xB).
__forceinline unsigned VarKind_140a2bb40(const Variant_140a2bb40* v) {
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
__forceinline unsigned VarUInt_140a2bb40(const Variant_140a2bb40* v) {
    unsigned r = 0;
    if (VarKind_140a2bb40(v) == 3) {
        int x = *(const int*)&v->val;
        if (x >= 0)
            r = x;
    }
    return r;
}
__forceinline bool VarBool_140a2bb40(const Variant_140a2bb40* v) {
    if (VarKind_140a2bb40(v) == 5)
        return v->val != 0;
    return false;
}
__forceinline float VarFloat_140a2bb40(const Variant_140a2bb40* v) {
    if (VarKind_140a2bb40(v) == 4)
        return *(const float*)&v->val;
    return 0.0f;
}
struct TempVar_140a2bb40 {
    Variant_140a2bb40 v;
    __forceinline ~TempVar_140a2bb40() { BSScript_Variable_Cleanup((Variant*)&v); }
};
}
namespace {
struct Guard_140a2bc50 {
    unsigned long long d[4];
    ~Guard_140a2bc50() { BSScript_Variable_Cleanup(reinterpret_cast<Variant*>(this)); }
};
}
namespace {
struct Variant_140a2be10;
}
namespace {
struct Variant_140a2be10 {
    unsigned long long type;
    unsigned long long val;
    __forceinline Variant_140a2be10(unsigned long long* src) : type(0), val(0) {
        BSScript_Variable_Assign(&type, src);
    }
    __forceinline ~Variant_140a2be10() {
        BSScript_Variable_Cleanup((Variant*)this);
    }
};
}
namespace {
struct Var {
    unsigned long long q[2];
    ~Var() { BSScript_Variable_Cleanup((Variant*)q); }
};
}
namespace {
struct Variant_140a2c430 {
    unsigned long long type;  // low dword = type id
    unsigned long long val;
};
}
namespace {
// The inlined Variable type test: ids >= 0x10 are class pointers_140a2c430 (-> 1) or arrays (-> 0xB).
__forceinline unsigned VarKind_140a2c430(const Variant_140a2c430* v) {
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
__forceinline unsigned VarUInt_140a2c430(const Variant_140a2c430* v) {
    unsigned r = 0;
    if (VarKind_140a2c430(v) == 3) {
        int x = *(const int*)&v->val;
        if (x >= 0)
            r = x;
    }
    return r;
}
__forceinline bool VarBool_140a2c430(const Variant_140a2c430* v) {
    if (VarKind_140a2c430(v) == 5)
        return v->val != 0;
    return false;
}
__forceinline float VarFloat_140a2c430(const Variant_140a2c430* v) {
    if (VarKind_140a2c430(v) == 4)
        return *(const float*)&v->val;
    return 0.0f;
}
struct TempVar_140a2c430 {
    Variant_140a2c430 v;
    __forceinline ~TempVar_140a2c430() { BSScript_Variable_Cleanup((Variant*)&v); }
};
}
namespace {
struct Variant_140a2c860 {
    unsigned long long d[2];
    ~Variant_140a2c860() { BSScript_Variable_Cleanup((Variant*)this); }
};

}
namespace {
struct Variant_140a2c970 {
    unsigned long long type;  // low dword = type id
    unsigned long long val;
};
}
extern "C" long long BSScript_TypeTraits_TESWordOfPower_GetFromStackFrame(char** frame, unsigned idx, unsigned first, char* vm);  // 140a2aef0
namespace {
// The inlined Variable type test: ids >= 0x10 are class pointers_140a2c970 (-> 1) or arrays (-> 0xB).
__forceinline unsigned VarKind_140a2c970(const Variant_140a2c970* v) {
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
__forceinline unsigned VarUInt_140a2c970(const Variant_140a2c970* v) {
    unsigned r = 0;
    if (VarKind_140a2c970(v) == 3) {
        int x = *(const int*)&v->val;
        if (x >= 0)
            r = x;
    }
    return r;
}
__forceinline bool VarBool_140a2c970(const Variant_140a2c970* v) {
    if (VarKind_140a2c970(v) == 5)
        return v->val != 0;
    return false;
}
__forceinline float VarFloat_140a2c970(const Variant_140a2c970* v) {
    if (VarKind_140a2c970(v) == 4)
        return *(const float*)&v->val;
    return 0.0f;
}
struct TempVar_140a2c970 {
    Variant_140a2c970 v;
    __forceinline ~TempVar_140a2c970() { BSScript_Variable_Cleanup((Variant*)&v); }
};
}
namespace {
struct Variant_140a2f3c0 {
    unsigned long long a;
    unsigned long long b;
    __forceinline Variant_140a2f3c0(const unsigned long long* src);
    __forceinline ~Variant_140a2f3c0();
};
}
extern "C" long long sub_140a2efd0(int* a1);
namespace {
__forceinline Variant_140a2f3c0::Variant_140a2f3c0(const unsigned long long* src) {
    a = 0;
    *(unsigned int*)&a = 0;
    b = 0;
    BSScript_Variable_Assign(&a, (unsigned long long*)src);
}

__forceinline Variant_140a2f3c0::~Variant_140a2f3c0() {
    BSScript_Variable_Cleanup((Variant*)this);
}

__forceinline unsigned int GetVarType_140a2f3c0(const int* v) {
    unsigned int t = v[0];
    if (t >= 0x10u) {
        bool isObj = (unsigned int)(t - 0xB) <= 4u || (t & 1) != 0;
        t = 1;
        if (isObj)
            t = 0xB;
    }
    return t;
}
}
extern "C" long long BSScript_TypeTraits_BGSListForm_ExtractFromVariable(void* a, void* b);  // 140a2ffd0
namespace {
struct Var_140a30530 {
    unsigned long long d[2];
    ~Var_140a30530() { BSScript_Variable_Cleanup((Variant*)d); }
};
}
namespace {
typedef float (*VFn)(void*, unsigned, int, float);

// Scope guard that releases the temporary Variant on exit.
struct VarGuard_140a317c0 {
    unsigned long long v[2];
    ~VarGuard_140a317c0() { BSScript_Variable_Cleanup((Variant*)v); }
};
}
extern "C" long long BSScript_TypeTraits_TESFaction_ExtractFromVariable(unsigned* self);  // 140a365d0
namespace {
struct VGuard_140a36c30 {
    unsigned long long d[2];
    ~VGuard_140a36c30() { BSScript_Variable_Cleanup((Variant*)d); }
};
}
// (table, addr): addr was missing
namespace {
struct Slot_140a36d50 {
    unsigned long long d[6];
    ~Slot_140a36d50() { BSScript_Variable_Cleanup((Variant*)d); }  // releases the Variant held in the slot
};
}
extern "C" long long BSScript_TypeTraits_TESForm_ExtractFromVariable(void* a, void* b);  // 140a391c0
namespace {
struct Var_140a39690 {
    unsigned long long d[2];
    ~Var_140a39690() { BSScript_Variable_Cleanup((Variant*)d); }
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
struct Variant_140a39820 {
    unsigned long long type;
    unsigned long long val;
    __forceinline Variant_140a39820(bool b) {
        type = 0;
        *(unsigned int*)&type = 5;
        val = b ? 1ULL : 0ULL;
    }
    __forceinline ~Variant_140a39820();
};
}
namespace {
__forceinline Variant_140a39820::~Variant_140a39820() {
    BSScript_Variable_Cleanup((Variant*)this);
}

__forceinline unsigned int GetRawType(unsigned* var) {
    unsigned int t = *var;
    if (t < 0x10)
        return t;
    bool b = (t - 0xB) <= 4 || (t & 1) != 0;
    return b ? 0xB : 1;
}
}
namespace {
struct Variant_140a3e600 {
    unsigned long long type;  // low dword = type id
    unsigned long long val;
};
}
extern "C" long long BSScript_TypeTraits_TESNPC_ExtractFromVariable(unsigned* var /* src: GUESS (low) */, char* vm /* src: GUESS (low) */);  // 140a3e170
namespace {
// The inlined Variable type test: ids >= 0x10 are class pointers_140a3e600 (-> 1) or arrays (-> 0xB).
__forceinline unsigned VarKind_140a3e600(const Variant_140a3e600* v /* src: GUESS (medium) */) {
    unsigned t = *(const unsigned*)&v->type;  // src: GUESS (medium) type id
    if (t >= 0x10) {
        bool isArr = (unsigned)(t - 0xB) <= 4 || (t & 1) != 0;  // src: GUESS (medium) array test
        t = 1;
        if (isArr)
            t = 0xB;
    }
    return t;
}
// UnpackValue<UInt32>: an Int variable clamped at 0, anything else 0.
__forceinline unsigned VarUInt_140a3e600(const Variant_140a3e600* v /* src: GUESS (medium) */) {
    unsigned r = 0;  // src: GUESS (medium) result
    if (VarKind_140a3e600(v) == 3) {
        int x = *(const int*)&v->val;  // src: GUESS (medium) signed payload
        if (x >= 0)
            r = x;
    }
    return r;
}
__forceinline bool VarBool_140a3e600(const Variant_140a3e600* v /* src: GUESS (medium) */) {
    if (VarKind_140a3e600(v) == 5)
        return v->val != 0;
    return false;
}
__forceinline float VarFloat_140a3e600(const Variant_140a3e600* v /* src: GUESS (medium) */) {
    if (VarKind_140a3e600(v) == 4)
        return *(const float*)&v->val;
    return 0.0f;
}
struct TempVar_140a3e600 {
    Variant_140a3e600 v;
    __forceinline ~TempVar_140a3e600() { BSScript_Variable_Cleanup((Variant*)&v); }
};
}
extern "C" long long BSScript_TypeTraits_TESObjectCELL_ExtractFromVariable(int* a1, void* a2);  // 140a3ffc0
namespace {
struct VariantGuard_140a405f0 {
    unsigned long long d[3];
    ~VariantGuard_140a405f0() { BSScript_Variable_Cleanup((Variant*)d); }
};
}
namespace {
struct VarGuard_140a40800 {
    unsigned long long d[2];
    ~VarGuard_140a40800() { BSScript_Variable_Cleanup((Variant*)d); }
};
}
extern "C" char DAT_1419ac100[];
extern "C" void* vtbl_1419ac880[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct Slot_140a54380 {
    unsigned long long q;
};
}
extern "C" long long BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable(unsigned* self);  // 140a56b20
namespace {
struct Tmp_140a58400 {
    unsigned long long v[4];
    ~Tmp_140a58400() { BSScript_Variable_Cleanup((Variant*)v); }  // releases the temp Variant when scope exits
};
}
namespace {
typedef float (*CbFn)(void*, unsigned, void*, void*);

struct Slot_140a586e0 {
    unsigned long long d[2];
    ~Slot_140a586e0() { BSScript_Variable_Cleanup((Variant*)this); }
};
}
extern "C" long long BSScript_TypeTraits_Actor_GetFromStackFrame(void* self, int zero, unsigned id, void* p);  // 140a56da0
namespace {
struct VGuard_140a58cc0 {
    Variant* p;
    ~VGuard_140a58cc0() { BSScript_Variable_Cleanup(p); }
};
}
namespace {
struct Variant_140a58da0;
}
namespace {
struct Variant_140a58da0 {
    unsigned long long w[2];
    ~Variant_140a58da0() { BSScript_Variable_Cleanup((Variant*)this); }
};
}
extern "C" long long BSScript_TypeTraits_TESNPC_GetFromStackFrame(void* self, int zero, unsigned id, void* ctx);  // 140a56ea0
namespace {
struct VGuard_140a59030 {
    unsigned long long* p;
    __forceinline ~VGuard_140a59030() { BSScript_Variable_Cleanup((Variant*)p); }
};
}
namespace {
struct VGuard_140a59110 {
    unsigned long long d[2];
    ~VGuard_140a59110() { BSScript_Variable_Cleanup((Variant*)d); }
};
}
namespace {
struct Var_140a59320 {
    unsigned long long d[3];
    ~Var_140a59320() { BSScript_Variable_Cleanup((Variant*)d); }
};
}
typedef unsigned char (*FnT)(long long, unsigned, void*, long long);
// src: GUESS (medium) (native callback signature used at the call site below)
namespace {
struct VGuard_140a59620 {
    unsigned long long v[2];
    ~VGuard_140a59620() { BSScript_Variable_Cleanup((Variant*)v); }
};
}
namespace {
struct Var_140a597d0 {
    unsigned long long d[4];
    ~Var_140a597d0() { BSScript_Variable_Cleanup((Variant*)d); }
};
inline int vtype_140a597d0(int v /* src: GUESS (low) */) {
    if ((unsigned)v >= 0x10) {
        bool o = (unsigned)(v - 0xB) <= 4 || (v & 1) != 0;
        v = 1;
        if (o) v = 0xB;
    }
    return v;
}
}
extern "C" long long BSScript_TypeTraits_TESQuest_ExtractFromVariable(void* a1, void* a2);  // 140a61710
namespace {
struct Var_140a61db0 {
    unsigned long long d[6];
    ~Var_140a61db0() { BSScript_Variable_Cleanup((Variant*)d); }
};
inline int vtype_140a61db0(int v) {
    if ((unsigned)v >= 0x10) {
        bool o = (unsigned)(v - 0xB) <= 4 || (v & 1) != 0;
        v = 1;
        if (o) v = 0xB;
    }
    return v;
}
}
struct Variant_140a61ee0 {
    unsigned long long w[2];
};
namespace {
typedef unsigned char (*VCallFn)(void*, unsigned, void*, unsigned long long, unsigned long long);

struct VarGuard_140a61ee0 {
    Variant_140a61ee0 v;
    ~VarGuard_140a61ee0() { BSScript_Variable_Cleanup((Variant*)&v); }
};
}
extern "C" unsigned long long BSScript_TypeTraits_TESSound_ExtractFromVariable(int* a, unsigned long long b);  // 140a62f30
namespace {
struct VariantGuard_140a63040 {
    unsigned long long tag;
    unsigned long long val;
    ~VariantGuard_140a63040() { BSScript_Variable_Cleanup((Variant*)this); }
};
}
namespace {
typedef unsigned char (*DispatchFn)(void*, unsigned int, void*, void*);

struct VarGuard_140a63110 {
    unsigned long long d[2];
    ~VarGuard_140a63110() { BSScript_Variable_Cleanup((Variant*)d); }
};
}
namespace {
struct Slot_140a66420 {
    unsigned long long d[2];
    ~Slot_140a66420() { BSScript_Variable_Cleanup((Variant*)this); }
};
}

// sub_1409fdd90  name: BSScript::NativeFunction1<ActiveEffect,void,float>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; the LE vtable of the class has the same number of slots and this function there; 295 of 295 other sourced functions in this slot have the name)
// sub_1409fdd90: scalar deleting dtor -- base dtor, optional sized free (flag bit 0), returns this.
NativeFunction1* NativeFunction1::DeletingDtor_ActiveEffect_Float(unsigned int flags) {
    SKD_FN(1409fdd90);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_1409fddd0  name: BSScript::NativeFunction1<ActiveEffect,void,TESForm *>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// sub_1409fddd0: calls sub_1414aa340(self); if (flags & 1) sub_1415a743c(self, 0x58); returns self.
NativeFunction1* NativeFunction1::DeletingDtor_ActiveEffect_TESForm(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1409fddd0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of flags requests the extra 0x58 call
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_1409fe3c0  name: BSScript::NativeFunction1<ActiveEffect,void,float>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction1@VActiveEffect@@XM@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction1@VActiveEffect@@XM@BSScript)
// sub_1409fe3c0: calls a1+0x50 callback when a2 resolves, then TLS-guards a one-time static init and merges a Variant into a5.
long long NativeFunction1::Invoke(int* lookupKey /* src: GUESS (low) */, void* handle /* src: GUESS (low) */, unsigned callbackArg /* src: GUESS (low) */, unsigned long long* outVar /* src: GUESS (medium) */, char* ctx__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* ctx = (BSScript__StackFrame*)ctx__p;
    SKD_FN(1409fe3c0);
    unsigned slot = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)ctx->parent, (unsigned long long)ctx);  // src: GUESS (medium)
    float floatArg;  // src: GUESS (medium)
    if ((int)ctx->size > 0) {
        Struct_1409fe3c0_frameVar* frameVar = (Struct_1409fe3c0_frameVar*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)ctx->parent, ctx, 0, slot);  // src: GUESS (medium)
        unsigned varType = frameVar->unk00;  // src: GUESS (low)
        unsigned typeTag;  // src: GUESS (low)
        if (varType < 0x10) {
            typeTag = varType;
        } else {
            bool al = (varType - 11 <= 4) || (varType & 1);  // src: GUESS (low)
            typeTag = al ? 0xb : 1;
        }
        if (typeTag == 4) {
            floatArg = frameVar->unk08;
        } else {
            floatArg = 0.0f;
        }
    } else {
        floatArg = 0.0f;
    }
    void (*callback)(void*, unsigned, void*, float) =  // src: GUESS (medium)
        *(void (**)(void*, unsigned, void*, float))(&this->stub);
    unsigned char result = 1;  // src: GUESS (medium)
    void* resolved = BSScript_TypeTraits_ActiveEffect_ExtractFromVariable(lookupKey, handle);  // src: GUESS (medium)
    if (resolved) {
        callback(handle, callbackArg, resolved, floatArg);
    } else {
        result = 0;
    }
    Struct_1409fe3c0_tls* tls = (Struct_1409fe3c0_tls*)((void**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > tls->unk2A08) {
        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant = 0;
            BSScript_LinkerProcessor_ConvertObjectVariables_static_qword = 0;
            crt_atexit(dtor_1417ad9c0);
            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }
    unsigned long long tmp[2];  // src: GUESS (low)
    tmp[0] = 0;
    *(unsigned*)tmp = 0;
    tmp[1] = 0;
    VarGuard guard((Variant*)tmp);  // src: GUESS (low)
    BSScript_Variable_Assign(tmp, &BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
    BSScript_Variable_Assign(outVar, tmp);
    return result;
}

// sub_1409fe550  name: BSScript::NativeFunction1<ActiveEffect,void,TESForm *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_1409fe550: cached vtable-dispatch lookup into a1 object with TLS-guarded one-time init of a static list
unsigned int NativeFunction1::MarshallAndDispatch_ActiveEffect(int* key /* src: GUESS (low) */, long long target /* src: GUESS (low) */, unsigned arg /* src: GUESS (low) */, unsigned long long* out /* src: GUESS (medium) */, char* frame__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* frame = (BSScript__StackFrame*)frame__p;
    SKD_FN(1409fe550);
    Guard g;  // src: GUESS (low)
    unsigned slot = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)frame->parent, (unsigned long long)frame);  // src: GUESS (medium)
    long long result = 0;  // src: GUESS (medium)
    if (frame->size) {
        int* value = (int*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)frame->parent, frame, 0, slot);  // src: GUESS (medium)
        int valueType = *value;  // src: GUESS (medium)
        if ((unsigned)valueType >= 0x10) {
            bool isObjectLike = (unsigned)(valueType - 0xb) <= 4 || (valueType & 1) != 0;  // src: GUESS (low)
            valueType = 1;
            if (isObjectLike) valueType = 0xb;
        }
        if (valueType == 1) {
            BSScript__Object* handle = (BSScript__Object*)(*(long long*)sub_141490780((unsigned*)value));  // src: GUESS (medium)
            if (handle) {
                char* vt = *(char**)BSScript_Object_pHandlePolicy;  // src: GUESS (medium)
                void* handleObj = BSScript_Object_GetHandle((char*)handle);  // src: GUESS (medium)
                if (((unsigned char (*)(void*, unsigned int, void*))((const SkyrimScript__HandlePolicy_vtbl*)vt)->HandleIsType)(BSScript_Object_pHandlePolicy, 0, handleObj)) {
                    BSScript__Object* handle2 = (BSScript__Object*)(*(long long*)sub_141490780((unsigned*)value));  // src: GUESS (medium)
                    if (handle2) {
                        void* handleObj2 = BSScript_Object_GetHandle((char*)handle2);  // src: GUESS (medium)
                        SkyrimScript__HandlePolicy* gg = (SkyrimScript__HandlePolicy*)BSScript_Object_pHandlePolicy;  // src: GUESS (low)
                        if (gg->IsHandleLoaded((uint64_t)handleObj2)) {
                            result = (long long)((SkyrimScript__HandlePolicy*)BSScript_Object_pHandlePolicy)->GetObjectForHandle(0, (uint64_t)handleObj2);
                        }
                    }
                }
            }
        }
    } else {
        result = 0;
    }
    // dispatch pointer stored at +0x50, past the end of the NativeFunction1 header
    void (*dispatch)(void*, unsigned, void*, long long) = *(void (**)(void*, unsigned, void*, long long))(&this->stub);  // src: GUESS (medium)
    unsigned char success = 1;  // src: GUESS (medium)
    long long resolved = ((long long (*)(int* a))BSScript_TypeTraits_ActiveEffect_ExtractFromVariable)(key);  // src: GUESS (medium)
    if (resolved)
        dispatch((void*)target, arg, (void*)resolved, result);
    else
        success = 0;
    // TLS-guarded one-time init of the static list
    ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > tls[g_tls_index]->initThreadEpoch) {
        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant = 0;
            BSScript_LinkerProcessor_ConvertObjectVariables_static_qword = 0;
            crt_atexit(BSScript_Variant_AtExit);
            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }
    g.v[0] = 0;
    g.v[1] = 0;
    BSScript_Variable_Assign(g.v, &BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
    BSScript_Variable_Assign(out, g.v);
    return (unsigned int)(unsigned char)(success);
}

// sub_140a0b5e0  name: BSScript::NativeFunction1<Actor,void,unsigned int>::NativeFunction1<Actor,void,unsigned int>  // src: FO4_PDB (BSScript::NativeFunction1<Actor,void,unsigned int>::NativeFunction1<Actor,void,unsigned int>, vtref sim 0.79)
NativeFunction1* NativeFunction1::Construct_140a0b5e0(const char* name /* src: GUESS (medium) (function name string) */, const char* cls /* src: GUESS (medium) (owning class name string) */, void* storedValue /* src: GUESS (low) (stored at +0x50, meaning unknown) */) {
    SKD_FN(140a0b5e0);
    ((BSScript__NF_util__NativeFunctionBase*)this)->NativeFunctionBase_1414aa0f0(name, cls, 0, 1);
    unsigned int tlsSlot = (g_tls_index);  // src: GUESS (medium) (index into thread-local table)
    *(void**)this = vtbl_1419986a8;
    ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) (TLS array from gs:[0x58])
    this->stub = storedValue;
    int* tlsFlag = (int*)&tls[tlsSlot]->allocTag;  // src: GUESS (low) (per-thread flag, saved and restored)
    int savedFlag = *tlsFlag;  // src: GUESS (low) (previous value of the flag)
    *tlsFlag = 0x14;
    *(void**)&this->_retType = 0;
    unsigned long long bits = 0;  // src: GUESS (low) (8-byte value written in two parts)
    *(unsigned int*)&bits = 3;
    *(unsigned long long*)&((Struct_140a0b670*)(*(char**)&this->_descTable))->second = bits;
    *tlsFlag = savedFlag;
    return this;
}

// sub_140a0b9e0  name: BSScript::NativeFunction1<Actor,void,bool>::NativeFunction1<Actor,void,bool>  // src: FO4_PDB (BSScript::NativeFunction1<Actor,void,bool>::NativeFunction1<Actor,void,bool>, vtref sim 0.79)
NativeFunction1* NativeFunction1::Construct_140a0b9e0(const char* name /* src: GUESS (medium) */, const char* cls /* src: GUESS (medium) */, void* extra /* src: GUESS (low) */) {
    SKD_FN(140a0b9e0);
    ((BSScript__NF_util__NativeFunctionBase*)this)->NativeFunctionBase_1414aa0f0(name, cls, 0, 1);
    *(void**)this = BSScript_NativeFunction1_Actor_void_bool_vftable;
    unsigned long long tlsIndex = g_tls_index;  // src: GUESS (medium)
    // Fetch this thread's TLS block for the slot index.
    ModuleTlsBlock* threadData = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + tlsIndex * 8);  // src: GUESS (medium)
    this->stub = extra;
    unsigned* savedStatePtr = &threadData->allocTag;  // src: GUESS (low)
    unsigned savedState = *savedStatePtr;  // src: GUESS (low)
    *savedStatePtr = 0x14;
    *(void**)&this->_retType = 0;
    unsigned long long typeTag = 0;  // src: GUESS (low)
    *(unsigned*)&typeTag = 5;
    *(unsigned long long*)&((Struct_140a0b670*)(*(char**)&this->_descTable))->second = typeTag;
    *savedStatePtr = savedState;
    return this;
}

// sub_140a0c6f0  name: BSScript::NativeFunction1<Actor,int,unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<Actor,int,unsigned int>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a0c6f0: scalar deleting destructor thunk (base dtor, optional sized free when flags&1), returns this.
NativeFunction1* NativeFunction1::DeletingDtor_Actor_UInt_ToInt(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a0c6f0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 requests the sized free after the base destructor runs
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0c730  name: BSScript::NativeFunction1<Actor,int,Actor * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<Actor,int,Actor * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting destructor: runs base dtor sub_1414aa340, frees with size 0x58 if flags&1, returns this.
NativeFunction1* NativeFunction1::DeletingDtor_Actor_Actor_ToInt(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a0c730);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0c770  name: BSScript::NativeFunction1<Actor,int,TESFaction * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<Actor,int,TESFaction * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a0c770: call sub_1414aa340(self); if (flag & 1) call sub_1415a743c; return self.
NativeFunction1* NativeFunction1::DeletingDtor_Actor_TESFaction_ToInt(unsigned int flag) {
    SKD_FN(140a0c770);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flag & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x58);
    return this;
}

// sub_140a0c7b0  name: BSScript::NativeFunction1<Actor,unsigned int,Actor * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<Actor,unsigned int,Actor * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting destructor (size 0x58): base dtor, optional sized delete, returns this.
NativeFunction1* NativeFunction1::DeletingDtor_Actor_Actor_ToUInt(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a0c7b0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // Bit 0 of flags requests the sized delete of this object.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0c7f0  name: BSScript::NativeFunction1<Actor,unsigned int,TESObjectREFR * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<Actor,unsigned int,TESObjectREFR * __ptr64>::`scalar deleting destructor', tufill sim 0.74)
// sub_140a0c7f0: scalar deleting dtor wrapper (base dtor, optional free of 0x58-byte object, returns this)
NativeFunction1* NativeFunction1::DeletingDtor_Actor_String_ToFloat(unsigned int deleteFlag /* src: GUESS (high) */) {
    SKD_FN(140a0c7f0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of the flag requests freeing the 0x58-byte object after the base dtor
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0c8f0  name: BSScript::NativeFunction1<Actor,void,BSFixedString const & __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<Actor,void,BSFixedString const & __ptr64>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction1* NativeFunction1::DeletingDtor_Actor_String(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a0c8f0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a0c930  name: BSScript::NativeFunction1<Actor,void,unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<Actor,void,unsigned int>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a0c930: call init sub_1414aa340(this); if (flag&1) sub_1415a743c(this,0x58) (free-style); return this
NativeFunction1* NativeFunction1::DeletingDtor_Actor_UInt(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a0c930);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 requests the free-style deallocation of the 0x58-byte object
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0c970  name: BSScript::NativeFunction1<Actor,void,float>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; the LE vtable of the class has the same number of slots and this function there; 295 of 295 other sourced functions in this slot have the name)
// sub_140a0c970: scalar deleting destructor (base dtor, conditional free of 0x58-byte object, returns this)
NativeFunction1* NativeFunction1::DeletingDtor_Actor_Float(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(140a0c970);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of the flag requests freeing the 0x58-byte object
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0c9b0  name: BSScript::NativeFunction1<Actor,void,Actor * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<Actor,void,Actor * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a0c9b0: call init hook, conditionally sized-release self (0x58 bytes), return self.
NativeFunction1* NativeFunction1::DeletingDtor_Actor_Actor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a0c9b0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)  // bit 0 requests the sized release of the 0x58-byte object
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0c9f0  name: BSScript::NativeFunction1<Actor,void,BGSPerk * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<Actor,void,BGSPerk * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a0c9f0: calls sub_1414aa340(self); if (flag & 1) sub_1415a743c(self, 0x58); returns self.
NativeFunction1* NativeFunction1::DeletingDtor_Actor_BGSPerk(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a0c9f0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)  // bit 0 selects the extra call with arg 0x58
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0ca30  name: BSScript::NativeFunction1<Actor,void,BGSTextureSet * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<Actor,void,BGSTextureSet * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting dtor: base dtor(this); if (flags & 1) sized delete(this, 0x58); return this.
NativeFunction1* NativeFunction1::DeletingDtor_Actor_BGSTextureSet(int flags /* src: GUESS (medium) */) {
    SKD_FN(140a0ca30);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0ca70  name: BSScript::NativeFunction1<Actor,void,TESFaction * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<Actor,void,TESFaction * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a0ca70: scalar deleting destructor (base dtor, then sized delete of 0x58-byte object if flags&1); returns this.
NativeFunction1* NativeFunction1::DeletingDtor_Actor_TESFaction(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a0ca70);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)  // bit 0 requests freeing the 0x58-byte object
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a0cab0  name: BSScript::NativeFunction1<Actor,void,TESForm * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<Actor,void,TESForm * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction1* NativeFunction1::DeletingDtor_Actor_TESForm(unsigned int flags) {
    SKD_FN(140a0cab0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 requests freeing the 0x58-byte object (scalar deleting destructor)
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0caf0  name: BSScript::NativeFunction1<Actor,void,TESObjectREFR * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<Actor,void,TESObjectREFR * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a0caf0: scalar deleting destructor (base dtor, then sized free of 0x58 bytes if flag bit 0 set)
NativeFunction1* NativeFunction1::DeletingDtor_Actor_TESObjectREFR(unsigned int flags) {
    SKD_FN(140a0caf0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0cb30  name: BSScript::NativeFunction1<Actor,void,TESRace * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<Actor,void,TESRace * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting destructor: base dtor, optional sized free (size 0x58) when flags&1, returns this.
NativeFunction1* NativeFunction1::DeletingDtor_Actor_TESRace(unsigned int flags) {
    SKD_FN(140a0cb30);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0cb70  name: BSScript::NativeFunction1<Actor,void,TESShout *>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// sub_140a0cb70: call sub_1414aa340(this); if (flags & 1) sub_1415a743c(this, 0x58); return this.
NativeFunction1* NativeFunction1::DeletingDtor_Actor_TESShout(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a0cb70);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0cbb0  name: BSScript::NativeFunction1<Actor,void,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<Actor,void,bool>::`scalar deleting destructor', vtable sim 0.74)
// Calls sub_1414aa340(this); if (flag & 1) sub_1415a743c(this, 0x58); returns this.
NativeFunction1* NativeFunction1::DeletingDtor_Actor_Bool(unsigned int flag /* src: GUESS (high) */) {
    SKD_FN(140a0cbb0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0cbf0  name: BSScript::NativeFunction1<Actor,bool,Actor * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<Actor,bool,Actor * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a0cbf0: scalar deleting destructor wrapper (base dtor, then sized free if flags&1), returns this
NativeFunction1* NativeFunction1::DeletingDtor_Actor_Actor_ToBool(int flags) {
    SKD_FN(140a0cbf0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0cc30  name: BSScript::NativeFunction1<Actor,bool,BGSKeyword * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<Actor,bool,BGSKeyword * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a0cc30: calls sub_1414aa340(self); if (flags & 1) sub_1415a743c(self, 0x58); returns self.
NativeFunction1* NativeFunction1::DeletingDtor_Actor_BGSKeyword_ToBool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a0cc30);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a0cc70  name: BSScript::NativeFunction1<Actor,bool,BGSPerk * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<Actor,bool,BGSPerk * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a0cc70: scalar deleting destructor (base dtor, optional free of 0x58-byte object, returns this)
NativeFunction1* NativeFunction1::DeletingDtor_Actor_BGSPerk_ToBool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a0cc70);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0ccb0  name: BSScript::NativeFunction1<Actor,bool,EffectSetting * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<Actor,bool,EffectSetting * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction1* NativeFunction1::DeletingDtor_Actor_EffectSetting_ToBool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a0ccb0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 = free the object; 0x58 is its size
    if (flags & 1) operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0ccf0  name: BSScript::NativeFunction1<Actor,bool,SpellItem * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<Actor,bool,SpellItem * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction1* NativeFunction1::DeletingDtor_Actor_SpellItem_ToBool(unsigned int deleteFlag /* src: GUESS (high) */) {
    SKD_FN(140a0ccf0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 set: free the 0x58-byte object after the base teardown
    if (deleteFlag & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0cd30  name: BSScript::NativeFunction1<Actor,bool,TESFaction * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<Actor,bool,TESFaction * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a0cd30: scalar deleting destructor for a 0x58-byte object (base dtor, then sized free if flags&1), returns this.
NativeFunction1* NativeFunction1::DeletingDtor_Actor_TESFaction_ToBool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a0cd30);
    // base destructor always runs first
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of flags requests freeing the 0x58-byte allocation
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0cd70  name: BSScript::NativeFunction1<Actor,bool,TESForm * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<Actor,bool,TESForm * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a0cd70: scalar deleting dtor body (base dtor, optional sized delete 0x58), returns this
NativeFunction1* NativeFunction1::DeletingDtor_Actor_TESForm_ToBool(unsigned int flags) {
    SKD_FN(140a0cd70);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0cdb0  name: BSScript::NativeFunction1<Actor,bool,TESIdleForm * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<Actor,bool,TESIdleForm * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a0cdb0: calls sub_1414aa340(this); if (flag & 1) sized-delete thunk(this, 0x58); returns this.
NativeFunction1* NativeFunction1::DeletingDtor_Actor_TESIdleForm_ToBool(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(140a0cdb0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0cdf0  name: BSScript::NativeFunction1<Actor,bool,TESObjectREFR * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<Actor,bool,TESObjectREFR * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a0cdf0: scalar deleting destructor for a 0x58-byte object (dtor, then free if flags&1); returns this.
NativeFunction1* NativeFunction1::DeletingDtor_Actor_TESObjectREFR_ToBool(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a0cdf0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // flags bit 0 selects freeing the 0x58-byte block after the destructor runs
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0ce30  name: BSScript::NativeFunction1<Actor,bool,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<Actor,bool,bool>::`scalar deleting destructor', tufill sim 0.74)
// sub_140a0ce30: scalar deleting destructor (base dtor, optional sized delete of 0x58-byte object), returns this.
NativeFunction1* NativeFunction1::DeletingDtor_Actor_TESShout_ToBool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a0ce30);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of flags requests freeing the object itself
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
    ~ScriptValue() { BSScript_Variable_Cleanup((Variant*)this); }
};
}
namespace {
// script integers are signed; a negative one reads as zero, like an argument the script left out
inline unsigned UnpackUIntArgument(BSScript__StackFrame* frame, unsigned index, unsigned page) {
    if (index < frame->size) {
        ScriptValue* value = (ScriptValue*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)frame->parent, frame, (void*)index, page);
        int number = value->kind.RawType() == 3 ? (int)value->value : 0;
        return number >= 0 ? (unsigned)number : 0u;
    }
    return 0u;
}
}
namespace {
// packs a number as a script integer
inline ScriptValue PackScriptUInt(unsigned number) {
    ScriptType type(3);
    ScriptValue result(type);
    result.value = number;
    return result;
}
}

// sub_140a0efa0  name: BSScript::NativeFunction1<Actor,int,unsigned int>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction1@VActor@@HI@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction1@VActor@@HI@BSScript)
// sub_140a0efa0: native-function thunk; reads an int index argument from the call's argument array and forwards it to a function pointer at this+0x50, returning its result as an int variant.
// body: MUDCRAB (bsscript/NativeFunction1_a0efa0.cpp)
bool NativeFunction1::MarshallAndDispatch_Actor_UInt_ToInt(unsigned* arSelf /* name src: FO4_PDB */, char* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, char* arStackFrame__p /* name src: FO4_PDB */) {
    SKD_FN(140a0efa0);
    BSScript__StackFrame* frame = (BSScript__StackFrame*)arStackFrame__p;
    unsigned page = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)frame->parent, (unsigned long long)frame);
    bool success = true;
    unsigned arg0 = UnpackUIntArgument(frame, 0, page);
    typedef unsigned (*Stub)(void*, unsigned, void*, unsigned);
    Stub callback = (Stub)this->stub;
    void* base = (void*)((long long (*)(unsigned*, void*))BSScript_TypeTraits_Actor_ExtractFromVariable)((unsigned*)arSelf, (void*)arVM);
    if (base) {
        unsigned value = callback(arVM, auiStackID, base, arg0);
        ScriptValue packed = PackScriptUInt(value);
        *(ScriptValue*)arRetVal = packed;
    } else {
        success = false;
    }
    return success;
}

// sub_140a0f0c0  name: BSScript::NativeFunction1<Actor,int,Actor * __ptr64>::MarshallAndDispatch  // src: FO4_PDB (BSScript::NativeFunction1<Actor,int,Actor * __ptr64>::MarshallAndDispatch, vtable sim 0.64)
// sub_140a0f0c0: resolve two callee results, invoke hook a1+0x50, pack a 2-qword Variant into a5.
char NativeFunction1::MarshallAndDispatch_Actor_Actor_ToInt(int* target /* src: GUESS (low) */, long long a3 /* src: GUESS (low) */, unsigned a4 /* src: GUESS (low) */, long long outVariant /* src: GUESS (medium) */, unsigned long long* ctx__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* ctx = (BSScript__StackFrame*)ctx__p;
    SKD_FN(140a0f0c0);
    unsigned idx = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)ctx->parent, (unsigned long long)ctx);  // src: GUESS (low)
    long long frameVar;  // src: GUESS (low)
    if (ctx->size != 0) {
        long long varRef = BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)ctx->parent, ctx, 0, idx);  // src: GUESS (low)
        frameVar = ((long long (*)(void*, long long))BSScript_TypeTraits_Actor_ExtractFromVariable)((void*)varRef, a3);
    } else {
        frameVar = 0;
    }
    HookFn hook = (HookFn)this->stub;  // src: GUESS (medium)
    long long resolved = ((long long (*)(void*, long long))BSScript_TypeTraits_Actor_ExtractFromVariable)(target, a3);  // src: GUESS (low)
    if (resolved) {
        unsigned long long result[2];  // src: GUESS (medium)
        unsigned ret = hook(a3, a4, resolved, frameVar, 0xFFFFFFFFFFFFFFFEULL);  // src: GUESS (medium)
        result[0] = 3;
        result[1] = ret;
        BSScript_Variable_Assign((unsigned long long*)outVariant, result);
        BSScript_Variable_Cleanup((Variant*)result);
        return 1;
    }
    return 0;
}

// sub_140a0f280  name: BSScript::NativeFunction1<Actor,unsigned int,Actor * __ptr64>::MarshallAndDispatch  // src: FO4_PDB (BSScript::NativeFunction1<Actor,unsigned int,Actor * __ptr64>::MarshallAndDispatch, vtable sim 0.64)
// sub_140a0f280: cloned from sub_140a0f0c0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140a0f280: resolve two callee results, invoke hook self+0x50, pack a 2-qword Variant into out.
char NativeFunction1::MarshallAndDispatch_Actor_Actor_ToUInt(int* obj /* src: GUESS (medium) */, long long ctx /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, long long out /* src: GUESS (medium) */, unsigned long long* frame__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* frame = (BSScript__StackFrame*)frame__p;
    SKD_FN(140a0f280);
    unsigned idx = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)frame->parent, (unsigned long long)frame);  // src: GUESS (medium)
    long long otherArg;  // src: GUESS (low)
    // frame+0x38 non-zero means an extra stack variable is passed in
    if (frame->size != 0) {
        long long var = BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)frame->parent, frame, 0, idx);  // src: GUESS (medium)
        otherArg = ((long long (*)(void*, long long))BSScript_TypeTraits_Actor_ExtractFromVariable)((void*)var, ctx);
    } else {
        otherArg = 0;
    }
    HookFn hook = (HookFn)this->stub;  // src: GUESS (medium)
    long long resolved = ((long long (*)(void*, long long))BSScript_TypeTraits_Actor_ExtractFromVariable)(obj, ctx);  // src: GUESS (medium)
    if (resolved) {
        unsigned long long packed[2];  // src: GUESS (medium)
        unsigned result = hook(ctx, flags, resolved, otherArg, 0xFFFFFFFFFFFFFFFEULL);  // src: GUESS (medium)
        packed[0] = 3;
        packed[1] = result;
        BSScript_Variable_Assign((unsigned long long*)out, packed);
        BSScript_Variable_Cleanup((Variant*)packed);
        return 1;
    }
    return 0;
}

// sub_140a0f370  name: BSScript::NativeFunction1<Actor,float,BSFixedString const &>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
// sub_140a0f370: resolve a callee/context pair, invoke fn at a1+0x50, store float result as a 4-tagged Variant via sub_141491b00/sub_141491a00.
char NativeFunction1::MarshallAndDispatch_Actor_String_ToFloat(int* ownerBase /* src: GUESS (low) */, long long ctx /* src: GUESS (low) */, unsigned argIdx /* src: GUESS (low) */, unsigned long long* outResult /* src: GUESS (medium) */, unsigned long long* stackVar__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* stackVar = (BSScript__StackFrame*)stackVar__p;
    SKD_FN(140a0f370);
    unsigned slotIdx = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)stackVar->parent, (unsigned long long)(stackVar));  // src: GUESS (medium)
    void* resolved;  // src: GUESS (medium)
    if (stackVar->size) {
        long long varRef = BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)stackVar->parent, stackVar, 0, slotIdx);  // src: GUESS (low)
        resolved = sub_141490600((Variant*)varRef);
    } else {
        resolved = InputEvent_QUserEvent_7eed0();
    }
    Opaque_140a0f370_resolvedArg* resolvedArg = (Opaque_140a0f370_resolvedArg*)resolved;  // src: GUESS (low)
    // The function pointer sits at +0x50, past the end of the NativeFunction1 prefix struct, so it is read by raw offset.
    float (*fn)(long long, unsigned, long long, void*, unsigned long long) =  // src: GUESS (medium)
        *(float (**)(long long, unsigned, long long, void*, unsigned long long))((unsigned long long)&this->stub);
    long long callee = ((long long (*)(unsigned* self, long long b))BSScript_TypeTraits_Actor_ExtractFromVariable)((unsigned*)ownerBase, ctx);  // src: GUESS (low)
    if (callee) {
        unsigned long long tmpVariant[4];  // src: GUESS (medium)
        tmpVariant[0] = 4;
        unsigned fbits;
        float retVal = fn(ctx, argIdx, callee, resolvedArg, 0xFFFFFFFFFFFFFFFEull);  // src: GUESS (medium)
        fbits = *(unsigned*)&retVal;
        tmpVariant[1] = fbits;
        BSScript_Variable_Assign(outResult, tmpVariant);
        BSScript_Variable_Cleanup((Variant*)tmpVariant);
        return 1;
    }
    return 0;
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
    ~ScriptValue() { BSScript_Variable_Cleanup((Variant*)this); }
};
}
namespace {
// an argument the script left out reads as the empty string
inline void* UnpackStringArgument(BSScript__StackFrame* frame, unsigned index, unsigned page) {
    if (index < frame->size) {
        Variant* value = (Variant*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)frame->parent, frame, (void*)index, page);
        return (void*)sub_141490600(value);
    }
    return (void*)InputEvent_QUserEvent_7eed0();
}
}

// sub_140a0f790  name: BSScript::NativeFunction1<Actor,void,BSFixedString const &>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
// sub_140a0f790: resolves a target, dispatches a1+0x50 callback when found, flushes a temp Variant pair, returns success.
// body: MUDCRAB (bsscript/NativeFunction1_a0f790.cpp)
bool NativeFunction1::ResolveTargetAndInvoke(void* ctx /* src: GUESS (medium) */, long long target /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */, unsigned long long* outPair /* src: GUESS (medium) */, unsigned long long* refPair__p /* src: GUESS (medium) */) {
    SKD_FN(140a0f790);
    BSScript__StackFrame* refPair = (BSScript__StackFrame*)refPair__p;
    unsigned page = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)refPair->parent, (unsigned long long)refPair);
    void* arg0 = UnpackStringArgument(refPair, 0, page);
    typedef void (*Stub)(void*, unsigned, void*, void*);
    Stub callback = (Stub)this->stub;
    bool success = true;
    void* base = (void*)((long long (*)(unsigned*, void*))BSScript_TypeTraits_Actor_ExtractFromVariable)((unsigned*)ctx, (void*)target);
    if (base) {
        callback((void*)target, flags, base, arg0);
    } else {
        success = false;
    }
    ScriptValue none(*(const ScriptValue*)BSScript_GetNoneVariable());
    *(ScriptValue*)outPair = none;
    return success;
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
    ~ScriptValue() { BSScript_Variable_Cleanup((Variant*)this); }
};
}
namespace {
// script integers are signed; a negative one reads as zero, like an argument the script left out
inline unsigned UnpackUIntArgument(BSScript__StackFrame* frame, unsigned index, unsigned page) {
    if (index < frame->size) {
        ScriptValue* value = (ScriptValue*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)frame->parent, frame, (void*)index, page);
        int number = value->kind.RawType() == 3 ? (int)value->value : 0;
        return number >= 0 ? (unsigned)number : 0u;
    }
    return 0u;
}
}

// sub_140a0f880  name: BSScript::NativeFunction1<Actor,void,unsigned int>::MarshallAndDispatch  // src: COMMONLIB (NativeFunctionBase vtable slot 0x16: bool MarshallAndDispatch(Variable& a_baseValue, VirtualMachine& a_vm, VMStackID a_stackID, Variable& a_resultValue, const StackFrame& a_frame) const; class from the RTTI of vtbl_1419986a8)
// Unpacks argument 0 as a UInt32, resolves the Actor base (sub_140a0d920) and calls the native at +0x50 when it
// resolves; always stores the None Variable (sub_1409f1e30) as the result. Returns whether the base resolved.
// body: MUDCRAB (bsscript/NativeFunction1_a0f880.cpp)
bool NativeFunction1::MarshallAndDispatch(unsigned* arSelf /* name src: FO4_PDB */, char* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, char** arStackFrame /* name src: FO4_PDB */) {
    SKD_FN(140a0f880);
    BSScript__StackFrame* frame = (BSScript__StackFrame*)arStackFrame;
    unsigned page = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)frame->parent, (unsigned long long)frame);
    unsigned arg0 = UnpackUIntArgument(frame, 0, page);
    typedef void (*Stub)(void*, unsigned, void*, unsigned);
    Stub callback = (Stub)this->stub;
    bool success = true;
    void* base = (void*)((long long (*)(unsigned*, void*))BSScript_TypeTraits_Actor_ExtractFromVariable)((unsigned*)arSelf, (void*)arVM);
    if (base) {
        callback(arVM, auiStackID, base, arg0);
    } else {
        success = false;
    }
    ScriptValue none(*(const ScriptValue*)BSScript_GetNoneVariable());
    *(ScriptValue*)arRetVal = none;
    return success;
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
    ~ScriptValue() { BSScript_Variable_Cleanup((Variant*)this); }
};
}
namespace {
// an argument the script left out reads as zero
inline float UnpackFloatArgument(BSScript__StackFrame* frame, unsigned index, unsigned page) {
    if (index < frame->size) {
        ScriptValue* value = (ScriptValue*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)frame->parent, frame, (void*)index, page);
        return value->kind.RawType() == 4 ? *(float*)&value->value : 0.0f;
    }
    return 0.0f;
}
}

// sub_140a0f9c0  name: BSScript::NativeFunction1<Actor,void,float>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction1@VActor@@XM@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction1@VActor@@XM@BSScript)
// sub_140a0f9c0: tag-checked callback dispatch on args with Variant copy-out; returns success flag
// body: MUDCRAB (bsscript/NativeFunction1_a0f9c0.cpp)
bool NativeFunction1::MarshallAndDispatch_Actor_Float(unsigned* target /* src: GUESS (low) */, void* arg /* src: GUESS (low) */, unsigned msgId /* src: GUESS (low) */, unsigned long long* outVariant /* src: GUESS (medium) */, unsigned long long* args__p /* src: GUESS (medium) */) {
    SKD_FN(140a0f9c0);
    BSScript__StackFrame* args = (BSScript__StackFrame*)args__p;
    unsigned page = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)args->parent, (unsigned long long)args);
    float arg0 = UnpackFloatArgument(args, 0, page);
    typedef void (*Stub)(void*, unsigned, void*, float);
    Stub callback = (Stub)this->stub;
    bool success = true;
    void* base = (void*)((long long (*)(unsigned*, void*))BSScript_TypeTraits_Actor_ExtractFromVariable)((unsigned*)target, (void*)arg);
    if (base) {
        callback(arg, msgId, base, arg0);
    } else {
        success = false;
    }
    ScriptValue none(*(const ScriptValue*)BSScript_GetNoneVariable());
    *(ScriptValue*)outVariant = none;
    return success;
}

// sub_140a0faf0  name: BSScript::NativeFunction1<Actor,void,Actor *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
// Copies a Variant from sub_1409f1e30 result into dst via temp, invokes callback(argC,argD,...) when handle resolves; returns success flag.
unsigned int NativeFunction1::MarshallAndDispatch_140a0faf0(void* target /* src: GUESS (low) */, void* ctx /* src: GUESS (low) */, unsigned argIndex /* src: GUESS (low) */, unsigned long long* dst /* src: GUESS (medium) */, void* frame__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* frame = (BSScript__StackFrame*)frame__p;
    SKD_FN(140a0faf0);
    unsigned varIdx = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)frame->parent, (unsigned long long)frame);  // src: GUESS (low)
    Character* arg4;  // src: GUESS (low)
    if (frame->size) {
        long long resolved = BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)frame->parent, frame, 0, varIdx);  // src: GUESS (low)
        arg4 = (Character*)((Call2Fn)&BSScript_TypeTraits_Actor_ExtractFromVariable)((void*)resolved, ctx);
    } else {
        arg4 = 0;
    }
    Fn5 callback = (Fn5)this->stub;  // src: GUESS (medium)
    unsigned char success = 1;  // src: GUESS (medium)
    long long handle = ((Call2Fn)&BSScript_TypeTraits_Actor_ExtractFromVariable)(target, ctx);  // src: GUESS (low)
    if (handle)
        callback(ctx, argIndex, handle, arg4, 0xFFFFFFFFFFFFFFFEull);
    else
        success = 0;
    Opaque_140a0faf0_src* src = (Opaque_140a0faf0_src*)BSScript_GetNoneVariable();  // src: GUESS (low)
    Variant_140a0faf0 tmp;  // src: GUESS (low)
    tmp.w[0] = 0;
    tmp.w[1] = 0;
    BSScript_Variable_Assign((unsigned long long*)&tmp, (unsigned long long*)src);
    BSScript_Variable_Assign(dst, (unsigned long long*)&tmp);
    BSScript_Variable_Cleanup((Variant*)&tmp);
    return (unsigned int)(unsigned char)(success);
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
    ~ScriptValue() { BSScript_Variable_Cleanup((Variant*)this); }
};
}

// sub_140a0fbf0  name: BSScript::NativeFunction1<Actor,void,BGSPerk *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a0fbf0: resolves a dispatch target via a1+0x50 and copies a Variant result into a5.
// body: MUDCRAB (bsscript/NativeFunction1_a0fbf0.cpp)
bool NativeFunction1::MarshallAndDispatch_Actor_BGSPerk(unsigned* target /* src: GUESS (medium) */, void* arg /* src: GUESS (medium) */, unsigned argCount /* src: GUESS (low) */, unsigned long long* result /* src: GUESS (medium) */, unsigned long long* handle__p /* src: GUESS (medium) */) {
    SKD_FN(140a0fbf0);
    BSScript__StackFrame* handle = (BSScript__StackFrame*)handle__p;
    unsigned page = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)handle->parent, (unsigned long long)handle);
    long long arg0 = BSScript_TypeTraits_BGSPerk_GetFromStackFrame((unsigned long long*)handle, 0, page, arg);
    typedef void (*Stub)(void*, unsigned, void*, long long);
    Stub callback = (Stub)this->stub;
    bool success = true;
    void* base = (void*)((long long (*)(unsigned*, void*))BSScript_TypeTraits_Actor_ExtractFromVariable)((unsigned*)target, (void*)arg);
    if (base) {
        callback(arg, argCount, base, arg0);
    } else {
        success = false;
    }
    ScriptValue none(*(const ScriptValue*)BSScript_GetNoneVariable());
    *(ScriptValue*)result = none;
    return success;
}

// sub_140a0fcd0  name: BSScript::NativeFunction1<Actor,void,BGSTextureSet *>::MarshallAndDispatch  // src: GUESS (confidence: high) (by vtable slot: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a0fcd0: resolves an optional service-object callback target, invokes a1+0x50 callback when found, and builds a Variant result into a5.
unsigned int NativeFunction1::Invoke_140a0fcd0(int* list /* src: GUESS (low) */, void* ctx /* src: GUESS (low) */, unsigned eventId /* src: GUESS (low) */, unsigned long long* outVariant /* src: GUESS (medium) */, char* args__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* args = (BSScript__StackFrame*)args__p;
    SKD_FN(140a0fcd0);
    Scratch s;  // src: GUESS (low)
    unsigned slot = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)args->parent, (unsigned long long)args);  // src: GUESS (low)
    Opaque_140a0fcd0_result* result;  // src: GUESS (medium)
    if (args->size != 0) {
        int* record = (int*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)args->parent, args, 0, slot);  // src: GUESS (medium)
        result = 0;
        int kind = *record;  // src: GUESS (low)
        if ((unsigned)kind >= 0x10) {
            bool isSpecial = (unsigned)(kind - 0xB) <= 4u || (kind & 1) != 0;  // src: GUESS (low)
            kind = 1;
            if (isSpecial) kind = 0xB;
        }
        if (kind == 1) {
            BSScript__Object* refNode = (BSScript__Object*)(*(void**)sub_141490780((unsigned*)record));  // src: GUESS (low)
            if (refNode) {
                void* handle = BSScript_Object_GetHandle((char*)refNode);  // src: GUESS (medium)
                if (((SkyrimScript__HandlePolicy*)(*(void**)&BSScript_Object_pHandlePolicy))->HandleIsType(7, (uint64_t)handle)) {
                    BSScript__Object* refNode2 = (BSScript__Object*)(*(void**)sub_141490780((unsigned*)record));  // src: GUESS (low)
                    if (refNode2) {
                        void* handle2 = BSScript_Object_GetHandle((char*)refNode2);  // src: GUESS (low)
                        if (((SkyrimScript__HandlePolicy*)(*(void**)&BSScript_Object_pHandlePolicy))->IsHandleLoaded((uint64_t)handle2)) {
                            result = (Opaque_140a0fcd0_result*)((void* (*)(void*, unsigned, void*))(*(const BSScript__IObjectHandlePolicy_vtbl**)BSScript_Object_pHandlePolicy)->GetObjectForHandle)(BSScript_Object_pHandlePolicy, 7, handle2);  // class: GUESS (confidence: medium) (read, not recorded)
                        }
                    }
                }
            }
        }
    } else {
        result = 0;
    }
    void (*callback)(void*, unsigned, void*, void*) = *(void (**)(void*, unsigned, void*, void*))(&this->stub);  // src: GUESS (medium)
    bool ok = true;  // src: GUESS (medium)
    long long found = ((long long (*)(unsigned*, void*))BSScript_TypeTraits_Actor_ExtractFromVariable)((unsigned*)list, ctx);  // src: GUESS (low)
    if (found) {
        callback(ctx, eventId, (void*)found, result);
    } else {
        ok = false;
    }
    Opaque_140a0fcd0_src* src = (Opaque_140a0fcd0_src*)BSScript_GetNoneVariable();  // src: GUESS (low)
    s.v[0] = 0;
    _ReadWriteBarrier();
    *(unsigned*)&s.v[0] = 0;
    s.v[1] = 0;
    BSScript_Variable_Assign(s.v, (unsigned long long*)src);
    BSScript_Variable_Assign(outVariant, s.v);
    return (unsigned int)(bool)(ok);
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
    ~ScriptValue() { BSScript_Variable_Cleanup((Variant*)this); }
};
}

// sub_140a0fe80  name: BSScript::NativeFunction1<Actor,void,TESFaction *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
// sub_140a0fe80: resolve ids, conditionally invoke a[+0x50] callback, copy a temp Variant, return success flag
// body: MUDCRAB (bsscript/NativeFunction1_a0fe80.cpp)
bool NativeFunction1::MarshallAndDispatch_Actor_TESFaction(unsigned* key /* src: GUESS (low) */, void* arg /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, unsigned long long* result /* src: GUESS (medium) */, unsigned long long* ref__p /* src: GUESS (low) */) {
    SKD_FN(140a0fe80);
    BSScript__StackFrame* ref = (BSScript__StackFrame*)ref__p;
    unsigned page = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)ref->parent, (unsigned long long)ref);
    long long arg0 = BSScript_Stack_GetFrameVariableObjectHandle(ref, 0, page, arg);
    typedef void (*Stub)(void*, unsigned, void*, long long);
    Stub callback = (Stub)this->stub;
    bool success = true;
    void* base = (void*)((long long (*)(unsigned*, void*))BSScript_TypeTraits_Actor_ExtractFromVariable)((unsigned*)key, (void*)arg);
    if (base) {
        callback(arg, flags, base, arg0);
    } else {
        success = false;
    }
    ScriptValue none(*(const ScriptValue*)BSScript_GetNoneVariable());
    *(ScriptValue*)result = none;
    return success;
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
    ~ScriptValue() { BSScript_Variable_Cleanup((Variant*)this); }
};
}

// sub_140a0ff60  name: BSScript::NativeFunction1<Actor,void,TESForm *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
// Dispatches through a1+0x50 vfunc on a resolved handler, then copies a temp Variant into a5.
// body: MUDCRAB (bsscript/NativeFunction1_a0ff60.cpp)
bool NativeFunction1::Call(int* targetHandle /* src: GUESS (low) */, void* vm /* src: GUESS (low) */, unsigned int stackID /* src: GUESS (low) */, unsigned long long* outVariant /* src: GUESS (medium) */, unsigned long long* frame__p /* src: GUESS (low) */) {
    SKD_FN(140a0ff60);
    BSScript__StackFrame* frame = (BSScript__StackFrame*)frame__p;
    unsigned page = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)frame->parent, (unsigned long long)frame);
    long long arg0 = BSScript_TypeTraits_TESForm_GetFromStackFrame(frame, 0, page, vm);
    typedef void (*Stub)(void*, unsigned, void*, long long);
    Stub callback = (Stub)this->stub;
    bool success = true;
    void* base = (void*)((long long (*)(unsigned*, void*))BSScript_TypeTraits_Actor_ExtractFromVariable)((unsigned*)targetHandle, (void*)vm);
    if (base) {
        callback(vm, stackID, base, arg0);
    } else {
        success = false;
    }
    ScriptValue none(*(const ScriptValue*)BSScript_GetNoneVariable());
    *(ScriptValue*)outVariant = none;
    return success;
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
    ~ScriptValue() { BSScript_Variable_Cleanup((Variant*)this); }
};
}

// sub_140a10040  name: BSScript::NativeFunction1<Actor,void,TESObjectREFR *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
// sub_140a10040: dispatches via obj+0x50 callback if a2 resolves; then merges two variant/string temps and returns success flag.
// body: MUDCRAB (bsscript/NativeFunction1_a10040.cpp)
bool NativeFunction1::DispatchToTarget(int* subject /* src: GUESS (low) */, long long vm /* src: GUESS (low) */, unsigned int stackID /* src: GUESS (low) */, unsigned long long resultValue /* src: GUESS (low) */, unsigned long long* frame__p /* src: GUESS (low) */) {
    SKD_FN(140a10040);
    BSScript__StackFrame* frame = (BSScript__StackFrame*)frame__p;
    unsigned page = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)frame->parent, (unsigned long long)frame);
    unsigned long long arg0 = ((unsigned long long (*)(unsigned long long*, int, unsigned, void*))sub_1409fdfd0)((unsigned long long*)frame, 0, page, (void*)vm);
    typedef void (*Stub)(void*, unsigned, void*, unsigned long long);
    Stub callback = (Stub)this->stub;
    bool success = true;
    void* base = (void*)((long long (*)(unsigned*, void*))BSScript_TypeTraits_Actor_ExtractFromVariable)((unsigned*)subject, (void*)vm);
    if (base) {
        callback((void*)vm, stackID, base, arg0);
    } else {
        success = false;
    }
    ScriptValue none(*(const ScriptValue*)BSScript_GetNoneVariable());
    *(ScriptValue*)resultValue = none;
    return success;
}

// sub_140a10120  name: BSScript::NativeFunction1<Actor,void,TESRace *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a10120: resolves a virtual-dispatch target from a6 and invokes a1->fn(+0x50) if found; copies result Variant to a5.
unsigned int NativeFunction1::MarshallAndDispatch_Actor_TESRace(unsigned* dispatchKey /* src: GUESS (medium) */, void* callArg /* src: GUESS (low) */, unsigned callFlags /* src: GUESS (low) */, unsigned long long* outResult /* src: GUESS (medium) */, unsigned long long* srcVariant__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* srcVariant = (BSScript__StackFrame*)srcVariant__p;
    SKD_FN(140a10120);
    Guard_140a10120 g;
    long long result = 0;  // src: GUESS (medium)
    bool ok = true;  // src: GUESS (medium)
    unsigned slot = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)srcVariant->parent, (unsigned long long)(srcVariant));  // src: GUESS (medium)
    if (srcVariant->size) {
        int* var = (int*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)srcVariant->parent, srcVariant, 0, slot);  // src: GUESS (medium)
        result = 0;
        int typeTag = *var;  // src: GUESS (medium)
        if ((unsigned)typeTag >= 0x10) {
            bool keepType = (unsigned)(typeTag - 0xB) <= 4 || (typeTag & 1) != 0;  // src: GUESS (low)
            typeTag = 1;
            if (keepType) typeTag = 0xB;
        }
        if (typeTag == 1) {
            unsigned long long objAddr = *(unsigned long long*)sub_141490780((unsigned*)var);  // src: GUESS (medium)
            if (objAddr) {
                char* vtbl = *(char**)(*(void**)&BSScript_Object_pHandlePolicy);  // src: GUESS (medium)
                void* handle = BSScript_Object_GetHandle((char*)objAddr);  // src: GUESS (medium)
                if (((unsigned char (*)(void*, unsigned int, void*))((const SkyrimScript__HandlePolicy_vtbl*)vtbl)->HandleIsType)(BSScript_Object_pHandlePolicy, 0xE, handle)) {
                    unsigned long long objAddr2 = *(unsigned long long*)sub_141490780((unsigned*)var);  // src: GUESS (medium)
                    if (objAddr2) {
                        void* handle2 = BSScript_Object_GetHandle((char*)objAddr2);  // src: GUESS (medium)
                        SkyrimScript__HandlePolicy* registry = (SkyrimScript__HandlePolicy*)(*(void**)&BSScript_Object_pHandlePolicy);  // src: GUESS (low)
                        if (registry->IsHandleLoaded((uint64_t)handle2)) {
                            result = (long long)((SkyrimScript__HandlePolicy*)(*(void**)&BSScript_Object_pHandlePolicy))->GetObjectForHandle(0xE, (uint64_t)handle2);
                        }
                    }
                }
            }
        }
    } else {
        result = 0;
    }
    void (*callFn)(void*, unsigned, void*, void*, unsigned long long) =  // src: GUESS (medium)
        *(void (**)(void*, unsigned, void*, void*, unsigned long long))(&this->stub);
    ok = true;
    long long target = BSScript_TypeTraits_Actor_ExtractFromVariable(dispatchKey);  // src: GUESS (medium)
    if (target)
        callFn(callArg, callFlags, (void*)target, (void*)result, 0xFFFFFFFFFFFFFFFEull);
    else
        ok = false;
    Opaque_140a10120_srcVal* srcVal = (Opaque_140a10120_srcVal*)BSScript_GetNoneVariable();  // src: GUESS (medium)
    g.v[0] = 0;
    *(unsigned*)&g.v[0] = 0;
    g.v[1] = 0;
    BSScript_Variable_Assign(g.v, (unsigned long long*)srcVal);
    BSScript_Variable_Assign(outResult, g.v);
    return (unsigned int)(bool)(ok);
}

// sub_140a102d0  name: BSScript::NativeFunction1<Actor,void,TESShout *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// Resolves a callable from a6's type info, invokes a1->[0x50] when found, and copies a result Variant into a5.
unsigned int NativeFunction1::MarshallAndDispatch_Actor_TESShout(int* resolver /* src: GUESS (low) */, long long ctx /* src: GUESS (low) */, unsigned extra /* src: GUESS (low) */, long long outVariant /* src: GUESS (medium) */, unsigned long long* boundObj__p /* src: GUESS (low) */) {
    BSScript__StackFrame* boundObj = (BSScript__StackFrame*)boundObj__p;
    SKD_FN(140a102d0);
    unsigned lookupResult = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)boundObj->parent, (unsigned long long)(boundObj));  // src: GUESS (low)
    long long callableVal = BSScript_TypeTraits_TESShout_GetFromStackFrame(boundObj, 0, lookupResult);  // src: GUESS (low)
    Fn4 invoke = *(Fn4*)&this->stub;  // src: GUESS (medium)
    unsigned char success = 1;  // src: GUESS (medium)
    long long found = ((long long (*)(void*, void*))BSScript_TypeTraits_Actor_ExtractFromVariable)(resolver, (void*)ctx);  // src: GUESS (medium)
    if (found)
        invoke((void*)ctx, extra, found, callableVal);
    else
        success = 0;
    Opaque_140a102d0_srcVariant* srcVariant = (Opaque_140a102d0_srcVariant*)BSScript_GetNoneVariable();  // src: GUESS (low)
    VGuard_140a102d0 g;  // src: GUESS (medium) (scoped Variant temp, cleared on destruction)
    g.v[0] = 0;
    *(unsigned*)g.v = 0;
    g.v[1] = 0;
    BSScript_Variable_Assign(g.v, (unsigned long long*)srcVariant);
    BSScript_Variable_Assign((unsigned long long*)outVariant, g.v);
    return (unsigned int)(unsigned char)(success);
}

// sub_140a103b0  name: BSScript::NativeFunction1<Actor,void,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction1@VActor@@X_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction1@VActor@@X_N@BSScript)
// sub_140a103b0: cloned from sub_140a59110 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140a103b0: builds a Variant from a sub-call result, invokes fn-ptr at a1+0x50 when lookup succeeds, copies result to a5, releases temp.
long long NativeFunction1::MarshallAndDispatch_Actor_Bool(unsigned* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */) {
    BSScript__StackFrame* arStackFrame = (BSScript__StackFrame*)arStackFrame__p;
    SKD_FN(140a103b0);
    VGuard_140a103b0 temp;  // src: GUESS (medium)
    unsigned lookupIdx = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)arStackFrame->parent, (unsigned long long)arStackFrame);  // src: GUESS (low)
    bool boolValue = false;  // src: GUESS (medium)
    if (arStackFrame->size) {
        Struct_140a103b0_variant* variant = (Struct_140a103b0_variant*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)arStackFrame->parent, arStackFrame, nullptr, lookupIdx);  // src: GUESS (medium)
        unsigned varType = variant->unk00;  // src: GUESS (medium)
        if (varType >= 0x10u) {
            bool needsRemap = (varType - 0xBu) <= 4u || (varType & 1) != 0;  // src: GUESS (low)
            varType = 1;
            if (needsRemap)
                varType = 0xB;
        }
        if (varType == 5)
            boolValue = variant->unk08 != 0;
    }
    // callback is the fn-ptr stored at this+0x50 (the object's invoke target)
    void (*callback)(void*, unsigned, long long, unsigned int) =  // src: GUESS (medium)
        (void (*)(void*, unsigned, long long, unsigned int))((char*)this->stub);
    unsigned char ok = 1;  // src: GUESS (medium)
    long long handle = ((long long (*)(unsigned* self, void* b))BSScript_TypeTraits_Actor_ExtractFromVariable)(arSelf, arVM);  // src: GUESS (low)
    if (handle)
        callback(arVM, auiStackID, handle, boolValue);
    else
        ok = 0;
    Opaque_140a103b0_srcResult* srcResult = (Opaque_140a103b0_srcResult*)BSScript_GetNoneVariable();  // src: GUESS (low)
    temp.d[0] = 0;
    *(unsigned*)&temp.d[0] = 0;
    temp.d[1] = 0;
    BSScript_Variable_Assign(temp.d, (unsigned long long*)srcResult);
    BSScript_Variable_Assign(arRetVal, temp.d);
    return ok;  // src: GUESS (low)
}

// Opaque_140a104d0_obj: a resolved script object the code only passes on, never accesses; src: SHAPE (opaque placeholder, class not known)
struct Opaque_140a104d0_obj;
// sub_140a104d0  name: BSScript::NativeFunction1<Actor,bool,Actor *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a104d0: resolves a dispatch target, invokes the callback at a1+0x50, and stores a Variant result into a5.
char NativeFunction1::MarshallAndDispatch_Actor_Actor_ToBool(unsigned* target /* src: GUESS (low) */, void* arg /* src: GUESS (low) */, unsigned argCount /* src: GUESS (low) */, unsigned long long* outResult /* src: GUESS (high) */, unsigned long long* ctx__p /* src: GUESS (low) */) {
    BSScript__StackFrame* ctx = (BSScript__StackFrame*)ctx__p;
    SKD_FN(140a104d0);
    unsigned slotIndex = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)ctx->parent, (unsigned long long)(ctx));  // src: GUESS (medium)
    Opaque_140a104d0_obj* targetObj = 0;  // src: GUESS (medium)
    if (ctx->size) {
        unsigned* stackVar = (unsigned*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)ctx->parent, ctx, 0, slotIndex);  // src: GUESS (medium)
        targetObj = (Opaque_140a104d0_obj*)BSScript_TypeTraits_Actor_ExtractFromVariable(stackVar);
    } else {
        targetObj = 0;
    }
    // callback stored at this+0x50, which lies past the fields the header names
    unsigned char (*callback)(void*, unsigned, void*, void*) =  // src: GUESS (high)
        *(unsigned char (**)(void*, unsigned, void*, void*))(&this->stub);
    Opaque_140a104d0_obj* resolved = (Opaque_140a104d0_obj*)BSScript_TypeTraits_Actor_ExtractFromVariable(target);  // src: GUESS (medium)
    if (resolved) {
        Slot slot;  // src: GUESS (medium)
        slot.d[0] = 5;
        slot.d[1] = callback(arg, argCount, resolved, targetObj) != 0;
        BSScript_Variable_Assign(outResult, slot.d);
        return 1;
    }
    return 0;
}

// sub_140a105d0  name: BSScript::NativeFunction1<Actor,bool,BGSKeyword *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
// Dispatches via a1+0x50 fn-ptr after resolving handles through the global service object; stores a 2-slot variant and returns success.
char NativeFunction1::MarshallAndDispatch_Actor_BGSKeyword_ToBool(int* argList /* src: GUESS (low) */, void* ctx /* src: GUESS (low) */, unsigned slot /* src: GUESS (low) */, unsigned long long* dst /* src: GUESS (high) */, unsigned long long* frame__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* frame = (BSScript__StackFrame*)frame__p;
    SKD_FN(140a105d0);
    u64 scratch = 0;  // src: GUESS (low) (zeroed, never read)
    unsigned long long callResult = 0;  // src: GUESS (medium) (passed as last arg to ((char*)this) fn)
    unsigned varHandle = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)frame->parent, (unsigned long long)frame);  // src: GUESS (medium)
    if (frame->size) {
        int* varPtr = (int*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)frame->parent, frame, nullptr, varHandle);  // src: GUESS (medium)
        int varType = *varPtr;  // src: GUESS (medium)
        if ((unsigned)varType >= 0x10) {
            bool remap = (unsigned)(varType - 0xB) <= 4 || (varType & 1) != 0;  // src: GUESS (low)
            varType = 1;
            if (remap)
                varType = 0xB;
        }
        if (varType == 1) {
            unsigned long long objHandle = *(unsigned long long*)sub_141490780((unsigned*)varPtr);  // src: GUESS (medium)
            if (objHandle) {
                void* obj = BSScript_Object_GetHandle((char*)objHandle);  // src: GUESS (medium)
                if (((SkyrimScript__HandlePolicy*)(*(void**)&BSScript_Object_pHandlePolicy))->HandleIsType(4, (uint64_t)obj)) {
                    unsigned long long objHandle2 = *(unsigned long long*)sub_141490780((unsigned*)varPtr);  // src: GUESS (medium)
                    if (objHandle2) {
                        void* obj2 = BSScript_Object_GetHandle((char*)objHandle2);  // src: GUESS (medium)
                        if (((SkyrimScript__HandlePolicy*)(*(void**)&BSScript_Object_pHandlePolicy))->IsHandleLoaded((uint64_t)obj2)) {
                            callResult = (unsigned long long)((SkyrimScript__HandlePolicy*)(*(void**)&BSScript_Object_pHandlePolicy))->GetObjectForHandle(4, (uint64_t)obj2);
                        }
                    }
                }
            }
        }
    }
    bool (*invoke)(void*, unsigned, void*, unsigned long long) =
        *(bool (**)(void*, unsigned, void*, unsigned long long))(&this->stub);  // src: GUESS (high) (fn ptr at +0x50)
    long long resolved = ((long long (*)(unsigned* self, void* b))BSScript_TypeTraits_Actor_ExtractFromVariable)((unsigned*)argList, ctx);  // src: GUESS (medium)
    if (resolved) {
        {
            Guard_140a105d0 guard;  // src: GUESS (medium) (RAII variant cleanup)
            guard.v[0] = 5;
            guard.v[1] = invoke(ctx, slot, (void*)resolved, callResult) != 0;
            BSScript_Variable_Assign(dst, guard.v);
        }
        return 1;
    }
    return 0;
}

// sub_140a10780  name: BSScript::NativeFunction1<Actor,bool,BGSPerk *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a10780: resolve helpers, call a1->fnptr(+0x50); on hit, send variant {5, bool} to sub_141491b00 and clean up.
char NativeFunction1::MarshallAndDispatch_Actor_BGSPerk_ToBool(unsigned* handle /* src: GUESS (low) */, void* context /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, unsigned long long* outVariant /* src: GUESS (medium) */, unsigned long long* refHolder__p /* src: GUESS (low) */) {
    BSScript__StackFrame* refHolder = (BSScript__StackFrame*)refHolder__p;
    SKD_FN(140a10780);
    unsigned slot = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)refHolder->parent, (unsigned long long)(refHolder));  // src: GUESS (low)
    BGSPerk* callbackArgs = (BGSPerk*)((void* (*)(void* self, int zero, unsigned v, void* a3))BSScript_TypeTraits_BGSPerk_GetFromStackFrame)(refHolder, 0, slot, context);  // src: GUESS (low)
    unsigned char (*invoke)(void*, unsigned, void*, void*, unsigned long long) =
        *(unsigned char (**)(void*, unsigned, void*, void*, unsigned long long))(&this->stub);  // src: GUESS (medium)
    Character* target = (Character*)BSScript_TypeTraits_Actor_ExtractFromVariable(handle);  // src: GUESS (low)
    if (target) {
        unsigned long long boolVariant[4];  // src: GUESS (medium)
        boolVariant[0] = 5;
        boolVariant[1] = invoke(context, flags, target, callbackArgs, 0xFFFFFFFFFFFFFFFEULL) != 0;
        BSScript_Variable_Assign(outVariant, boolVariant);
        BSScript_Variable_Cleanup((Variant*)boolVariant);
        return 1;
    }
    return 0;
}

// sub_140a10850  name: BSScript::NativeFunction1<Actor,bool,EffectSetting *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a10850: resolves a variant-typed value via the global service vtable, calls a1->fn(+0x50) with it, and stores a 5-tagged record through a5.
char NativeFunction1::MarshallAndDispatch_Actor_EffectSetting_ToBool(unsigned* resolver /* src: GUESS (low) */, void* target /* src: GUESS (low) */, unsigned kind /* src: GUESS (low) */, unsigned long long* out /* src: GUESS (medium) */, unsigned long long* value__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* value = (BSScript__StackFrame*)value__p;
    SKD_FN(140a10850);
    unsigned typeIndex = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)value->parent, (unsigned long long)value);  // src: GUESS (low)
    long long callResult = 0;  // src: GUESS (medium)
    if (value->size) {
        int* slotVar = (int*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)value->parent, value, 0, typeIndex);  // src: GUESS (low)
        int tag = *slotVar;  // src: GUESS (medium)
        if ((unsigned)*slotVar >= 0x10) {
            bool isNumericTag = (unsigned)(tag - 0xB) <= 4 || (tag & 1) != 0;  // src: GUESS (low)
            tag = 1;
            if (isNumericTag)
                tag = 0xB;
        }
        if (tag == 1) {
            unsigned long long objPtr = *(unsigned long long*)sub_141490780((unsigned*)slotVar);  // src: GUESS (low)
            if (objPtr) {
                void* objRef = BSScript_Object_GetHandle((char*)objPtr);  // src: GUESS (low)
                if (((SkyrimScript__HandlePolicy*)(*(void**)&BSScript_Object_pHandlePolicy))->HandleIsType(0x12, (uint64_t)objRef)) {
                    unsigned long long objPtr2 = *(unsigned long long*)sub_141490780((unsigned*)slotVar);  // src: GUESS (low)
                    if (objPtr2) {
                        void* objRef2 = BSScript_Object_GetHandle((char*)objPtr2);  // src: GUESS (low)
                        if (((SkyrimScript__HandlePolicy*)(*(void**)&BSScript_Object_pHandlePolicy))->IsHandleLoaded((uint64_t)objRef2)) {
                            callResult = (long long)((SkyrimScript__HandlePolicy*)(*(void**)&BSScript_Object_pHandlePolicy))->GetObjectForHandle(0x12, (uint64_t)objRef2);
                        }
                    }
                }
            }
        }
    }
    unsigned char (*invoke)(void*, unsigned, void*, long long) =  // src: GUESS (low)
        *(unsigned char (**)(void*, unsigned, void*, long long))(&this->stub);
    long long resolved = ((long long (*)(unsigned* self, void* b))BSScript_TypeTraits_Actor_ExtractFromVariable)(resolver, target);  // src: GUESS (low)
    if (resolved) {
        Guard_140a10850 g;
        g.v[0] = 5;
        g.v[1] = (invoke(target, kind, (void*)resolved, callResult) != 0);
        BSScript_Variable_Assign(out, g.v);
        return 1;
    }
    return resolved;
}

// sub_140a10a00  name: BSScript::NativeFunction1<Actor,bool,SpellItem *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
// sub_140a10a00: resolve callee via a1+0x50, invoke it, and store a 5-tagged variant result.
char NativeFunction1::MarshallAndDispatch_Actor_SpellItem_ToBool(int* target /* src: GUESS (low) */, void* ctx /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, unsigned long long* dst /* src: GUESS (medium) */, unsigned long long* handle__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* handle = (BSScript__StackFrame*)handle__p;
    SKD_FN(140a10a00);
    unsigned calleeId = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)handle->parent, (unsigned long long)(handle));  // src: GUESS (medium)
    long long calleeObj = BSScript_TypeTraits_SpellItem_GetFromStackFrame((unsigned long long*)handle, 0, calleeId, ctx);  // src: GUESS (medium)
    // callback pointer stored at +0x50; no header member covers this offset yet
    unsigned char (*invoke)(void*, unsigned, long long, long long, unsigned long long) =  // src: GUESS (medium)
        *(unsigned char (**)(void*, unsigned, long long, long long, unsigned long long))(&this->stub);
    long long resolved = ((long long (*)(unsigned* self, void* a3))BSScript_TypeTraits_Actor_ExtractFromVariable)((unsigned*)target, ctx);  // src: GUESS (medium)
    if (!resolved)
        return 0;
    unsigned long long result[4];  // src: GUESS (medium)
    result[0] = 5;
    result[1] = invoke(ctx, flags, resolved, calleeObj, 0xFFFFFFFFFFFFFFFEull) != 0;
    BSScript_Variable_Assign(dst, result);
    BSScript_Variable_Cleanup((Variant*)result);
    return 1;
}

// sub_140a10ad0  name: BSScript::NativeFunction1<Actor,bool,TESFaction *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a10ad0: resolves a dispatch target via a1+0x50 and stores a Variant result {5, ok} into *a5.
char NativeFunction1::MarshallAndDispatch_Actor_TESFaction_ToBool(int* target /* src: GUESS (medium) */, void* context /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, unsigned long long* result /* src: GUESS (medium) */, unsigned long long* objectSlot__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* objectSlot = (BSScript__StackFrame*)objectSlot__p;
    SKD_FN(140a10ad0);
    try {
        unsigned lookupKey = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)objectSlot->parent, (unsigned long long)(objectSlot));  // src: GUESS (medium)
        long long resolved = ((long long (*)(void* self, int zero, unsigned v))BSScript_Stack_GetFrameVariableObjectHandle)(objectSlot, 0, lookupKey);  // src: GUESS (low)
        // dispatch function pointer stored at this+0x50
        unsigned char (*invoke)(void*, unsigned, long long, long long) =
            *(unsigned char (**)(void*, unsigned, long long, long long))(&this->stub);  // src: GUESS (medium)
        long long resolvedTarget = BSScript_TypeTraits_Actor_ExtractFromVariable((unsigned*)target);  // src: GUESS (medium)
        if (!resolvedTarget)
            return 0;
        unsigned long long variant[2];  // src: GUESS (medium)
        variant[0] = 5;
        variant[1] = invoke(context, flags, resolvedTarget, resolved) != 0;
        BSScript_Variable_Assign(result, variant);
        BSScript_Variable_Cleanup((Variant*)variant);
        return 1;
    } catch (...) {
        throw;
    }
}

// sub_140a10c70  name: BSScript::NativeFunction1<Actor,bool,TESIdleForm *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
// sub_140a10c70: resolve a handle, invoke a function-pointer predicate, and on success push a result variant to a6-side sink.
char NativeFunction1::MarshallAndDispatch_Actor_TESIdleForm_ToBool(int* handle /* src: GUESS (medium) */, long long context /* src: GUESS (low) */, unsigned argValue /* src: GUESS (low) */, unsigned long long* outResult /* src: GUESS (medium) */, unsigned long long* sinkRef__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* sinkRef = (BSScript__StackFrame*)sinkRef__p;
    SKD_FN(140a10c70);
    unsigned slot = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)sinkRef->parent, (unsigned long long)(sinkRef));  // src: GUESS (medium)
    long long sinkObj = (long long)BSScript_TypeTraits_TESIdleForm_GetFromStackFrame(sinkRef, 0, slot);  // src: GUESS (medium)
    PredFn predicate = (PredFn)this->stub;  // src: GUESS (medium)
    long long resolved = ((long long (*)(int*, long long))BSScript_TypeTraits_Actor_ExtractFromVariable)(handle, context);  // src: GUESS (medium)
    if (resolved) {
        unsigned long long result[4];  // src: GUESS (medium)
        result[0] = 5;
        result[1] = predicate(context, argValue, resolved, sinkObj) != 0;
        BSScript_Variable_Assign(outResult, result);
        BSScript_Variable_Cleanup((Variant*)result);
        return 1;
    }
    return 0;
}

// sub_140a10d40  name: BSScript::NativeFunction1<Actor,bool,TESObjectREFR *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
// sub_140a10d40: dispatches via this->vfn[+0x50] on a looked-up object; on success stores a 2-qword variant {5, bool} into a5 and returns 1.
char NativeFunction1::MarshallAndDispatch_Actor_TESObjectREFR_ToBool(int* target /* src: GUESS (low) */, unsigned long long ctx /* src: GUESS (low) */, unsigned int argTag /* src: GUESS (low) */, unsigned long long* outVariant /* src: GUESS (medium) */, unsigned long long* holder__p /* src: GUESS (low) */) {
    BSScript__StackFrame* holder = (BSScript__StackFrame*)holder__p;
    SKD_FN(140a10d40);
    unsigned int tag = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)holder->parent, (unsigned long long)(holder));  // src: GUESS (medium)
    unsigned long long key = sub_1409fdfd0((unsigned long long*)holder, 0, tag);  // src: GUESS (medium)
    FnT50 fn = (FnT50)this->stub;  // src: GUESS (medium)
    long long found = BSScript_TypeTraits_Actor_ExtractFromVariable((unsigned*)target);  // src: GUESS (medium)
    if (found) {
        unsigned long long variant[4];  // src: GUESS (medium)
        variant[0] = 5;  // Variant type tag 5 = bool
        variant[1] = fn(ctx, argTag, found, key, 0xFFFFFFFFFFFFFFFEULL) != 0;
        BSScript_Variable_Assign(outVariant, variant);
        BSScript_Variable_Cleanup((Variant*)variant);  // release the temporary
        return 1;
    }
    return found;
}

// sub_140a10e10  name: BSScript::NativeFunction1<Actor,bool,TESShout *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a10e10: resolve a handle, invoke this->fn(+0x50) and, on success, pass a {5, bool} variant to 141491b00/141491a00.
char NativeFunction1::MarshallAndDispatch_Actor_TESShout_ToBool(unsigned* handleRef /* src: GUESS (medium) */, void* callArg /* src: GUESS (low) */, unsigned argValue /* src: GUESS (low) */, unsigned long long* dst /* src: GUESS (medium) */, unsigned long long* handleSlot__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* handleSlot = (BSScript__StackFrame*)handleSlot__p;
    SKD_FN(140a10e10);
    unsigned resolved = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)handleSlot->parent, (unsigned long long)(handleSlot));  // src: GUESS (medium)
    void* argVariant = (void*)BSScript_TypeTraits_TESShout_GetFromStackFrame(handleSlot, 0, resolved);  // src: GUESS (medium)
    typedef unsigned char (*Fn)(void*, unsigned, void*, void*);
    // +0x50 lies past the header's known layout, so the slot is read as a raw function pointer.
    Fn f = (Fn)this->stub;
    long long handle = BSScript_TypeTraits_Actor_ExtractFromVariable(handleRef);  // src: GUESS (medium)
    if (handle) {
        unsigned long long retVal[4];  // src: GUESS (medium) {5, bool} variant
        retVal[0] = 5;
        retVal[1] = f(callArg, argValue, (void*)handle, argVariant) != 0;
        BSScript_Variable_Assign(dst, retVal);
        BSScript_Variable_Cleanup((struct Variant*)retVal);
        return 1;
    }
    return handle;
}

// sub_140a15450  name: BSScript::NativeFunction1<BGSBaseAlias,void,float>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; the LE vtable of the class has the same number of slots and this function there; 295 of 295 other sourced functions in this slot have the name)
// sub_140a15450: scalar deleting destructor (base dtor, optional sized free of 0x58 bytes), returns this
NativeFunction1* NativeFunction1::DeletingDtor_BGSBaseAlias(unsigned int freeSelf /* src: GUESS (medium) */) {
    SKD_FN(140a15450);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 requests the sized free of the 0x58-byte object
    if ((freeSelf & 1) != 0)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a172f0  name: BSScript::NativeFunction1<BGSLocAlias,void,BGSLocation * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<BGSLocAlias,void,BGSLocation * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction1* NativeFunction1::DeletingDtor_BGSLocAlias(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a172f0);
    // Base-class destructor runs first, then the object is freed if bit 0 (delete flag) is set.
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a17610  name: BSScript::NativeFunction1<BGSLocAlias,void,BGSLocation *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a17610: lazy-init dispatch via vfunc providers, invokes callback at a1+0x50 and runs guarded one-time init.
long long NativeFunction1::MarshallAndDispatch_BGSLocAlias(int* key /* src: GUESS (low) */, long long ctx /* src: GUESS (low) */, unsigned param /* src: GUESS (low) */, long long outDst /* src: GUESS (low) */, unsigned long long* ref__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* ref = (BSScript__StackFrame*)ref__p;
    SKD_FN(140a17610);
    long long result = 0;  // src: GUESS (medium)
    unsigned tableIdx = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)ref->parent, (unsigned long long)(ref));  // src: GUESS (low)
    if (ref->size) {
        int* entry = (int*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)ref->parent, ref, 0, tableIdx);  // src: GUESS (medium)
        int kind = *entry;  // src: GUESS (low)
        if ((unsigned)kind >= 0x10) {
            bool isKindMatch = (unsigned)(kind - 0xB) <= 4 || (kind & 1) != 0;  // src: GUESS (low)
            kind = 1;
            if (isKindMatch)
                kind = 0xB;
        }
        if (kind == 1) {
            long long handleA = *(long long*)sub_141490780((unsigned*)entry);  // src: GUESS (low)
            if (handleA) {
                Struct_140a17610_vt* vt = (Struct_140a17610_vt*)*(char**)(*(void**)&BSScript_Object_pHandlePolicy);  // src: GUESS (low)
                void* handleAObj = BSScript_Object_GetHandle((char*)handleA);  // src: GUESS (low)
                if (((FnB3)(vt->unk08))(BSScript_Object_pHandlePolicy, 0x68, handleAObj)) {
                    long long handleB = *(long long*)sub_141490780((unsigned*)entry);  // src: GUESS (low)
                    if (handleB) {
                        void* handleBObj = BSScript_Object_GetHandle((char*)handleB);  // src: GUESS (low)
                        if (((FnB2)(*(void**)(*(char**)(*(void**)&BSScript_Object_pHandlePolicy) + 0x10)))(BSScript_Object_pHandlePolicy, handleBObj)) {
                            result = ((FnL3)(*(void**)(*(char**)(*(void**)&BSScript_Object_pHandlePolicy) + 0x40)))(BSScript_Object_pHandlePolicy, 0x68, handleBObj);
                        }
                    }
                }
            }
        }
    } else {
        result = 0;
    }
    FnCb callback = *(FnCb*)((long long)this + 0x50);  // src: GUESS (medium)
    unsigned char success = 1;  // src: GUESS (medium)
    long long target = BSScript_TypeTraits_BGSLocAlias_ExtractFromVariable(key);  // src: GUESS (low)
    if (target)
        callback(ctx, param, target, result);
    else
        success = 0;
    Opaque_140a17610_tls* tls = (Opaque_140a17610_tls*)__readgsqword(0x58);  // src: GUESS (low)
    Struct_1409fe3c0_tls* blk = (Struct_1409fe3c0_tls*)((char**)tls)[g_tls_index];  // src: GUESS (low)
    // one-time init guarded by a per-thread-slot counter; the -1 sentinel marks first run
    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > blk->unk2A08) {
        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant = 0;
            BSScript_LinkerProcessor_ConvertObjectVariables_static_qword = 0;
            crt_atexit(BSScript_Variant_AtExit);
            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }
    VarGuard_140a17610 guard;  // src: GUESS (low)
    guard.d[0] = 0;
    guard.d[1] = 0;
    BSScript_Variable_Assign(guard.d, &BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
    BSScript_Variable_Assign((unsigned long long*)outDst, guard.d);
    return success;  // src: GUESS (low)
}

// sub_140a18620  name: BSScript::NativeFunction1<BGSLocation,unsigned int,BGSLocationRefType * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<BGSLocation,unsigned int,BGSLocationRefType * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a18620: scalar-deleting wrapper; base teardown, then sized free of 0x58 bytes if flag bit 0 is set.
NativeFunction1* NativeFunction1::DeletingDtor_BGSLocation_BGSLocationRefType_ToUInt(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a18620);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of the delete flag means the object itself was heap-allocated
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a18660  name: BSScript::NativeFunction1<BGSLocation,float,BGSKeyword * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<BGSLocation,float,BGSKeyword * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a18660: scalar deleting dtor thunk -- base dtor, then optional sized free(this, 0x58); returns this
NativeFunction1* NativeFunction1::DeletingDtor_BGSLocation_BGSKeyword_ToFloat(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140a18660);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (deleteFlags & 1)  // bit 0 requests the sized free
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a186a0  name: BSScript::NativeFunction1<BGSLocation,void,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<BGSLocation,void,bool>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction1* NativeFunction1::DeletingDtor_BGSLocation_Bool(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a186a0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a186e0  name: BSScript::NativeFunction1<BGSLocation,bool,BGSLocation * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<BGSLocation,bool,BGSLocation * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a186e0: scalar deleting dtor; calls base dtor, frees (size 0x58) if flag bit0 set, returns this
NativeFunction1* NativeFunction1::DeletingDtor_BGSLocation_BGSLocation_ToBool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a186e0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a18720  name: BSScript::NativeFunction1<BGSLocation,bool,BGSLocationRefType * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<BGSLocation,bool,BGSLocationRefType * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a18720: call sub_1414aa340(self); if (flag & 1) sub_1415a743c(self, 0x58); return self.
NativeFunction1* NativeFunction1::DeletingDtor_BGSLocation_BGSLocationRefType_ToBool(unsigned int flag) {
    SKD_FN(140a18720);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flag & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a18c40  name: BSScript::NativeFunction1<BGSLocation,unsigned int,BGSLocationRefType *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a18c40: cloned from sub_140a63040 (same instruction shape; address references re-pointed by shapeclone.py)
// Resolves a value through callees, invokes a vtable-slot callback from a1+0x50, and stores a tagged Variant result.
char NativeFunction1::MarshallAndDispatch_BGSLocation_BGSLocationRefType_ToUInt(int* ctx /* src: GUESS (low) */, unsigned long long key /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */, unsigned long long* dst /* src: GUESS (medium) */, unsigned long long* src__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* src = (BSScript__StackFrame*)src__p;
    SKD_FN(140a18c40);
    typedef unsigned int (*Fn)(unsigned long long, unsigned int, unsigned long long, unsigned long long);  // src: GUESS (low)
    unsigned int tableTag = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)src->parent, (unsigned long long)(src));  // src: GUESS (low)
    unsigned long long srcRef = BSScript_TypeTraits_BGSLocationRefType_GetFromStackFrame((unsigned long long*)src, 0, tableTag);  // src: GUESS (low)
    Fn callback = (Fn)this->stub;  // src: GUESS (medium)
    unsigned long long resolved = BSScript_TypeTraits_BGSLocation_ExtractFromVariable(ctx, key);  // src: GUESS (low)
    char handled = 0;  // src: GUESS (medium)
    if (resolved) {
        VariantGuard result;  // src: GUESS (medium)
        result.tag = 3;
        result.val = callback(key, flags, resolved, srcRef);
        BSScript_Variable_Assign(dst, (unsigned long long*)&result);
        handled = 1;
    }
    return handled;  // src: GUESS (low)
}

// sub_140a18d10  name: BSScript::NativeFunction1<BGSLocation,float,BGSKeyword *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
// sub_140a18d10: resolves a6 through two lookups, calls a1->vfn(0x50) with sentinel 5th arg; if found, builds a {4,float} Variant into a5 and returns 1.
char NativeFunction1::MarshallAndDispatch_140a18d10(int* lookupKey /* src: GUESS (low) */, long long ctx /* src: GUESS (low) */, unsigned int callArg /* src: GUESS (low) */, unsigned long long* outVariant /* src: GUESS (medium) */, unsigned long long* handle /* src: GUESS (low) */) {
    SKD_FN(140a18d10);
    unsigned int hash = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)*handle, (unsigned long long)handle);  // src: GUESS (low)
    long long resolved = BSScript_TypeTraits_BGSKeyword_GetFromStackFrame(handle, 0, hash, ctx);  // src: GUESS (low)
    float (*fn)(long long, unsigned int, long long, long long, unsigned long long) =  // src: GUESS (medium)
        *(float (**)(long long, unsigned int, long long, long long, unsigned long long))((unsigned long long)&this->stub);
    long long found = ((long long (*)(int* a, long long b))BSScript_TypeTraits_BGSLocation_ExtractFromVariable)(lookupKey, ctx);  // src: GUESS (low)
    if (found) {
        unsigned long long variant[4];  // src: GUESS (medium)
        float result = fn(ctx, callArg, found, resolved, 0xFFFFFFFFFFFFFFFEULL);  // src: GUESS (medium)
        variant[0] = 4;
        variant[1] = *(unsigned int*)&result;
        BSScript_Variable_Assign(outVariant, variant);
        BSScript_Variable_Cleanup((Variant*)variant);
        return 1;
    }
    return 0;
}

// sub_140a18df0  name: BSScript::NativeFunction1<BGSLocation,void,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction1@VBGSLocation@@X_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction1@VBGSLocation@@X_N@BSScript)
// Papyrus native function binder thunk (1 bool arg, void return with inline static default Variant)
unsigned int NativeFunction1::MarshallAndDispatch_BGSLocation_Bool(int* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned int auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, void** arStackFrame /* name src: FO4_PDB */) {
    SKD_FN(140a18df0);
    // Tag from the object's first field, used as the lookup index below.
    unsigned int tag = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)*arStackFrame, (unsigned long long)arStackFrame);  // src: GUESS (medium)
    bool argBool;  // src: GUESS (medium)
    if (((Struct_140a0f880_arStackFrame*)arStackFrame)->unk38 > 0) {
        int* argVar = (int*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)*arStackFrame, arStackFrame, nullptr, tag);  // src: GUESS (medium)
        argBool = GetBool(argVar);
    } else {
        argBool = false;
    }

    typedef void (*Fn)(void*, unsigned int, __int64, unsigned int);
    Fn callFn = (Fn)this->stub;  // src: GUESS (medium)
    bool bound = true;  // src: GUESS (medium)
    BGSLocation* target = (BGSLocation*)((__int64 (*)(int*, void*))BSScript_TypeTraits_BGSLocation_ExtractFromVariable)(arSelf, arVM);  // src: GUESS (medium)
    if (target) {
        callFn(arVM, auiStackID, (__int64)target, argBool);
    } else {
        bound = false;
    }

    // Per-thread guard: reset the shared static pair once the guard counter hits -1.
    Struct_1409fe3c0_tls* threadLocal = (Struct_1409fe3c0_tls*)((char**)__readgsqword(0x58))[(g_tls_index)];  // src: GUESS (low)
    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > threadLocal->unk2A08) {
        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant = 0;
            BSScript_LinkerProcessor_ConvertObjectVariables_static_qword = 0;
            crt_atexit(BSScript_Variant_AtExit);
            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }

    {
        Variant_140a18df0 tmp(&BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
        BSScript_Variable_Assign(arRetVal, &tmp.d0);
    }

    return (unsigned int)(bool)(bound);
}

// sub_140a18f80  name: BSScript::NativeFunction1<BGSLocation,bool,BGSLocation *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a18f80: cloned from sub_140a104d0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140a18f80: resolves a dispatch target, invokes the callback at self+0x50, and stores a Variant result into result.
char NativeFunction1::MarshallAndDispatch_BGSLocation_BGSLocation_ToBool(unsigned* handle /* src: GUESS (low) */, void* context /* src: GUESS (low) */, unsigned argValue /* src: GUESS (low) */, unsigned long long* result /* src: GUESS (medium) */, unsigned long long* frame__p /* src: GUESS (low) */) {
    BSScript__StackFrame* frame = (BSScript__StackFrame*)frame__p;
    SKD_FN(140a18f80);
    unsigned varIdx = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)frame->parent, (unsigned long long)(frame));  // src: GUESS (low)
    long long targetPtr = 0;  // src: GUESS (low)
    // frame+0x38 is a flag that selects the frame-variable lookup path
    if (frame->size) {
        unsigned* frameVar = (unsigned*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)frame->parent, frame, 0, varIdx);  // src: GUESS (low)
        targetPtr = ((long long (*)(unsigned* self))BSScript_TypeTraits_BGSLocation_ExtractFromVariable)(frameVar);
    } else {
        targetPtr = 0;
    }
    // callback is stored at this+0x50
    unsigned char (*callback)(void*, unsigned, void*, void*) =  // src: GUESS (medium)
        *(unsigned char (**)(void*, unsigned, void*, void*))(&this->stub);
    long long target = ((long long (*)(unsigned* self))BSScript_TypeTraits_BGSLocation_ExtractFromVariable)(handle);  // src: GUESS (medium)
    if (target) {
        Slot value;  // src: GUESS (medium)
        value.d[0] = 5;
        value.d[1] = callback(context, argValue, (void*)target, (void*)targetPtr) != 0;
        BSScript_Variable_Assign(result, value.d);
        return 1;
    }
    return 0;
}

// sub_140a19080  name: BSScript::NativeFunction1<BGSLocation,bool,BGSLocationRefType *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a19080: resolves a virtual-dispatch result into a Variant via a1+0x50 callback (size 207)
char NativeFunction1::InvokeBoolCallback(void* target /* src: GUESS (medium) */, void* context /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (low) */, unsigned long long* dst /* src: GUESS (medium) */, unsigned long long* receiver__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* receiver = (BSScript__StackFrame*)receiver__p;
    SKD_FN(140a19080);
    typedef unsigned char (*Fn)(void*, unsigned int, void*, void*);
    unsigned long long result[2];  // src: GUESS (low)
    unsigned int slotIndex = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)receiver->parent, (unsigned long long)(receiver));  // src: GUESS (low)
    void* callbackArg = ((void* (*)(void* a, unsigned int z, unsigned int v, void* b))BSScript_TypeTraits_BGSLocationRefType_GetFromStackFrame)(receiver, 0, slotIndex, context);  // src: GUESS (low)
    // callback pointer at +0x50 lies past the header's known layout
    Fn callback = (Fn)this->stub;  // src: GUESS (medium)
    BGSLocation* found = (BGSLocation*)((void* (*)(void* a, void* b))BSScript_TypeTraits_BGSLocation_ExtractFromVariable)(target, context);  // src: GUESS (low)
    char handled = 0;  // src: GUESS (low)
    if (found) {
        result[0] = 5;
        result[1] = callback(context, flags, found, callbackArg) != 0;
        BSScript_Variable_Assign(dst, result);
        // release the temporary Variant after copying it out
        BSScript_Variable_Cleanup((Variant*)result);
        handled = 1;
    }
    return handled;  // src: GUESS (low)
}

// sub_140a1a500  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,void,BSFixedString const & __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<BSScript::StaticFunctionTag,void,BSFixedString const & __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a1a500: calls sub_1414aa340(self); if (flag & 1) releases self (size 0x58); returns self
NativeFunction1* NativeFunction1::DeletingDtor_Global_String(unsigned int flag) {
    SKD_FN(140a1a500);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a1a770  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,void,BSFixedString const &>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
// Reconstructs sub_140a1a770 (Papyrus native function binder helper).
bool NativeFunction1::MarshallAndDispatch_Global_String(void* reserved /* src: GUESS (low) */, void* target /* src: GUESS (low) */, unsigned int slot /* src: GUESS (low) */, unsigned long long* outVariant /* src: GUESS (medium) */, void** argList /* src: GUESS (medium) */) {
    SKD_FN(140a1a770);
    (void)reserved;
    unsigned int tag = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)*argList, (unsigned long long)argList);  // src: GUESS (medium)
    void* value;  // src: GUESS (medium)
    if (*((unsigned int*)argList + 14) > 0) {
        Variant_140a1a770* entry = (Variant_140a1a770*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)*argList, argList, 0, tag);  // src: GUESS (medium)
        value = sub_141490600((Variant*)entry);
    } else {
        value = InputEvent_QUserEvent_7eed0();
    }

    // Function pointer stored at this+0x50 receives the resolved value.
    (*(FunctionPointer<void(void*, unsigned int, void*, void*)>*)(&this->stub))(target, slot, 0, value);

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
        Variant_140a1a770 tmp;
        BSScript_Variable_Assign(&tmp.a, &BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
        BSScript_Variable_Assign(outVariant, &tmp.a);
    }
    return true;
}

// sub_140a1c0d0  name: BSScript::NativeFunction1<BGSRefAlias,void,TESForm *>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// sub_140a1c0d0: invoke base-side hook on this; if flag bit0 set, sized-free (0x58) via thunk; return this.
NativeFunction1* NativeFunction1::DeletingDtor_BGSRefAlias_TESForm(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a1c0d0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a1c110  name: BSScript::NativeFunction1<BGSRefAlias,void,TESObjectREFR * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<BGSRefAlias,void,TESObjectREFR * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction1* NativeFunction1::DeletingDtor_BGSRefAlias_TESObjectREFR(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a1c110);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 requests delete; 0x58 is the object size passed to the free routine
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a1c440  name: BSScript::NativeFunction1<BGSRefAlias,void,TESForm *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
// sub_140a1c440: cloned from sub_1409fe550 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140a1c440: cached vtable-dispatch lookup into a1 object with TLS-guarded one-time init of a static list
unsigned int NativeFunction1::MarshallAndDispatch_BGSRefAlias_TESForm(int* key /* src: GUESS (low) */, long long out /* src: GUESS (low) */, unsigned extra /* src: GUESS (low) */, unsigned long long* result /* src: GUESS (medium) */, char* args__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* args = (BSScript__StackFrame*)args__p;
    SKD_FN(140a1c440);
    Guard g;
    unsigned idx = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)args->parent, (unsigned long long)args);  // src: GUESS (medium)
    long long payload = 0;  // src: GUESS (medium)
    if (args->size) {
        int* var = (int*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)args->parent, args, 0, idx);  // src: GUESS (medium)
        int varType = *var;  // src: GUESS (low)
        if ((unsigned)varType >= 0x10) {
            bool needsRemap = (unsigned)(varType - 0xb) <= 4 || (varType & 1) != 0;  // src: GUESS (low)
            varType = 1;
            if (needsRemap) varType = 0xb;
        }
        if (varType == 1) {
            long long handle = *(long long*)sub_141490780((unsigned*)var);  // src: GUESS (medium)
            if (handle) {
                char* vt = *(char**)BSScript_Object_pHandlePolicy;  // src: GUESS (high)
                void* obj = BSScript_Object_GetHandle((char*)handle);  // src: GUESS (medium)
                if (((unsigned char (*)(void*, unsigned int, void*))((const SkyrimScript__HandlePolicy_vtbl*)vt)->HandleIsType)(BSScript_Object_pHandlePolicy, 0, obj)) {
                    long long handle2 = *(long long*)sub_141490780((unsigned*)var);  // src: GUESS (medium)
                    if (handle2) {
                        void* obj2 = BSScript_Object_GetHandle((char*)handle2);  // src: GUESS (medium)
                        SkyrimScript__HandlePolicy* svcPtr = (SkyrimScript__HandlePolicy*)BSScript_Object_pHandlePolicy;  // src: GUESS (low)
                        if (svcPtr->IsHandleLoaded((uint64_t)obj2)) {
                            payload = (long long)((BSScript__IObjectHandlePolicy*)BSScript_Object_pHandlePolicy)->GetObjectForHandle(0, (uint64_t)obj2);
                        }
                    }
                }
            }
        }
    } else {
        payload = 0;
    }
    // callback stored at this+0x50 is the bound dispatch target
    void (*callback)(void*, unsigned, void*, long long) = *(void (**)(void*, unsigned, void*, long long))(&this->stub);  // src: GUESS (medium)
    unsigned char succeeded = 1;  // src: GUESS (medium)
    long long target = BSScript_TypeTraits_BGSRefAlias_ExtractFromVariable(key);  // src: GUESS (low)
    if (target)
        callback((void*)out, extra, (void*)target, payload);
    else
        succeeded = 0;
    ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > tls[g_tls_index]->initThreadEpoch) {
        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant = 0;
            BSScript_LinkerProcessor_ConvertObjectVariables_static_qword = 0;
            crt_atexit(BSScript_Variant_AtExit);
            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }
    g.v[0] = 0;
    g.v[1] = 0;
    BSScript_Variable_Assign(g.v, &BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
    BSScript_Variable_Assign(result, g.v);
    return (unsigned int)(unsigned char)(succeeded);
}

// sub_140a1c640  name: BSScript::NativeFunction1<BGSRefAlias,void,TESObjectREFR *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// Reconstructs sub_140a1c640 (Papyrus native method binder for type 0x3d).
unsigned int NativeFunction1::MarshallAndDispatch_BGSRefAlias_TESObjectREFR(int* ctx /* src: GUESS (low) */, void* vmArgs /* src: GUESS (low) */, unsigned int funcIdx /* src: GUESS (low) */, unsigned long long* outValue /* src: GUESS (medium) */, void** args /* src: GUESS (medium) */) {
    SKD_FN(140a1c640);
    unsigned int tag = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)*args, (unsigned long long)args);  // src: GUESS (low)
    void* argVal = 0;  // src: GUESS (medium)

    if (*((unsigned int*)args + 14) > 0) {
        // GetStackFrameVariable(args->this, ..., tag)
        unsigned int* var = (unsigned int*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)*args, args, 0, tag);  // src: GUESS (low)
        unsigned int varType = *var;  // src: GUESS (low)
        if (varType >= 0x10) {
            bool isObj = (varType - 0xB) <= 4 || (varType & 1) != 0;  // src: GUESS (low)
            varType = isObj ? 0xB : 1;
        }
        if (varType == 1) {
            BSScript__Object* obj1 = (BSScript__Object*)*(char**)sub_141490780(var);  // src: GUESS (low)
            if (obj1) {
                SkyrimScript__HandlePolicy* mgr = (SkyrimScript__HandlePolicy*)(*(void**)&BSScript_Object_pHandlePolicy);  // src: GUESS (low)
                char* vtbl = *(char**)mgr;  // src: GUESS (low)
                // BSScript::Object::GetHandle
                void* handle1 = BSScript_Object_GetHandle((char*)obj1);  // src: GUESS (low)
                if (((bool (*)(void*, unsigned int, void*))((const SkyrimScript__HandlePolicy_vtbl*)vtbl)->HandleIsType)(BSScript_Object_pHandlePolicy, 0x3d, handle1)) {
                    BSScript__Object* obj2 = (BSScript__Object*)*(char**)sub_141490780(var);  // src: GUESS (low)
                    if (obj2) {
                        void* handle2 = BSScript_Object_GetHandle((char*)obj2);  // src: GUESS (low)
                        if (((BSScript__IObjectHandlePolicy*)(*(void**)&BSScript_Object_pHandlePolicy))->IsHandleLoaded((uint64_t)handle2)) {
                            argVal = ((BSScript__IObjectHandlePolicy*)(*(void**)&BSScript_Object_pHandlePolicy))->GetObjectForHandle(0x3d, (uint64_t)handle2);
                        }
                    }
                }
            }
        }
    }

    void (*fn)(void*, unsigned int, long long, void*) =
        *(void (**)(void*, unsigned int, long long, void*))(&this->stub);  // src: GUESS (medium)
    bool res = true;  // src: GUESS (medium)
    long long selfObj = BSScript_TypeTraits_BGSRefAlias_ExtractFromVariable(ctx);  // src: GUESS (medium)
    if (selfObj) {
        fn(vmArgs, funcIdx, selfObj, argVal);
    } else {
        res = false;
    }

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
        Variant_140a1c640 tmp;  // src: GUESS (low)
        BSScript_Variable_Assign(&tmp.a, &BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
        BSScript_Variable_Assign(outValue, &tmp.a);
    }
    return (unsigned int)(bool)(res);
}

// sub_140a1cca0  name: BSScript::NativeFunction1<BGSReferenceEffect,void,TESObjectREFR * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<BGSReferenceEffect,void,TESObjectREFR * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction1* NativeFunction1::DeletingDtor_BGSReferenceEffect(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a1cca0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x58);
    return this;
}

// sub_140a1ce20  name: BSScript::NativeFunction1<BGSReferenceEffect,void,TESObjectREFR *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
// Reconstructs sub_140a1ce20 (Papyrus native method binder helper).
unsigned int NativeFunction1::MarshallAndDispatch_BGSReferenceEffect(int* key /* src: GUESS (medium) */, void* arg3 /* src: GUESS (low) */, unsigned int eventId /* src: GUESS (low) */, unsigned long long* out /* src: GUESS (medium) */, unsigned long long* argRef__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* argRef = (BSScript__StackFrame*)argRef__p;
    SKD_FN(140a1ce20);
    unsigned int tag = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)argRef->parent, (unsigned long long)argRef);  // src: GUESS (medium)
    unsigned long long argVal = sub_1409fdfd0((unsigned long long*)argRef, 0, tag);  // src: GUESS (medium)

    // vtable-style callback stored at this+0x50
    void (*callback)(void*, unsigned int, long long, unsigned long long) =  // src: GUESS (medium)
        *(void (**)(void*, unsigned int, long long, unsigned long long))(&this->stub);
    bool res = true;  // src: GUESS (medium)
    long long selfObj = BSScript_TypeTraits_BGSReferenceEffect_ExtractFromVariable(key);  // src: GUESS (medium)
    if (selfObj) {
        callback(arg3, eventId, selfObj, argVal);
    } else {
        res = false;
    }

    // one-time init guard for the static pair at DAT_143259160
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
        Variant_140a1ce20 tmp;  // src: GUESS (medium)
        BSScript_Variable_Assign(&tmp.a, &BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
        BSScript_Variable_Assign(out, &tmp.a);
    }
    return (unsigned int)(bool)(res);
}

// sub_140a1da40  name: BSScript::NativeFunction1<BGSScene,bool,unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<BGSScene,bool,unsigned int>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting dtor: base dtor sub_1414aa340, then sized free (0x58) if flags&1; returns this.
NativeFunction1* NativeFunction1::DeletingDtor_BGSScene(unsigned int flags) {
    SKD_FN(140a1da40);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a1de20  name: BSScript::NativeFunction1<BGSScene,bool,unsigned int>::MarshallAndDispatch  // src: COMMONLIB (NativeFunctionBase vtable slot 0x16: bool MarshallAndDispatch(Variable& a_baseValue, VirtualMachine& a_vm, VMStackID a_stackID, Variable& a_resultValue, const StackFrame& a_frame) const; class from the RTTI of vtbl_14199cb40)
// Unpacks argument 0 as a UInt32, resolves the BGSScene base (sub_140a1da80), calls the native at +0x50 and packs
// its bool result. Returns false when the base does not resolve.
bool NativeFunction1::MarshallAndDispatch_BGSScene(unsigned* arSelf /* name src: FO4_PDB */, char* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, char** arStackFrame /* name src: FO4_PDB */) {
    SKD_FN(140a1de20);
    unsigned first = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)*arStackFrame, (unsigned long long)arStackFrame);  // src: GUESS (medium)
    unsigned arg0;  // src: GUESS (medium)
    if (((Struct_140a0f880_arStackFrame*)arStackFrame)->unk38 > 0)
        arg0 = VarUInt_140a1de20((Variant_140a1de20*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)*arStackFrame, arStackFrame, nullptr, first));
    else
        arg0 = 0;
    typedef bool (*Callback)(char*, unsigned, long long, unsigned);  // src: GUESS (medium)
    Callback cb = (Callback)this->stub;  // src: GUESS (medium)
    long long obj = BSScript_TypeTraits_BGSScene_ExtractFromVariable(arSelf, arVM);  // src: GUESS (medium)
    if (!obj)
        return false;
    bool r = cb(arVM, auiStackID, obj, arg0);  // src: GUESS (medium)
    {
        TempVar_140a1de20 tmp;  // src: GUESS (medium)
        tmp.v.type = 0;
        *(unsigned*)&tmp.v.type = 5;
        tmp.v.val = r != 0;
        BSScript_Variable_Assign(arRetVal, &tmp.v.type);
    }
    return true;
}

// sub_140a1e1b0  name: BSScript::NativeFunction1<BGSShaderParticleGeometryData,void,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<BGSShaderParticleGeometryData,void,float>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting destructor: base dtor, then optional free of 0x58-byte object when flag bit0 set; returns this.
NativeFunction1* NativeFunction1::DeletingDtor_BGSShaderParticleGeometryData(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a1e1b0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a1e3d0  name: BSScript::NativeFunction1<BGSShaderParticleGeometryData,void,float>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction1@VBGSShaderParticleGeometryData@@XM@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction1@VBGSShaderParticleGeometryData@@XM@BSScript)
// sub_140a1e3d0: computes a float key from a6's record (type 4 -> float at +8), then tail-calls sub_140a1e1f0.
unsigned int NativeFunction1::CallWithFloatParam(int* ctx /* src: GUESS (low) */, void* arg3 /* src: GUESS (low) */, unsigned arg4 /* src: GUESS (low) */, void* target /* src: GUESS (low) */, void** ref /* src: GUESS (medium) */) {
    SKD_FN(140a1e3d0);
    unsigned key = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)*ref, (unsigned long long)(ref));  // src: GUESS (medium)
    float keyValue;  // src: GUESS (medium)
    if (*((int*)ref + 0xE) != 0) {
        // record lookup only when the ref's slot at +0x38 is set
        Struct_140a1e3d0_entry* entry = (Struct_140a1e3d0_entry*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)*ref, ref, 0, key);  // src: GUESS (medium)
        unsigned type = entry->unk00;  // src: GUESS (medium)
        if (type < 0x10 && type == 4)
            keyValue = entry->unk08;
        else
            keyValue = 0.0f;
    } else {
        keyValue = 0.0f;
    }
    return (unsigned int)(unsigned char)(sub_140a1e1f0(ctx, *(void (**)(void*, unsigned, void*, float))(&this->stub), keyValue, arg3, arg4, (unsigned long long*)target));
}

// sub_140a1ea80  name: BSScript::NativeFunction1<BGSSoundCategory,void,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<BGSSoundCategory,void,float>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a1ea80: call base hook; if (flags & 1) run deleting-release with size 0x58; return self.
NativeFunction1* NativeFunction1::DeletingDtor_BGSSoundCategory(unsigned int flags) {
    SKD_FN(140a1ea80);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a215f0  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,void,TESQuest * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<BSScript::StaticFunctionTag,void,TESQuest * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a215f0: deleting-dtor shape; base dtor, then sized free (0x58) if flag bit 0 set; returns this.
NativeFunction1* NativeFunction1::DeletingDtor_Global_TESQuest(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a215f0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a21630  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,void,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<BSScript::StaticFunctionTag,void,bool>::`scalar deleting destructor', vtable sim 0.74)
// Calls sub_1414aa340(self); if (flag & 1) calls sub_1415a743c(self, 0x58) (deleting-dtor style); returns self.
NativeFunction1* NativeFunction1::DeletingDtor_Global_Bool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a21630);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 requests freeing the object itself (0x58 bytes)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a21670  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,bool,BSFixedString const & __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<BSScript::StaticFunctionTag,bool,BSFixedString const & __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a21670: base teardown via sub_1414aa340, then if (flag & 1) sized free (0x58) via sub_1415a743c; returns this.
NativeFunction1* NativeFunction1::DeletingDtor_Global_String_ToBool(unsigned int flag) {
    SKD_FN(140a21670);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a21ac0  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,void,TESQuest *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// Scaleform native callback wrapper that resolves a handle/object via DAT_1433d3750 and invokes callback +0x50.
char NativeFunction1::MarshallAndDispatch_Global_TESQuest(void* unusedArg /* src: GUESS (high) */, void* cbContext /* src: GUESS (medium) */, unsigned cbParam /* src: GUESS (medium) */, unsigned long long* outVariant /* src: GUESS (medium) */, void** frame /* src: GUESS (medium) */) {
    SKD_FN(140a21ac0);
    (void)unusedArg;
    unsigned varIdx = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)*frame, (unsigned long long)frame);  // src: GUESS (medium)
    Opaque_140a21ac0_cbArg4* cbArg4 = nullptr;  // src: GUESS (medium)
    if (*((unsigned*)frame + 14) > 0) {
        unsigned* valPtr = (unsigned*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)*frame, frame, nullptr, varIdx);  // src: GUESS (medium)
        if (GetValueType(valPtr) == 1) {
            BSScript__Object* obj1Raw = (BSScript__Object*)*(char**)sub_141490780(valPtr);  // src: GUESS (medium)
            if (obj1Raw) {
                SkyrimScript__HandlePolicy* scriptMgr = (SkyrimScript__HandlePolicy*)(*(void**)&BSScript_Object_pHandlePolicy);  // src: GUESS (medium)
                void** mgrVtbl = *(void***)scriptMgr;  // src: GUESS (medium)
                void* handle1 = BSScript_Object_GetHandle((char*)obj1Raw);  // src: GUESS (medium)
                typedef bool(__fastcall * Fn8)(void*, unsigned, void*);
                if (((bool (*)(void*, unsigned int, void*))((const SkyrimScript__HandlePolicy_vtbl*)mgrVtbl)->HandleIsType)(scriptMgr, 0x4D, handle1)) {  // class: GUESS (confidence: medium) (read, not recorded)
                    BSScript__Object* obj2Raw = (BSScript__Object*)*(char**)sub_141490780(valPtr);  // src: GUESS (medium)
                    if (obj2Raw) {
                        void* handle2 = BSScript_Object_GetHandle((char*)obj2Raw);  // src: GUESS (medium)
                        SkyrimScript__HandlePolicy* scriptMgr2 = (SkyrimScript__HandlePolicy*)(*(void**)&BSScript_Object_pHandlePolicy);  // src: GUESS (medium)
                        typedef bool(__fastcall * Fn10)(void*, void*);
                        if (scriptMgr2->IsHandleLoaded((uint64_t)handle2)) {
                            SkyrimScript__HandlePolicy* scriptMgr3 = (SkyrimScript__HandlePolicy*)(*(void**)&BSScript_Object_pHandlePolicy);  // src: GUESS (medium)
                            typedef void*(__fastcall * Fn40)(void*, unsigned, void*);
                            cbArg4 = (Opaque_140a21ac0_cbArg4*)scriptMgr3->GetObjectForHandle(0x4D, (uint64_t)handle2);
                        }
                    }
                }
            }
        }
    }

    typedef void(__fastcall * CallbackFn)(void*, unsigned, void*, void*);
    (((CallbackFn)this->stub))(cbContext, cbParam, nullptr, cbArg4);

    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > boot_tls2a08) {
        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant = 0;
            BSScript_LinkerProcessor_ConvertObjectVariables_static_qword = 0;
            crt_atexit(BSScript_Variant_AtExit);
            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }

    ScopedVariant tmp(&BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);  // src: GUESS (medium)
    BSScript_Variable_Assign(outVariant, &tmp.d0);
    return 1;
}

// sub_140a21cb0  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,void,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction1@UStaticFunctionTag@BSScript@@X_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction1@UStaticFunctionTag@BSScript@@X_N@BSScript)
// Scaleform native callback wrapper that extracts a boolean argument and invokes callback +0x50.
char NativeFunction1::MarshallAndDispatch_Global_Bool(void* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, void** arStackFrame /* name src: FO4_PDB */) {
    SKD_FN(140a21cb0);
    (void)arSelf;
    unsigned argIndex = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)*arStackFrame, (unsigned long long)arStackFrame);  // src: GUESS (medium)
    bool boolArg = false;  // src: GUESS (medium)
    if (*((unsigned*)arStackFrame + 14) > 0) {
        // GetStackFrameVariable fetches the argument slot at argIndex
        Struct_140a21cb0_argVal* argVal = (Struct_140a21cb0_argVal*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)*arStackFrame, arStackFrame, nullptr, argIndex);  // src: GUESS (medium)
        if (GetValueType_140a21cb0(&argVal->unk00) == 5) {
            boolArg = (argVal->unk08 != 0);
        }
    }

    typedef void(__fastcall * CallbackFn)(void*, unsigned, void*, bool);
    (((CallbackFn)this->stub))(arVM, auiStackID, nullptr, boolArg);

    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > boot_tls2a08) {
        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant = 0;
            BSScript_LinkerProcessor_ConvertObjectVariables_static_qword = 0;
            crt_atexit(BSScript_Variant_AtExit);
            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }

    ScopedVariant_140a21cb0 tmp(&BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);  // src: GUESS (low)
    BSScript_Variable_Assign(arRetVal, &tmp.d0);
    return 1;
}

// sub_140a21e10  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,bool,BSFixedString const &>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a21e10: dispatches a virtual call via a1+0x50, stores result into Variant at a5 and releases temp.
char NativeFunction1::InvokeVirtualBool(void* frame /* src: GUESS (low) */, void* target /* src: GUESS (low) */, unsigned slot /* src: GUESS (low) */, void* result /* src: GUESS (medium) */, unsigned long long* varRef__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* varRef = (BSScript__StackFrame*)varRef__p;
    SKD_FN(140a21e10);
    unsigned idx = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)varRef->parent, (unsigned long long)(varRef));  // src: GUESS (medium)
    void* arg;  // src: GUESS (medium)
    if (varRef->size) {
        Variant* variant = (Variant*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)varRef->parent, varRef, 0, idx);  // src: GUESS (medium) [retyped variant -> Variant: GUESS (confidence: low), read off the code]
        arg = sub_141490600(variant);
    } else {
        arg = InputEvent_QUserEvent_7eed0();
    }
    // function pointer stored at this+0x50 (not part of the NativeFunction1 header), called with the temp argument
    char callResult = (*(FunctionPointer<char(void*, unsigned, unsigned, void*, unsigned long long)>*)(&this->stub))(  // src: GUESS (low)
        target, slot, 0, arg, 0xFFFFFFFFFFFFFFFEULL);  // src: GUESS (medium)
    unsigned long long tmp[4];  // src: GUESS (medium)
    tmp[0] = 5;
    tmp[1] = callResult != 0;
    VarGuard_140a21e10 guard = {tmp};  // releases the temp Variant on scope exit (src: GUESS (low))
    BSScript_Variable_Assign((unsigned long long*)result, tmp);
    return 1;
}

// sub_140a29a20  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,void,unsigned int>::NativeFunction1<BSScript::StaticFunctionTag,void,unsigned int>  // src: FO4_PDB (BSScript::NativeFunction1<BSScript::StaticFunctionTag,void,unsigned int>::NativeFunction1<BSScript::StaticFunctionTag,void,unsigned int>, vtref sim 0.79)
NativeFunction1* NativeFunction1::Construct_140a29a20(void* name /* src: GUESS (medium) */, void* cls /* src: GUESS (medium) */, void* data /* src: GUESS (low) */) {
    SKD_FN(140a29a20);
    ((BSScript__NF_util__NativeFunctionBase*)this)->NativeFunctionBase_1414aa0f0((const char*)name, (const char*)cls, 1, 1);
    *((void**)this) = BSScript_NativeFunction1_BSScript_StaticFunctionTag_void_int_vftable;
    this->stub = data;  // offset 0x50 lies past the shared header prefix, so raw indexing is kept
    ModuleTlsBlock** tlsBase = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (low)
    int* tlsField = (int*)&tlsBase[(g_tls_index)]->allocTag;  // thread-local flag slot (src: GUESS (low))
    int savedValue = *tlsField;  // save and restore around the write below (src: GUESS (low))
    *tlsField = 0x14;
    *(void**)this->_retType = 0;
    unsigned long long pair = 0;  // low dword holds 3, high dword zero
    *(unsigned*)&pair = 3;
    ((Struct_140a29a20__descTable*)(*(void**)this->_descTable))->unk08 = pair;
    *tlsField = savedValue;
    return this;
}

// sub_140a29c10  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,void,bool>::NativeFunction1<BSScript::StaticFunctionTag,void,bool>  // src: FO4_PDB (BSScript::NativeFunction1<BSScript::StaticFunctionTag,void,bool>::NativeFunction1<BSScript::StaticFunctionTag,void,bool>, vtref sim 0.79)
NativeFunction1* NativeFunction1::Construct_140a29c10(const char* name, const char* cls, void* userData /* src: GUESS (low) */) {
    SKD_FN(140a29c10);
    ((BSScript__NF_util__NativeFunctionBase*)this)->NativeFunctionBase_1414aa0f0(name, cls, 1, 1);
    (*(void**)this) = BSScript_NativeFunction1_BSScript_StaticFunctionTag_void_bool_vftable;
    this->stub = userData;  // no header member at +0x50
    ModuleTlsBlock** tlsArr = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) (thread-local storage array)
    unsigned* slot = &tlsArr[g_tls_index]->allocTag;  // src: GUESS (medium) (per-thread state word)
    unsigned saved = *slot;  // src: GUESS (medium) (previous slot value, restored at end)
    unsigned long long packedValue = 0;  // src: GUESS (low) (packed 32-bit value stored below)
    *(unsigned*)&packedValue = 5;
    *slot = 0x14;
    (*(unsigned long long*)&this->_retType) = 0;
    *(unsigned long long*)&((Struct_140a0b670*)(*(char**)&this->_descTable))->second = packedValue;
    *slot = saved;
    return this;
}

// sub_140a2a530  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,int,BSFixedString const & __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<BSScript::StaticFunctionTag,int,BSFixedString const & __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a2a530: scalar deleting destructor (base dtor, optional sized delete of 0x58-byte object, returns this)
NativeFunction1* NativeFunction1::DeletingDtor_Global_String_ToInt(unsigned int flags) {
    SKD_FN(140a2a530);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a2a570  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,int,unsigned int>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// sub_140a2a570: calls sub_1414aa340(self); if (flags & 1) releases self with size 0x58; returns self.
NativeFunction1* NativeFunction1::DeletingDtor_Global_UInt_ToInt(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a2a570);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of flags requests freeing the 0x58-byte object
    if ((flags & 1) != 0)
        sub_1415a743c_s(this, 0x58);
    return this;
}

// sub_140a2a5b0  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,unsigned int,unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<BSScript::StaticFunctionTag,unsigned int,unsigned int>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a2a5b0: call base teardown; if flag bit0 set, call deleting-free with size 0x58; return this
NativeFunction1* NativeFunction1::DeletingDtor_Global_UInt_ToUInt(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a2a5b0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a2a5f0  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,float,BSFixedString const & __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<BSScript::StaticFunctionTag,float,BSFixedString const & __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a2a5f0: call sub_1414aa340(this); if (flag & 1) sub_1415a743c(this, 0x58); return this.
NativeFunction1* NativeFunction1::DeletingDtor_Global_String_ToFloat(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a2a5f0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a2a670  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,void,int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<BSScript::StaticFunctionTag,void,int>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction1* NativeFunction1::DeletingDtor_Global_Int(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a2a670);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a2a6b0  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,void,unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<BSScript::StaticFunctionTag,void,unsigned int>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a2a6b0: scalar deleting dtor (base teardown, optional sized free of 0x58 bytes, returns this)
NativeFunction1* NativeFunction1::DeletingDtor_Global_UInt(unsigned int flags) {
    SKD_FN(140a2a6b0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a2a6f0  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,void,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<BSScript::StaticFunctionTag,void,float>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a2a6f0: scalar deleting dtor thunk (base dtor, optional free of 0x58-byte object, return this)
NativeFunction1* NativeFunction1::DeletingDtor_Global_Float(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(140a2a6f0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 selects whether the 0x58-byte object is freed after the base dtor
    if ((freeMemory & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a2a730  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,void,Actor * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<BSScript::StaticFunctionTag,void,Actor * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a2a730: scalar deleting destructor for 0x58-byte object (runs dtor body, frees if flags&1, returns this)
NativeFunction1* NativeFunction1::DeletingDtor_Global_Actor(unsigned int flags) {
    SKD_FN(140a2a730);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a2a770  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,void,TESImageSpaceModifier *>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of BSScript::IFunction; 288 of 288 other functions with a known name in this slot have it)
// Deleting-dtor shape: run base dtor body, conditionally sized-free self (0x58), return self.
NativeFunction1* NativeFunction1::DeletingDtor_Global_TESImageSpaceModifier(unsigned int flag) {
    SKD_FN(140a2a770);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flag & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a2a7b0  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,void,TESObjectREFR * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<BSScript::StaticFunctionTag,void,TESObjectREFR * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction1* NativeFunction1::DeletingDtor_Global_TESObjectREFR(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a2a7b0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a2a7f0  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,void,TESWordOfPower *>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// sub_140a2a7f0: scalar deleting dtor wrapper (base dtor, optional sized free of 0x58 bytes), returns this
NativeFunction1* NativeFunction1::DeletingDtor_Global_TESWordOfPower(unsigned int flags) {
    SKD_FN(140a2a7f0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a2a830  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,bool,unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<BSScript::StaticFunctionTag,bool,unsigned int>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting dtor: base dtor, then sized delete (size 0x58) if flag bit 0 is set; returns this.
NativeFunction1* NativeFunction1::DeletingDtor_Global_UInt_ToBool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a2a830);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a2a870  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,bool,TESWordOfPower *>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// sub_140a2a870: scalar deleting destructor; runs base dtor, frees (size 0x58) if flags&1, returns this.
NativeFunction1* NativeFunction1::DeletingDtor_Global_TESWordOfPower_ToBool(unsigned int flags) {
    SKD_FN(140a2a870);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a2b960  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,int,BSFixedString const &>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a2b960: dispatches via a1->vfn[+0x50] with result pair {3, ret} to sub_141491b00 / sub_141491a00; returns 1.
char NativeFunction1::MarshallAndDispatch_Global_String_ToInt(void* reserved /* src: GUESS (low) */, void* target /* src: GUESS (medium) */, unsigned flags /* src: GUESS (low) */, void* out /* src: GUESS (medium) */, char* src__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* src = (BSScript__StackFrame*)src__p;
    SKD_FN(140a2b960);
    unsigned index;  // src: GUESS (medium)
    void* value;  // src: GUESS (medium)
    unsigned ret;  // src: GUESS (medium)
    PairGuard guard;  // src: GUESS (medium)
    index = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)src->parent, (unsigned long long)src);
    if (src->size) {
        long long pair = BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)src->parent, src, 0, index);  // src: GUESS (medium)
        value = sub_141490600((Variant*)pair);
    } else {
        value = InputEvent_QUserEvent_7eed0();
    }
    // vfn slot at +0x50 returns the result code stored in the pair
    ret = (*(FunctionPointer<unsigned(void*, unsigned, unsigned, void*, unsigned long long)>*)(&this->stub))(
        target, flags, 0, value, 0xFFFFFFFFFFFFFFFEULL);
    guard.d[0] = 3;
    guard.d[1] = ret;
    BSScript_Variable_Assign((unsigned long long*)out, guard.d);
    return 1;
}

// sub_140a2ba30  name: BSScript::NativeFunction1<StaticFunctionTag,int,unsigned int>::MarshallAndDispatch  // src: COMMONLIB (NativeFunctionBase vtable slot 0x16: bool MarshallAndDispatch(Variable& a_baseValue, VirtualMachine& a_vm, VMStackID a_stackID, Variable& a_resultValue, const StackFrame& a_frame) const; class from the RTTI of vtbl_1419a1298)
// Unpacks argument 0 as a UInt32 (Int variable clamped at 0), calls the native at +0x50 with a null static tag and
// packs the 32-bit result as an Int Variable (type 3, value zero-extended).
bool NativeFunction1::MarshallAndDispatch_Global_UInt_ToInt(unsigned* base /* src: GUESS (low) */, char* vm /* src: GUESS (medium) */, unsigned stackId /* src: GUESS (medium) */, unsigned long long* retVal /* src: GUESS (medium) */, char** frame /* src: GUESS (medium) */) {
    SKD_FN(140a2ba30);
    unsigned first = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)*frame, (unsigned long long)frame);  // src: GUESS (medium) first frame variable index
    unsigned arg0;  // src: GUESS (high) argument 0 of the native call
    if (((Struct_140a0f880_arStackFrame*)frame)->unk38 > 0)
        arg0 = VarUInt_140a2ba30((Variant_140a2ba30*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)*frame, frame, nullptr, first));
    else
        arg0 = 0;
    typedef unsigned (*Callback)(char*, unsigned, void*, unsigned);
    unsigned r = (((Callback)this->stub))(vm, stackId, nullptr, arg0);  // src: GUESS (medium) native return value
    {
        TempVar_140a2ba30 tmp;  // src: GUESS (high) result Variant_140a2ba30, destroyed on scope exit
        tmp.v.type = 0;
        *(unsigned*)&tmp.v.type = 3;
        tmp.v.val = r;
        BSScript_Variable_Assign(retVal, &tmp.v.type);
    }
    return true;
}

// sub_140a2bb40  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,unsigned int,unsigned int>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction1@UStaticFunctionTag@BSScript@@II@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, pair by vtable; it stands only in the vtables of this class and of those that derive from it; CommonLib: BSScript::NativeFunction1<StaticFunctionTag,unsigned int,unsigned int>::MarshallAndDispatch)
// Unpacks argument 0 as a UInt32 (Int variable clamped at 0), calls the native at +0x50 with a null static tag and
// packs the 32-bit result as an Int Variable (type 3, value zero-extended).
bool NativeFunction1::MarshallAndDispatch_Global_UInt_ToUInt(unsigned* arSelf /* name src: FO4_PDB */, char* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, char** arStackFrame /* name src: FO4_PDB */) {
    SKD_FN(140a2bb40);
    unsigned first = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)*arStackFrame, (unsigned long long)arStackFrame);  // src: GUESS (low) (first stack frame variable slot)
    unsigned arg0;  // src: GUESS (medium) (native argument 0, UInt32)
    if (((Struct_140a0f880_arStackFrame*)arStackFrame)->unk38 > 0)
        arg0 = VarUInt_140a2bb40((Variant_140a2bb40*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)*arStackFrame, arStackFrame, nullptr, first));
    else
        arg0 = 0;
    typedef unsigned (*Callback)(char*, unsigned, void*, unsigned);
    unsigned nativeResult = (((Callback)this->stub))(arVM, auiStackID, nullptr, arg0);  // src: GUESS (medium) (native return value)
    {
        // Result is written back as an Int Variable (type 3).
        TempVar_140a2bb40 tmp;  // src: GUESS (medium) (scoped Variant_140a2bb40 holding the packed result)
        tmp.v.type = 0;
        *(unsigned*)&tmp.v.type = 3;
        tmp.v.val = nativeResult;
        BSScript_Variable_Assign(arRetVal, &tmp.v.type);
    }
    return true;
}

// sub_140a2bc50  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,float,BSFixedString const &>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a2bc50: evaluates a float-returning vfunc on a1 with a derived object, packs the float into a Variant and forwards it to sub_141491b00; returns true.
char NativeFunction1::MarshallAndDispatch_140a2bc50(void* unusedA2 /* src: GUESS (low) */, void* target /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */, void* dst /* src: GUESS (high) */, void* src__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* src = (BSScript__StackFrame*)src__p;
    SKD_FN(140a2bc50);
    Guard_140a2bc50 g;  // src: GUESS (low) -- scratch Variant, cleared on scope exit
    unsigned slot = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)src->parent, (unsigned long long)src);  // src: GUESS (low)
    void* value;  // src: GUESS (medium)
    if (src->size) {
        Variant* handle = reinterpret_cast<Variant*>(BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)src->parent, src, 0, slot));  // src: GUESS (low) [retyped handle -> Variant: GUESS (confidence: low), read off the code]
        value = sub_141490600(handle);
    } else {
        value = InputEvent_QUserEvent_7eed0();
    }
    float result = (*(FunctionPointer<float(void*, unsigned, int, void*)>*)(&this->stub))(target, index, 0, value);  // src: GUESS (medium)
    unsigned resultBits = *(unsigned*)&result;  // src: GUESS (medium)
    g.d[0] = 4;
    g.d[1] = resultBits;
    BSScript_Variable_Assign((unsigned long long*)dst, g.d);
    return 1;
}

// sub_140a2be10  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,void,int>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction1@UStaticFunctionTag@BSScript@@XH@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction1@UStaticFunctionTag@BSScript@@XH@BSScript)
// Papyrus native static function thunk (void return, 1 int arg)
bool NativeFunction1::MarshallAndDispatch_140a2be10(void* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned int auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, char** arStackFrame /* name src: FO4_PDB */) {
    SKD_FN(140a2be10);
    (void)arSelf;
    // Resolve the first VM argument before calling the native function
    unsigned int idx /* src: GUESS (medium) */ = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)*arStackFrame, (unsigned long long)arStackFrame);
    unsigned int arg0 /* src: GUESS (medium) */ = 0;
    if (*((unsigned int*)arStackFrame + 14) > 0) {
        int* var /* src: GUESS (medium) */ = (int*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)*arStackFrame, arStackFrame, 0, idx);
        unsigned int varType /* src: GUESS (medium) */ = *var;
        if (varType >= 0x10) {
            bool isObj = (varType - 0xB) <= 4 || (varType & 1) != 0;
            varType = isObj ? 0xB : 1;
        }
        arg0 = (varType == 3) ? (unsigned int)var[2] : 0;
    }

    typedef void(__fastcall * Fn)(void*, unsigned int, void*, unsigned int);
    // Native function pointer is stored on the object itself
    Fn nativeFn /* src: GUESS (medium) */ = (Fn)this->stub;
    nativeFn(arVM, auiStackID, 0, arg0);

    // One-time initialisation guarded by a thread-local comparison
    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > boot_tls2a08) {
        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant = 0;
            BSScript_LinkerProcessor_ConvertObjectVariables_static_qword = 0;
            crt_atexit(BSScript_Variant_AtExit);
            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }

    Variant_140a2be10 tmp(&BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
    BSScript_Variable_Assign(arRetVal, (unsigned long long*)&tmp);
    return true;
}

// sub_140a2bf70  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,void,unsigned int>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction1@UStaticFunctionTag@BSScript@@XI@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction1@UStaticFunctionTag@BSScript@@XI@BSScript)
// sub_140a2bf70 -- BSScript::NativeFunction1<StaticFunctionTag, void, int>::Run: reads argument 0 of the stack frame
// a6 (sub_14149e7f0 / sub_14149e860; an int when its type is 3, negative values clamped to 0, else 0), calls the
// native callback (a1+0x50)(vm a3, stack id a4, nullptr, arg) and returns None: the lazily constructed static
// Variable DAT_143259160 is copied into the result a5 (sub_141491b00). An unwritten trap stub until 2026-11-12
// (route.txt).
bool NativeFunction1::Run(void* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, char* arStackFrame__p /* name src: FO4_PDB */) {
    BSScript__StackFrame* arStackFrame = (BSScript__StackFrame*)arStackFrame__p;
    SKD_FN(140a2bf70);
    (void)arSelf;
    unsigned argIndex = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)arStackFrame->parent, (unsigned long long)arStackFrame);  // src: GUESS (medium)
    int intArg = 0;  // src: GUESS (medium)
    if (arStackFrame->size) {
        unsigned* var = (unsigned*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)arStackFrame->parent, arStackFrame, 0, argIndex);  // src: GUESS (medium)
        unsigned varType = *var;  // src: GUESS (medium)
        unsigned typeTag = varType;  // src: GUESS (medium)
        if (varType >= 0x10)
            typeTag = ((varType - 0xb) <= 4 || (varType & 1)) ? 0xb : 1;
        if (typeTag == 3) {
            int intValue = var[2];  // src: GUESS (medium)
            intArg = intValue >= 0 ? intValue : 0;
        }
    }
    (*(FunctionPointer<void(void*, unsigned, void*, int)>*)(&this->stub))(arVM, auiStackID, nullptr, intArg);
    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > boot_tls2a08) {
        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant = 0;
            BSScript_LinkerProcessor_ConvertObjectVariables_static_qword = 0;
            crt_atexit(dtor_1417ad9c0);
            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }
    unsigned long long noneVar[2];  // src: GUESS (medium) -- the None Variable value
    noneVar[0] = 0;
    *(unsigned*)noneVar = 0;
    noneVar[1] = 0;
    BSScript_Variable_Assign(noneVar, &BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
    BSScript_Variable_Assign(arRetVal, noneVar);
    BSScript_Variable_Cleanup((Variant*)noneVar);
    return true;
}

// sub_140a2c0e0  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,void,float>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction1@UStaticFunctionTag@BSScript@@XM@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction1@UStaticFunctionTag@BSScript@@XM@BSScript)
// sub_140a2c0e0: calls a1->fn(a3,a4,0,f) after variant tag probe, guarded static init and variant copy into a5; returns 1
char NativeFunction1::MarshallAndDispatch_Global_Float(void* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, void* arRetVal /* name src: FO4_PDB */, char* arStackFrame__p /* name src: FO4_PDB */) {
    BSScript__StackFrame* arStackFrame = (BSScript__StackFrame*)arStackFrame__p;
    SKD_FN(140a2c0e0);
    Var tmp;  // src: GUESS (medium)
    unsigned varIdx = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)arStackFrame->parent, (unsigned long long)arStackFrame);  // src: GUESS (medium)
    float value;  // src: GUESS (medium)
    if (arStackFrame->size) {
        Struct_1409fe3c0_frameVar* varPtr = (Struct_1409fe3c0_frameVar*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)arStackFrame->parent, arStackFrame, 0, varIdx);  // src: GUESS (medium)
        unsigned tag = varPtr->unk00;  // src: GUESS (medium)
        if (tag >= 0x10) {
            bool isNumericTag = (tag - 0xb <= 4) || (tag & 1);  // src: GUESS (low)
            tag = isNumericTag ? 0xb : 1;
        }
        if (tag == 4)
            value = varPtr->unk08;
        else
            value = 0.0f;
    } else {
        value = 0.0f;
    }
    ((void (*)(void*, unsigned, unsigned, float))(this->stub))(arVM, auiStackID, 0u, value);
    // TLS slot lookup for the guarded one-time init below
    unsigned tlsIndex = g_tls_index;  // src: GUESS (medium)
    Struct_1409fe3c0_tls* tlsBlock = (Struct_1409fe3c0_tls*)*(char**)((char*)__readgsqword(0x58) + (unsigned long long)tlsIndex * 8);  // src: GUESS (medium)
    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > tlsBlock->unk2A08) {
        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant = 0;
            BSScript_LinkerProcessor_ConvertObjectVariables_static_qword = 0;
            crt_atexit(dtor_1417ad9c0);
            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }
    tmp.q[0] = 0;
    *(unsigned*)&tmp.q[0] = 0;
    tmp.q[1] = 0;
    BSScript_Variable_Assign(tmp.q, &BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
    BSScript_Variable_Assign((unsigned long long*)arRetVal, tmp.q);
    return 1;
}

// sub_140a2c430  name: BSScript::NativeFunction1<StaticFunctionTag,void,TESImageSpaceModifier*>::MarshallAndDispatch  // src: COMMONLIB (NativeFunctionBase vtable slot 0x16: bool MarshallAndDispatch(Variable& a_baseValue, VirtualMachine& a_vm, VMStackID a_stackID, Variable& a_resultValue, const StackFrame& a_frame) const; class from the RTTI of vtbl_1419a0ed8)
// Unpacks argument 0 as a TESImageSpaceModifier* (object Variable -> handle -> handle policy DAT_1433d3750, form
// type 0x5a), calls the native at +0x50 with a null static tag and stores the None Variable (inlined magic static).
bool NativeFunction1::MarshallAndDispatch_Global_TESImageSpaceModifier(unsigned* base /* src: GUESS (medium) */, char* vm /* src: GUESS (medium) */, unsigned stackId /* src: GUESS (medium) */, unsigned long long* retVal /* src: GUESS (medium) */, char** frame /* src: GUESS (medium) */) {
    SKD_FN(140a2c430);
    unsigned first = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)*frame, (unsigned long long)frame);  // src: GUESS (medium) first stack variable index
    Opaque_140a2c430_arg0* arg0;  // src: GUESS (low) unpacked argument 0 handle
    if (((Struct_140a0f880_arStackFrame*)frame)->unk38 > 0) {
        Variant_140a2c430* v = (Variant_140a2c430*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)*frame, frame, nullptr, first);  // src: GUESS (medium) argument 0 Variable
        arg0 = 0;
        if (VarKind_140a2c430(v) == 1) {
            BSScript__Object* obj = (BSScript__Object*)*(char**)sub_141490780((unsigned*)v);  // src: GUESS (medium) argument object
            if (obj) {
                char* vt = *(char**)(*(void**)&BSScript_Object_pHandlePolicy);  // src: GUESS (low) handle policy vtable
                void* handle = BSScript_Object_GetHandle((char*)obj);  // src: GUESS (medium) object handle
                if (((bool (*)(void*, unsigned int, void*))((const SkyrimScript__HandlePolicy_vtbl*)vt)->HandleIsType)(BSScript_Object_pHandlePolicy, 0x5a, handle)) {
                    obj = (BSScript__Object*)*(char**)sub_141490780((unsigned*)v);
                    if (obj) {
                        void* h = BSScript_Object_GetHandle((char*)obj);  // src: GUESS (low) object handle
                        if (((SkyrimScript__HandlePolicy*)(*(void**)&BSScript_Object_pHandlePolicy))->IsHandleLoaded((uint64_t)h))
                            arg0 = (Opaque_140a2c430_arg0*)((void* (*)(void*, unsigned, void*))(*(const BSScript__IObjectHandlePolicy_vtbl**)BSScript_Object_pHandlePolicy)->GetObjectForHandle)(BSScript_Object_pHandlePolicy, 0x5a, h);  // class: GUESS (confidence: medium) (read, not recorded)
                    }
                }
            }
        }
    } else {
        arg0 = 0;
    }
    typedef void (*Callback)(char*, unsigned, void*, void*);
    (((Callback)this->stub))(vm, stackId, nullptr, arg0);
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
        TempVar_140a2c430 tmp;  // src: GUESS (medium) temporary None Variable copy
        tmp.v.type = 0;
        *(unsigned*)&tmp.v.type = 0;
        tmp.v.val = 0;
        BSScript_Variable_Assign(&tmp.v.type, &BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
        BSScript_Variable_Assign(retVal, &tmp.v.type);
    }
    return true;
}

// sub_140a2c860  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,bool,unsigned int>::MarshallAndDispatch  // src: GUESS (confidence: high) (by vtable slot: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a2c860: query via a1+0x50 callee, build 2-slot Variant {5, ok}, pass to sub_141491b00, dtor via sub_141491a00.
char NativeFunction1::ExecuteIntArgQuery(void* ctx /* src: GUESS (low) */, void* queryObj /* src: GUESS (low) */, unsigned queryArg /* src: GUESS (low) */, unsigned long long* dst /* src: GUESS (medium) */, unsigned long long* frame__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* frame = (BSScript__StackFrame*)frame__p;
    SKD_FN(140a2c860);
    Variant_140a2c860 result;  // src: GUESS (medium)
    unsigned varIdx = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)frame->parent, (unsigned long long)frame);  // src: GUESS (medium)
    long long slot = 0;  // src: GUESS (medium)
    if (frame->size) {
        int* var = (int*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)frame->parent, frame, nullptr, varIdx);  // src: GUESS (medium)
        int varType = *var;  // src: GUESS (low)
        if ((unsigned)varType >= 0x10) {
            bool isWantedType = (unsigned)(varType - 0xB) <= 4 || (varType & 1) != 0;  // src: GUESS (low)
            varType = 1;
            if (isWantedType) varType = 0xB;
        }
        if (varType == 3) {
            int payload = var[2];  // src: GUESS (low)
            slot = 0;
            if (payload >= 0) slot = (unsigned)payload;
        } else {
            slot = 0;
        }
    } else {
        slot = 0;
    }
    char queryResult = ((char (*)(void*, unsigned, unsigned, unsigned))(this->stub))(queryObj, queryArg, 0, slot);  // src: GUESS (medium)
    result.d[0] = 5;
    result.d[1] = (queryResult != 0);
    BSScript_Variable_Assign(dst, result.d);
    return 1;
}

// sub_140a2c970  name: BSScript::NativeFunction1<StaticFunctionTag,bool,TESWordOfPower*>::MarshallAndDispatch  // src: COMMONLIB (NativeFunctionBase vtable slot 0x16: bool MarshallAndDispatch(Variable& a_baseValue, VirtualMachine& a_vm, VMStackID a_stackID, Variable& a_resultValue, const StackFrame& a_frame) const; class from the RTTI of vtbl_1419a0998)
// Unpacks argument 0 (TESWordOfPower*) with sub_140a2aef0, calls the native at +0x50 with a null static tag and
// packs its bool result into the result Variable.
bool NativeFunction1::MarshallAndDispatch_Global_TESWordOfPower_ToBool(unsigned* base /* src: GUESS (low) */, char* vm /* src: GUESS (medium) */, unsigned stackId /* src: GUESS (medium) */, unsigned long long* retVal /* src: GUESS (medium) */, char** frame /* src: GUESS (medium) */) {
    SKD_FN(140a2c970);
    unsigned first = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)*frame, (unsigned long long)frame);  // src: GUESS (medium) first frame variable index
    long long arg0 = BSScript_TypeTraits_TESWordOfPower_GetFromStackFrame(frame, 0, first, vm);  // src: GUESS (medium) unpacked TESWordOfPower* argument
    typedef bool (*Callback)(char*, unsigned, void*, long long);
    bool nativeResult = (((Callback)this->stub))(vm, stackId, nullptr, arg0);  // src: GUESS (medium) native call result
    {
        TempVar_140a2c970 tmp;  // src: GUESS (high) scoped result Variable, released by destructor
        tmp.v.type = 0;
        *(unsigned*)&tmp.v.type = 5;
        tmp.v.val = nativeResult != 0;
        BSScript_Variable_Assign(retVal, &tmp.v.type);
    }
    return true;
}

// sub_140a2ef90  name: BSScript::NativeFunction1<IngredientItem,void,unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<IngredientItem,void,unsigned int>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction1* NativeFunction1::DeletingDtor_IngredientItem(unsigned int deleteFlag /* src: GUESS (high) */) {
    SKD_FN(140a2ef90);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 set: free the object (0x58 bytes) after base cleanup
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a2f3c0  name: BSScript::NativeFunction1<IngredientItem,void,unsigned int>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction1@VIngredientItem@@XI@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction1@VIngredientItem@@XI@BSScript)
// sub_140a2f3c0: Papyrus native method binder thunk (void(self, uint))
unsigned int NativeFunction1::CallNativeMethod(int* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned int auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, char** arStackFrame /* name src: FO4_PDB */) {
    SKD_FN(140a2f3c0);
    unsigned int base = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)*arStackFrame, (unsigned long long)arStackFrame);  // src: GUESS (low)
    unsigned int varCount;  // src: GUESS (low)
    if (((Struct_140a0f880_arStackFrame*)arStackFrame)->unk38 > 0) {
        int* var = (int*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)*arStackFrame, arStackFrame, nullptr, base);  // src: GUESS (low)
        int intVal = (GetVarType_140a2f3c0(var) == 3) ? var[2] : 0;  // src: GUESS (low)
        varCount = 0;
        if (intVal >= 0)
            varCount = intVal;
    } else {
        varCount = 0;
    }

    typedef void(__fastcall * CallbackFn)(void*, unsigned int, long long, unsigned int);
    CallbackFn callback = (CallbackFn)this->stub;  // src: GUESS (medium)
    bool ok = true;  // src: GUESS (medium)
    long long boundObj = sub_140a2efd0(arSelf);  // src: GUESS (low)
    if (boundObj != 0) {
        callback(arVM, auiStackID, boundObj, varCount);
    } else {
        ok = false;
    }

    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > boot_tls2a08) {
        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant = 0;
            BSScript_LinkerProcessor_ConvertObjectVariables_static_qword = 0;
            crt_atexit(BSScript_Variant_AtExit);
            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }

    Variant_140a2f3c0 tmp(&BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);  // src: GUESS (low)
    BSScript_Variable_Assign(arRetVal, &tmp.a);
    return (unsigned int)(bool)(ok);
}

// sub_140a2fed0  name: BSScript::NativeFunction1<BGSListForm,int,TESForm * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<BGSListForm,int,TESForm * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a2fed0: calls sub_1414aa340(self); if (flag & 1) sub_1415a743c(self, 0x58); returns self
NativeFunction1* NativeFunction1::DeletingDtor_BGSListForm_TESForm_ToInt(unsigned int flag /* src: GUESS (medium) */) {
    SKD_FN(140a2fed0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a2ff50  name: BSScript::NativeFunction1<BGSListForm,void,TESForm * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<BGSListForm,void,TESForm * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// Calls sub_1414aa340(self); if (flag & 1) sub_1415a743c(self, 0x58); returns self.
NativeFunction1* NativeFunction1::DeletingDtor_BGSListForm_TESForm(unsigned int flag) {
    SKD_FN(140a2ff50);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of flag: also release the 0x58-byte object (scalar deleting form)
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a2ff90  name: BSScript::NativeFunction1<BGSListForm,bool,TESForm * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<BGSListForm,bool,TESForm * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a2ff90: scalar deleting destructor (base dtor, then free 0x58-byte object if flag bit 0 set); returns this.
NativeFunction1* NativeFunction1::DeletingDtor_BGSListForm_TESForm_ToBool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a2ff90);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a30530  name: BSScript::NativeFunction1<BGSListForm,void,TESForm *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// Papyrus native-call thunk for a void native taking one object-like arg: fetches arg0 with sub_140a0dee0,
// resolves self with sub_140a2ffd0(a2, a3) and calls the bound native (a1+0x50)(vm, stackId, obj, arg0).
// The "None" return Variant comes from a magic-static Variant pair (DAT_143259160/68, guard DAT_143259170).
unsigned int NativeFunction1::MarshallAndDispatch_BGSListForm_TESForm(void* objHandle /* src: GUESS (low) */, void* vm /* src: GUESS (medium) */, unsigned int stackId /* src: GUESS (high) */, unsigned long long* result /* src: GUESS (medium) */, void** stackArgs /* src: GUESS (low) */) {
    SKD_FN(140a30530);
    unsigned int argTag = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)*stackArgs, (unsigned long long)stackArgs);  // src: GUESS (low)
    long long arg0 = BSScript_TypeTraits_TESForm_GetFromStackFrame(stackArgs, 0, argTag, vm);  // src: GUESS (medium)
    void (*nativeFn)(void*, unsigned int, long long, long long) =  // src: GUESS (medium)
        *(void (**)(void*, unsigned int, long long, long long))(&this->stub);
    unsigned char invoked = 1;  // src: GUESS (medium)
    long long obj = BSScript_TypeTraits_BGSListForm_ExtractFromVariable(objHandle, vm);  // src: GUESS (high)
    if (obj)
        nativeFn(vm, stackId, obj, arg0);
    else
        invoked = 0;
    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > boot_tls2a08) {
        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant = 0;
            BSScript_LinkerProcessor_ConvertObjectVariables_static_qword = 0;
            crt_atexit(BSScript_Variant_AtExit);
            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }
    Var_140a30530 none;  // src: GUESS (medium)
    none.d[0] = 0;
    none.d[1] = 0;
    BSScript_Variable_Assign(none.d, &BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
    BSScript_Variable_Assign(result, none.d);
    return (unsigned int)(unsigned char)(invoked);
}

// sub_140a30670  name: BSScript::NativeFunction1<BGSListForm,bool,TESForm *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
char NativeFunction1::MarshallAndDispatch_BGSListForm_TESForm_ToBool(int* lookup /* src: GUESS (low) */, void* key /* src: GUESS (medium) */, unsigned int arg /* src: GUESS (low) */, unsigned long long* result /* src: GUESS (medium) */, unsigned long long* handle__p /* src: GUESS (low) */) {
    BSScript__StackFrame* handle = (BSScript__StackFrame*)handle__p;
    SKD_FN(140a30670);
    unsigned int id = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)handle->parent, (unsigned long long)(handle));  // src: GUESS (medium)
    TESForm* resolved = (TESForm*)((void* (*)(unsigned long long* self, unsigned int z, unsigned int id, void* p))BSScript_TypeTraits_TESForm_GetFromStackFrame)((unsigned long long*)handle, 0, id, key);  // src: GUESS (low)
    // callback slot is at +0x50, past the end of the NativeFunction1 header
    unsigned char (*callback)(void*, unsigned int, void*, void*) =  // src: GUESS (medium)
        *(unsigned char (**)(void*, unsigned int, void*, void*))(&this->stub);
    BGSListForm* found = (BGSListForm*)((void* (*)(int* a, void* b))BSScript_TypeTraits_BGSListForm_ExtractFromVariable)(lookup, key);  // src: GUESS (medium)
    if (found) {
        unsigned long long value[4];  // src: GUESS (medium)
        value[0] = 5;  // Variant tag for a bool result
        value[1] = callback(key, arg, found, resolved) != 0;
        BSScript_Variable_Assign(result, value);
        BSScript_Variable_Cleanup((Variant*)value);
        return 1;
    }
    return 0;
}

// sub_140a315e0  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,int,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<BSScript::StaticFunctionTag,int,float>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a315e0: calls sub_1414aa340(self); if (flags & 1) sub_1415a743c(self, 0x58); returns self.
NativeFunction1* NativeFunction1::DeletingDtor_Global_Float_ToInt(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(140a315e0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a31620  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,float,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<BSScript::StaticFunctionTag,float,float>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a31620: scalar deleting destructor; base dtor, then sized free if flag bit0 set; returns this.
NativeFunction1* NativeFunction1::DeletingDtor_Global_Float_ToFloat(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140a31620);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit0 requests the sized free (0x58 bytes)
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a316d0  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,int,float>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction1@UStaticFunctionTag@BSScript@@HM@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction1@UStaticFunctionTag@BSScript@@HM@BSScript)
// sub_140a316d0: conditional tag-check of a cached record, then indirect callback via obj+0x50 and Variant emit.
char NativeFunction1::MarshallAndDispatch_140a316d0(void* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, char** arStackFrame /* name src: FO4_PDB */) {
    SKD_FN(140a316d0);
    try {
        unsigned recordIdx = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)*arStackFrame, (unsigned long long)arStackFrame);  // src: GUESS (medium)
        float sample;  // src: GUESS (medium)
        // gate: only read a stack-frame variable when the record count at +0x38 is positive
        if (((Struct_140a0f880_arStackFrame*)arStackFrame)->unk38 > 0) {
            Struct_1409fe3c0_frameVar* value = (Struct_1409fe3c0_frameVar*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)*arStackFrame, arStackFrame, 0, recordIdx);  // src: GUESS (medium)
            unsigned tag = value->unk00;  // src: GUESS (medium)
            unsigned kind;  // src: GUESS (medium)
            // tags >= 0x10 are folded into a small class index before the float check
            if (tag < 0x10)
                kind = tag;
            else
                kind = ((tag - 0xb) <= 4 || (tag & 1)) ? 0xb : 1;
            if (kind == 4)
                sample = value->unk08;
            else
                sample = 0.0f;
        } else {
            sample = 0.0f;
        }
        // callback through the object's vtable-style slot at +0x50
        unsigned result = (*(FunctionPointer<unsigned(void*, unsigned, void*, float)>*)(&this->stub))(arVM, auiStackID, 0, sample);  // src: GUESS (medium)
        unsigned long long out[4];  // src: GUESS (medium)
        out[0] = 3;
        out[1] = result;
        BSScript_Variable_Assign(arRetVal, out);
        BSScript_Variable_Cleanup((Variant*)out);
        return 1;
    } catch (...) {
        throw;
    }
}

// sub_140a317c0  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,float,float>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction1@UStaticFunctionTag@BSScript@@MM@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction1@UStaticFunctionTag@BSScript@@MM@BSScript)
// sub_140a317c0: fetch float default from variant (tag 4), call object fn at +0x50, push float result into Variant and release.
char NativeFunction1::MarshallAndDispatch_140a317c0(void* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */) {
    BSScript__StackFrame* arStackFrame = (BSScript__StackFrame*)arStackFrame__p;
    SKD_FN(140a317c0);
    VarGuard_140a317c0 valueGuard;  // src: GUESS (medium) holds the temporary result Variant
    unsigned varIdx = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)arStackFrame->parent, (unsigned long long)(arStackFrame));  // src: GUESS (medium)
    float defaultValue;  // src: GUESS (high) fallback float when the variant is not a float
    if (arStackFrame->size != 0) {
        Struct_1409fe3c0_frameVar* entry = (Struct_1409fe3c0_frameVar*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)arStackFrame->parent, arStackFrame, 0, varIdx);  // src: GUESS (medium)
        unsigned typeTag = entry->unk00;  // src: GUESS (high)
        if (typeTag >= 0x10) {
            // Out-of-range tags are folded into a small set of known tags.
            bool isNumericLike = (typeTag - 11u) <= 4u || (typeTag & 1u);  // src: GUESS (low)
            typeTag = isNumericLike ? 11u : 1u;
        }
        defaultValue = (typeTag == 4) ? entry->unk08 : 0.0f;
    } else {
        defaultValue = 0.0f;
    }
    // Object function at +0x50 is vtable slot 0x0A (vfA), still unnamed in the header.
    float callResult = ((VFn)this->stub)(arVM, auiStackID, 0, defaultValue);  // src: GUESS (medium)
    unsigned resultBits = *(unsigned*)&callResult;  // src: GUESS (high)
    valueGuard.v[0] = 4;
    valueGuard.v[1] = resultBits;
    BSScript_Variable_Assign(arRetVal, valueGuard.v);
    return 1;
}

// sub_140a34340  name: BSScript::NativeFunction1<TESEffectShader,void,TESObjectREFR * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESEffectShader,void,TESObjectREFR * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction1* NativeFunction1::DeletingDtor_TESEffectShader(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a34340);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 requests freeing the object; 0x58 is its size
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a36350  name: BSScript::NativeFunction1<TESFaction,unsigned int,Actor * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESFaction,unsigned int,Actor * __ptr64>::`scalar deleting destructor', tufill sim 0.74)
// Scalar deleting destructor: base dtor sub_1414aa340, then if (flags&1) sized free (size 0x58); returns this.
NativeFunction1* NativeFunction1::DeletingDtor_TESFaction_TESFaction_ToInt(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a36350);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)  // bit 0 requests freeing the object
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a36390  name: BSScript::NativeFunction1<TESFaction,void,unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESFaction,void,unsigned int>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a36390: call sub_1414aa340(self); if (flags & 1) sub_1415a743c(self, 0x58); return self.
NativeFunction1* NativeFunction1::DeletingDtor_TESFaction_UInt(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a36390);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a363d0  name: BSScript::NativeFunction1<TESFaction,void,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESFaction,void,bool>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a363d0: calls sub_1414aa340(self); if (flag & 1) sub_1415a743c(self, 0x58); returns self.
NativeFunction1* NativeFunction1::DeletingDtor_TESFaction_Bool(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(140a363d0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a36410  name: BSScript::NativeFunction1<TESFaction,bool,TESFaction * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESFaction,bool,TESFaction * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a36410: call init on self; if (flag & 1) release self with size 0x58; return self.
NativeFunction1* NativeFunction1::DeletingDtor_TESFaction_TESFaction_ToBool(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(140a36410);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a36a00  name: BSScript::NativeFunction1<TESFaction,unsigned int,Actor * __ptr64>::MarshallAndDispatch  // src: FO4_PDB (BSScript::NativeFunction1<TESFaction,unsigned int,Actor * __ptr64>::MarshallAndDispatch, tufill sim 0.64)
// sub_140a36a00: cloned from sub_140a0f0c0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140a36a00: resolve two callee results, invoke hook a1+0x50, pack a 2-qword Variant into a5.
char NativeFunction1::MarshallAndDispatch_TESFaction_TESFaction_ToInt(int* obj /* src: GUESS (low) */, long long frame /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, long long result /* src: GUESS (medium) */, unsigned long long* stackFrame__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* stackFrame = (BSScript__StackFrame*)stackFrame__p;
    SKD_FN(140a36a00);
    unsigned varIndex = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)stackFrame->parent, (unsigned long long)stackFrame);  // src: GUESS (medium)
    long long hookArg2;  // src: GUESS (low)
    // flag at +0x38 selects whether a stack frame variable is resolved as the second argument
    if (stackFrame->size != 0) {
        long long var = BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)stackFrame->parent, stackFrame, 0, varIndex);  // src: GUESS (medium)
        hookArg2 = ((long long (*)(void*, long long))BSScript_TypeTraits_TESFaction_ExtractFromVariable)((void*)var, frame);
    } else {
        hookArg2 = 0;
    }
    // this+0x50 holds the native dispatch hook pointer (not a named member in NativeFunction1 yet)
    HookFn hook = (HookFn)this->stub;  // src: GUESS (medium)
    long long hookTarget = ((long long (*)(void*, long long))BSScript_TypeTraits_TESFaction_ExtractFromVariable)(obj, frame);  // src: GUESS (low)
    if (hookTarget) {
        unsigned long long variant[2];  // src: GUESS (medium)
        unsigned hookResult = hook(frame, flags, hookTarget, hookArg2, 0xFFFFFFFFFFFFFFFEULL);  // src: GUESS (medium)
        // variant[0] is the type tag (3 = int), variant[1] the payload
        variant[0] = 3;
        variant[1] = hookResult;
        BSScript_Variable_Assign((unsigned long long*)result, variant);
        BSScript_Variable_Cleanup((Variant*)variant);
        return 1;
    }
    return 0;
}

// sub_140a36c30  name: BSScript::NativeFunction1<TESFaction,void,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction1@VTESFaction@@X_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction1@VTESFaction@@X_N@BSScript)
// sub_140a36c30: cloned from sub_140a59110 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140a36c30: builds a Variant from a sub-call result, invokes fn-ptr at self+0x50 when lookup succeeds, copies result to outResult, releases temp.
long long NativeFunction1::MarshallAndDispatch_TESFaction_Bool(unsigned* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */) {
    BSScript__StackFrame* arStackFrame = (BSScript__StackFrame*)arStackFrame__p;
    SKD_FN(140a36c30);
    VGuard_140a36c30 g;
    unsigned varIdx = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)arStackFrame->parent, (unsigned long long)arStackFrame);  // src: GUESS (medium)
    bool hasValue = false;  // src: GUESS (medium)
    if (arStackFrame->size) {
        Struct_140a103b0_variant* slot = (Struct_140a103b0_variant*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)arStackFrame->parent, arStackFrame, nullptr, varIdx);  // src: GUESS (medium)
        unsigned typeTag = slot->unk00;  // src: GUESS (medium)
        if (typeTag >= 0x10u) {
            bool isSpecialTag = (typeTag - 0xBu) <= 4u || (typeTag & 1) != 0;  // src: GUESS (low)
            typeTag = 1;
            if (isSpecialTag)
                typeTag = 0xB;
        }
        if (typeTag == 5)
            hasValue = slot->unk08 != 0;
    }
    // fn-ptr is stored in the slot just past _docString (this+0x50)
    void (*invoke)(void*, unsigned, long long, unsigned int) =  // src: GUESS (medium)
        (void (*)(void*, unsigned, long long, unsigned int))((char*)this->stub);
    unsigned char ok = 1;  // src: GUESS (medium)
    long long found = ((long long (*)(unsigned* self, void* b))BSScript_TypeTraits_TESFaction_ExtractFromVariable)(arSelf, arVM);  // src: GUESS (medium)
    if (found)
        invoke(arVM, auiStackID, found, hasValue);
    else
        ok = 0;
    Opaque_140a36c30_tmp* tmp = (Opaque_140a36c30_tmp*)BSScript_GetNoneVariable();  // src: GUESS (low)
    g.d[0] = 0;
    *(unsigned*)&g.d[0] = 0;
    g.d[1] = 0;
    BSScript_Variable_Assign(g.d, (unsigned long long*)tmp);
    BSScript_Variable_Assign(arRetVal, g.d);
    return ok;  // src: GUESS (low)
}

// sub_140a36d50  name: BSScript::NativeFunction1<TESFaction,bool,TESFaction*>::MarshallAndDispatch  // src: FO4_PDB (order: BSScript::NativeFunction1<TESFaction,bool,TESFaction * __ptr64>::MarshallAndDispatch; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 151, here 242)
// sub_140a36d50: cloned from sub_140a104d0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140a36d50: resolves a dispatch target, invokes the callback at a1+0x50, and stores a Variant result into a5.
char NativeFunction1::MarshallAndDispatch_TESFaction_TESFaction_ToBool(unsigned* targetHandle /* src: GUESS (low) */, void* context /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, unsigned long long* result /* src: GUESS (medium) */, unsigned long long* frame__p /* src: GUESS (low) */) {
    BSScript__StackFrame* frame = (BSScript__StackFrame*)frame__p;
    SKD_FN(140a36d50);
    unsigned slotIdx = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)frame->parent, (unsigned long long)(frame));  // src: GUESS (medium)
    long long targetObj = 0;  // src: GUESS (low)
    if (frame->size) {
        unsigned* boundObj = (unsigned*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)frame->parent, frame, 0, slotIdx);  // src: GUESS (low)
        targetObj = BSScript_TypeTraits_TESFaction_ExtractFromVariable(boundObj);
    } else {
        targetObj = 0;
    }
    unsigned char (*callback)(void*, unsigned, void*, void*) =  // src: GUESS (medium)
        *(unsigned char (**)(void*, unsigned, void*, void*))(&this->stub);  // dispatch callback stored in this
    long long resolved = BSScript_TypeTraits_TESFaction_ExtractFromVariable(targetHandle);  // src: GUESS (low)
    if (resolved) {
        Slot_140a36d50 s;
        s.d[0] = 5;
        s.d[1] = callback(context, flags, (void*)resolved, (void*)targetObj) != 0;
        BSScript_Variable_Assign(result, s.d);
        return 1;
    }
    return 0;
}

// sub_140a39080  name: BSScript::NativeFunction1<TESForm,void,float>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; the LE vtable of the class has the same number of slots and this function there; 295 of 295 other sourced functions in this slot have the name)
// sub_140a39080: scalar deleting destructor thunk (base dtor, then sized free if flag bit 0 set); returns this.
NativeFunction1* NativeFunction1::DeletingDtor_TESForm_Float(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a39080);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a390c0  name: BSScript::NativeFunction1<TESForm,bool,BGSKeyword * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESForm,bool,BGSKeyword * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction1* NativeFunction1::DeletingDtor_TESForm_BGSKeyword_ToBool(unsigned int flag) {
    SKD_FN(140a390c0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flag & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a39690  name: BSScript::NativeFunction1<TESForm,void,float>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction1@VTESForm@@XM@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction1@VTESForm@@XM@BSScript)
// Papyrus native-call thunk for a void native taking one float arg: arg0 is read as float (type 4, else 0.0),
// self is resolved with sub_140a391c0(a2, a3) and the bound native (a1+0x50)(vm, stackId, obj, float) is called.
// The "None" return Variant comes from a magic-static Variant pair (DAT_143259160/68, guard DAT_143259170).
unsigned int NativeFunction1::MarshallAndDispatch_TESForm(void* resolveCtx /* src: GUESS (low) */, void* vm /* src: GUESS (medium) */, unsigned int stackId /* src: GUESS (medium) */, unsigned long long* result /* src: GUESS (medium) */, void** frame /* src: GUESS (medium) */) {
    SKD_FN(140a39690);
    unsigned int argIdx = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)*frame, (unsigned long long)frame);  // src: GUESS (medium)
    float arg0Float = 0.0f;  // src: GUESS (medium)
    if (((Struct_140a0f880_arStackFrame*)frame)->unk38) {
        Struct_140a39690_arg0Var* arg0Var = (Struct_140a39690_arg0Var*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)*frame, frame, 0, argIdx);  // src: GUESS (medium)
        if (vtype(arg0Var->unk00) == 4)
            arg0Float = arg0Var->unk08;
    }
    void (*nativeCall)(void*, unsigned int, long long, float) =  // src: GUESS (medium)
        *(void (**)(void*, unsigned int, long long, float))(&this->stub);
    unsigned char callOk = 1;  // src: GUESS (medium)
    long long selfObj = BSScript_TypeTraits_TESForm_ExtractFromVariable(resolveCtx, vm);  // src: GUESS (medium)
    if (selfObj)
        nativeCall(vm, stackId, selfObj, arg0Float);
    else
        callOk = 0;
    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > boot_tls2a08) {
        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant = 0;
            BSScript_LinkerProcessor_ConvertObjectVariables_static_qword = 0;
            crt_atexit(BSScript_Variant_AtExit);
            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }
    Var_140a39690 noneVar;  // src: GUESS (medium)
    noneVar.d[0] = 0;
    noneVar.d[1] = 0;
    BSScript_Variable_Assign(noneVar.d, &BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
    BSScript_Variable_Assign(result, noneVar.d);
    return (unsigned int)(unsigned char)(callOk);
}

// sub_140a39820  name: BSScript::NativeFunction1<TESForm,bool,BGSKeyword *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a39820: Papyrus native function binder invoke thunk (unmarshals optional object arg, calls callback, packs bool Variable result)
bool NativeFunction1::MarshallAndDispatch_140a39820(unsigned* argVar /* src: GUESS (low) */, void* callbackCtx /* src: GUESS (low) */, unsigned int callbackArg /* src: GUESS (low) */, unsigned long long* result /* src: GUESS (medium) (dst of packed Variant copy) */, char** stackFrame /* src: GUESS (medium) (passed to frame variable getters) */) {
    SKD_FN(140a39820);
    unsigned int baseOffset = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)*stackFrame, (unsigned long long)stackFrame);  // src: GUESS (medium) (frame base index)
    void* argObj = 0;  // src: GUESS (medium) (optional object argument, null if absent)

    if (((Struct_140a0f880_arStackFrame*)stackFrame)->unk38 > 0) {
        unsigned* var = (unsigned*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)*stackFrame, stackFrame, 0, baseOffset);  // src: GUESS (medium) (Variable slot of the optional arg)
        if (GetRawType(var) == 1) {
            BSScript__Object* obj = (BSScript__Object*)*(char**)sub_141490780(var);  // src: GUESS (low) (bound object of the variable)
            if (obj) {
                SkyrimScript__HandlePolicy* mgr = (SkyrimScript__HandlePolicy*)(*(void**)&BSScript_Object_pHandlePolicy);  // src: GUESS (low) (global manager singleton)
                Struct_140a39820_vtbl* vtbl = (Struct_140a39820_vtbl*)*(void**)mgr;  // src: GUESS (low) (manager vtable)
                void* h1 = BSScript_Object_GetHandle((char*)obj);  // src: GUESS (low) (object handle)
                if (((bool (*)(void*, unsigned int, void*))((const SkyrimScript__HandlePolicy_vtbl*)vtbl)->HandleIsType)(BSScript_Object_pHandlePolicy, 4, h1)) {
                    BSScript__Object* obj2 = (BSScript__Object*)*(char**)sub_141490780(var);  // src: GUESS (low) (bound object, re-read)
                    if (obj2) {
                        void* h2 = BSScript_Object_GetHandle((char*)obj2);  // src: GUESS (low) (object handle)
                        SkyrimScript__HandlePolicy* mgr2 = (SkyrimScript__HandlePolicy*)(*(void**)&BSScript_Object_pHandlePolicy);  // src: GUESS (low) (global manager singleton)
                        if (mgr2->IsHandleLoaded((uint64_t)h2)) {
                            SkyrimScript__HandlePolicy* mgr3 = (SkyrimScript__HandlePolicy*)(*(void**)&BSScript_Object_pHandlePolicy);  // src: GUESS (low) (global manager singleton)
                            argObj = mgr3->GetObjectForHandle(4, (uint64_t)h2);
                        }
                    }
                }
            }
        }
    }

    typedef bool (*CallbackFn)(void*, unsigned int, __int64, void*);
    // 0x50 lies past the shared NativeFunction1 prefix, so it is read as a raw slot
    CallbackFn cb = (CallbackFn)this->stub;  // src: GUESS (medium) (callback stored at this+0x50)
    TESForm* target = (TESForm*)((__int64 (*)(unsigned* a1))BSScript_TypeTraits_TESForm_ExtractFromVariable)(argVar);
    if (!target)
        return false;

    bool res = cb(callbackCtx, callbackArg, (__int64)target, argObj);  // src: GUESS (medium) (callback result)
    {
        Variant_140a39820 temp(res);  // src: GUESS (medium) (bool packed as Variable)
        BSScript_Variable_Assign(result, (unsigned long long*)&temp);
    }
    return true;
}

// sub_140a3a150  name: BSScript::NativeFunction1<TESGlobal,void,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESGlobal,void,float>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a3a150: calls sub_1414aa340(self); if (flag & 1) releases self as a 0x58-byte object via sub_1415a743c; returns self.
NativeFunction1* NativeFunction1::DeletingDtor_TESGlobal(unsigned int flag /* src: GUESS (medium) */) {
    SKD_FN(140a3a150);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // flag bit 0 requests freeing this as a 0x58-byte object
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a3aa50  name: BSScript::NativeFunction1<TESImageSpaceModifier,void,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESImageSpaceModifier,void,float>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting dtor: base dtor sub_1414aa340, then sized free (0x58) if flags&1; returns this.
NativeFunction1* NativeFunction1::DeletingDtor_TESImageSpaceModifier(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a3aa50);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a3dfb0  name: BSScript::NativeFunction1<TESNPC,void,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESNPC,void,bool>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting destructor: base dtor, then optional sized free (size 0x58) when flags&1.
NativeFunction1* NativeFunction1::DeletingDtor_TESNPC(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a3dfb0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1) operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a3e600  name: BSScript::NativeFunction1<TESNPC,void,bool>::MarshallAndDispatch  // src: COMMONLIB (NativeFunctionBase vtable slot 0x16: bool MarshallAndDispatch(Variable& a_baseValue, VirtualMachine& a_vm, VMStackID a_stackID, Variable& a_resultValue, const StackFrame& a_frame) const; class from the RTTI of vtbl_1419a6cb0)
// Unpacks argument 0 as a bool, resolves the TESNPC base (sub_140a3e170) and calls the native at +0x50 when it
// resolves; always stores the None Variable (inlined magic static DAT_143259160) as the result.
unsigned int NativeFunction1::MarshallAndDispatch_TESNPC(unsigned* arSelf /* name src: FO4_PDB */, char* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, char** arStackFrame /* name src: FO4_PDB */) {
    SKD_FN(140a3e600);
    unsigned first = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)*arStackFrame, (unsigned long long)arStackFrame);  // src: GUESS (low)
    bool arg0;  // src: GUESS (medium) first bool argument
    if (((Struct_140a0f880_arStackFrame*)arStackFrame)->unk38 > 0)
        arg0 = VarBool_140a3e600((Variant_140a3e600*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)*arStackFrame, arStackFrame, nullptr, first));
    else
        arg0 = false;
    typedef void (*Callback)(char*, unsigned, long long, bool);  // src: GUESS (medium) native signature
    Callback cb = (Callback)this->stub;  // src: GUESS (medium) native function pointer
    bool ok = true;  // src: GUESS (medium) resolve succeeded
    long long obj = BSScript_TypeTraits_TESNPC_ExtractFromVariable(arSelf, arVM);  // src: GUESS (medium) resolved TESNPC base
    if (obj)
        cb(arVM, auiStackID, obj, arg0);
    else
        ok = false;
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
        TempVar_140a3e600 tmp;  // src: GUESS (medium) temporary None Variable
        tmp.v.type = 0;
        *(unsigned*)&tmp.v.type = 0;
        tmp.v.val = 0;
        BSScript_Variable_Assign(&tmp.v.type, &BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
        BSScript_Variable_Assign(arRetVal, &tmp.v.type);
    }
    return ok;
}

// sub_140a3fde0  name: BSScript::NativeFunction1<TESObjectCELL,void,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESObjectCELL,void,float>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a3fde0: scalar deleting destructor shape (base dtor, optional sized free 0x58), returns this
NativeFunction1* NativeFunction1::DeletingDtor_TESObjectCELL_Float(unsigned int flags /* src: GUESS (medium) delete flag: bit 0 frees the object */) {
    SKD_FN(140a3fde0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a3fe20  name: BSScript::NativeFunction1<TESObjectCELL,void,TESFaction * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESObjectCELL,void,TESFaction * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a3fe20: call sub_1414aa340(self); if (flags & 1) sub_1415a743c(self, 0x58); return self.
NativeFunction1* NativeFunction1::DeletingDtor_TESObjectCELL_TESFaction(unsigned int flags) {
    SKD_FN(140a3fe20);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a3fe60  name: BSScript::NativeFunction1<TESObjectCELL,void,TESNPC * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESObjectCELL,void,TESNPC * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a3fe60: scalar deleting dtor thunk; runs base dtor sub_1414aa340, frees 0x58-byte object if flags&1, returns this.
NativeFunction1* NativeFunction1::DeletingDtor_TESObjectCELL_TESNPC(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a3fe60);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a3fea0  name: BSScript::NativeFunction1<TESObjectCELL,void,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESObjectCELL,void,bool>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction1* NativeFunction1::DeletingDtor_TESObjectCELL_Bool(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140a3fea0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 requests freeing the 0x58-byte object itself
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a405f0  name: BSScript::NativeFunction1<TESObjectCELL,void,TESFaction *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a405f0: resolves a vtable-dispatched handler for a Variant-like arg, invokes it via a1+0x50, then runs a one-time TLS-guarded init.
long long NativeFunction1::MarshallAndDispatch_TESObjectCELL_TESFaction(int* ctx /* src: GUESS (low) */, void* target /* src: GUESS (low) */, unsigned argType /* src: GUESS (low) */, unsigned long long* result /* src: GUESS (medium) */, unsigned long long* stackArg__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* stackArg = (BSScript__StackFrame*)stackArg__p;
    SKD_FN(140a405f0);
    unsigned slot = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)stackArg->parent, (unsigned long long)(stackArg));  // src: GUESS (low)
    long long handlerResult = 0;  // src: GUESS (low)
    if (stackArg->size) {
        int* variant = (int*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)stackArg->parent, stackArg, 0, slot);  // src: GUESS (medium)
        int variantType = *variant;  // src: GUESS (medium)
        if ((unsigned)variantType >= 0x10) {
            bool needsRemap = (unsigned)(variantType - 0xB) <= 4 || (variantType & 1) != 0;  // src: GUESS (low)
            variantType = 1;
            if (needsRemap) variantType = 0xB;
        }
        if (variantType == 1) {
            unsigned long long formId = *(unsigned long long*)sub_141490780((unsigned*)variant);  // src: GUESS (medium)
            if (formId) {
                char* vtbl = *(char**)(*(void**)&BSScript_Object_pHandlePolicy);  // src: GUESS (medium)
                void* obj = BSScript_Object_GetHandle((char*)formId);  // src: GUESS (medium)
                if (((unsigned char (*)(void*, unsigned int, void*))((const SkyrimScript__HandlePolicy_vtbl*)vtbl)->HandleIsType)(BSScript_Object_pHandlePolicy, 0xB, obj)) {
                    unsigned long long formId2 = *(unsigned long long*)sub_141490780((unsigned*)variant);  // src: GUESS (medium)
                    if (formId2) {
                        void* obj2 = BSScript_Object_GetHandle((char*)formId2);  // src: GUESS (medium)
                        if (((SkyrimScript__HandlePolicy*)(*(void**)&BSScript_Object_pHandlePolicy))->IsHandleLoaded((uint64_t)obj2)) {
                            handlerResult = (long long)((SkyrimScript__HandlePolicy*)(*(void**)&BSScript_Object_pHandlePolicy))->GetObjectForHandle(0xB, (uint64_t)obj2);
                        }
                    }
                }
            }
        }
    }
    // handler pointer is stored at this+0x50, past the end of the NativeFunction1 prefix struct
    void (*handler)(void*, unsigned, void*, long long) = *(void (**)(void*, unsigned, void*, long long))(&this->stub);  // src: GUESS (medium)
    unsigned char ok = 1;  // src: GUESS (low)
    long long found = BSScript_TypeTraits_TESObjectCELL_ExtractFromVariable(ctx, target);  // src: GUESS (low)
    if (found)
        handler(target, argType, (void*)found, handlerResult);
    else
        ok = 0;
    // one-time init guarded by a TLS-indexed block
    Struct_1409fe3c0_tls* threadData = (Struct_1409fe3c0_tls*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (low)
    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > threadData->unk2A08) {
        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant = 0;
            BSScript_LinkerProcessor_ConvertObjectVariables_static_qword = 0;
            crt_atexit(BSScript_Variant_AtExit);
            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }
    {
        VariantGuard_140a405f0 guard;  // src: GUESS (low)
        guard.d[0] = 0;
        *(unsigned*)&guard.d[0] = 0;
        guard.d[1] = 0;
        guard.d[2] = 0;
        BSScript_Variable_Assign(guard.d, &BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
        BSScript_Variable_Assign(result, guard.d);
    }
    return ok;
}

// sub_140a40800  name: BSScript::NativeFunction1<TESObjectCELL,void,TESNPC *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a40800: vtable-dispatched update guarded by TLS init; returns success flag (bl).
unsigned int NativeFunction1::MarshallAndDispatch_140a40800(int* lookup /* src: GUESS (low) */, void* target /* src: GUESS (low) */, unsigned argId /* src: GUESS (low) */, void* outVar /* src: GUESS (low) */, char* frame__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* frame = (BSScript__StackFrame*)frame__p;
    SKD_FN(140a40800);
    unsigned varIdx = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)frame->parent, (unsigned long long)frame);  // src: GUESS (medium)
    long long propValue = 0;  // src: GUESS (medium)
    unsigned char success = 1;  // src: GUESS (medium)

    if (frame->size) {
        int* varPtr = (int*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)frame->parent, frame, 0, varIdx);  // src: GUESS (medium)
        int varType = *varPtr;  // src: GUESS (medium)
        if ((unsigned)varType >= 0x10) {
            bool isObjType = (unsigned)(varType - 0xB) <= 4 || (varType & 1) != 0;  // src: GUESS (low)
            varType = 1;
            if (isObjType)
                varType = 0xB;
        }
        if (varType == 1) {
            BSScript__Object* objA = (BSScript__Object*)*(void**)sub_141490780((unsigned*)varPtr);  // src: GUESS (medium)
            if (objA) {
                void* handleA = BSScript_Object_GetHandle((char*)objA);  // src: GUESS (medium)
                if (((SkyrimScript__HandlePolicy*)(*(void**)&BSScript_Object_pHandlePolicy))->HandleIsType(0x2b, (uint64_t)handleA)) {
                    BSScript__Object* objB = (BSScript__Object*)*(void**)sub_141490780((unsigned*)varPtr);  // src: GUESS (medium)
                    if (objB) {
                        void* handleB = BSScript_Object_GetHandle((char*)objB);  // src: GUESS (medium)
                        if (((SkyrimScript__HandlePolicy*)(*(void**)&BSScript_Object_pHandlePolicy))->IsHandleLoaded((uint64_t)handleB)) {
                            propValue = (long long)((SkyrimScript__HandlePolicy*)(*(void**)&BSScript_Object_pHandlePolicy))->GetObjectForHandle(0x2b, (uint64_t)handleB);
                        }
                    }
                }
            }
        }
    }

    void (*callback)(void*, unsigned, void*, long long) = *(void (**)(void*, unsigned, void*, long long))(&this->stub);  // src: GUESS (medium)
    TESObjectCELL* resolved = (TESObjectCELL*)((void* (*)(int* a, void* b))BSScript_TypeTraits_TESObjectCELL_ExtractFromVariable)(lookup, target);  // src: GUESS (medium)
    if (resolved)
        callback(target, argId, resolved, propValue);
    else
        success = 0;

    ModuleTlsBlock** tlsBase = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > tlsBase[(g_tls_index)]->initThreadEpoch) {
        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant = 0;
            BSScript_LinkerProcessor_ConvertObjectVariables_static_qword = 0;
            crt_atexit(BSScript_Variant_AtExit);
            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }

    {
        VarGuard_140a40800 tmp;  // src: GUESS (low)
        tmp.d[0] = 0;
        *(unsigned*)&tmp.d[0] = 0;
        tmp.d[1] = 0;
        BSScript_Variable_Assign((unsigned long long*)&tmp, &BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
        BSScript_Variable_Assign((unsigned long long*)outVar, (unsigned long long*)&tmp);
    }

    return (unsigned int)(unsigned char)(success);
}

// sub_140a54190  name: BSScript::NativeFunction1<TESObjectREFR,void,bool>::NativeFunction1<TESObjectREFR,void,bool>  // src: FO4_PDB (BSScript::NativeFunction1<TESObjectREFR,void,bool>::NativeFunction1<TESObjectREFR,void,bool>, vtref sim 0.79)
NativeFunction1* NativeFunction1::Construct_140a54190(const char* name, const char* cls, void* extra /* src: GUESS (low) value stored at +0x50 */) {
    SKD_FN(140a54190);
    ((BSScript__NF_util__NativeFunctionBase*)this)->NativeFunctionBase_1414aa0f0(name, cls, 0, 1);
    unsigned int tlsSlot = (g_tls_index);  // src: GUESS (low) TLS slot index
    *(void**)this = BSScript_NativeFunction1_TESObjectREFR_void_bool_vftable;
    char* tlsBase = (char*)__readgsqword(0x58);  // src: GUESS (medium) thread-local storage base
    this->stub = extra;
    // Temporarily set a tag at +0x768 of the thread's slot; restored at the end.
    int* scopeTag = (int*)(((char**)tlsBase)[(unsigned long long)tlsSlot] + 0x768);  // src: GUESS (low)
    int savedTag = *scopeTag;  // src: GUESS (low) previous tag value
    *scopeTag = 0x14;
    (*(unsigned long long*)&this->_retType) = 0;
    unsigned long long pairValue = 0;  // src: GUESS (low) 8-byte value written with low dword 5
    *(unsigned int*)&pairValue = 5;
    *(unsigned long long*)&((Struct_140a0b670*)(*(char**)&this->_descTable))->second = pairValue;
    *scopeTag = savedTag;
    return this;
}

// sub_140a54380  name: BSScript::NativeFunction1<TESObjectREFR,bool,bool>::NativeFunction1<TESObjectREFR,bool,bool>  // src: FO4_PDB (BSScript::NativeFunction1<TESObjectREFR,bool,bool>::NativeFunction1<TESObjectREFR,bool,bool>, vtref sim 0.87)
// flags: -Ot
// sub_140a54380: BSScript native-function-1 ctor (TESObjectREFR, one bool-like arg): base ctor, vtable, TLS
// alloc-tag scope (0x14), return-type slot and first default slot set to type 5. No EH frame in retail.
NativeFunction1* NativeFunction1::Construct_140a54380(const char* name /* src: GUESS (low) */, const char* cls /* src: GUESS (low) */, void* ownerRef /* src: GUESS (low) */) {
    SKD_FN(140a54380);
    ((BSScript__NF_util__NativeFunctionBase*)this)->NativeFunctionBase_1414aa0f0(name, cls, false, 1);
    *(void**)this = vtbl_1419ac880;
    this->stub = ownerRef;
    unsigned* allocTag = &core1_tlsAllocTag;  // src: GUESS (medium)
    Slot_140a54380 s;  // src: GUESS (low) scratch slot holding a type-5 tag
    s.q = 0;
    *(volatile unsigned*)&s = 5;
    unsigned prevTag = *allocTag;  // src: GUESS (medium)
    *allocTag = 0x14;
    (*(unsigned long long*)&this->_retType) = s.q;
    s.q = 0;
    *(volatile unsigned*)&s = 5;
    *(unsigned long long*)&((Struct_140a0b670*)(*(char**)&this->_descTable))->second = s.q;
    *allocTag = prevTag;
    return this;
}

// sub_140a55190  name: BSScript::NativeFunction1<TESObjectREFR,int,BSFixedString const & __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESObjectREFR,int,BSFixedString const & __ptr64>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction1* NativeFunction1::DeletingDtor_TESObjectREFR_String_ToInt(unsigned int flag /* src: GUESS (medium) */) {
    SKD_FN(140a55190);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flag & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a551d0  name: BSScript::NativeFunction1<TESObjectREFR,unsigned int,unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESObjectREFR,unsigned int,unsigned int>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting destructor: base dtor sub_1414aa340, then optional sized delete (size 0x58) when flag bit 0 is set; returns this.
NativeFunction1* NativeFunction1::DeletingDtor_TESObjectREFR_UInt_ToUInt(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a551d0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a55210  name: BSScript::NativeFunction1<TESObjectREFR,unsigned int,TESForm * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESObjectREFR,unsigned int,TESForm * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction1* NativeFunction1::DeletingDtor_TESObjectREFR_TESForm_ToUInt(unsigned int flags) {
    SKD_FN(140a55210);
    // Base-class teardown runs first, unconditionally.
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // Bit 0 requests freeing the 0x58-byte object itself (scalar deleting destructor).
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a55250  name: BSScript::NativeFunction1<TESObjectREFR,float,BSFixedString const & __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESObjectREFR,float,BSFixedString const & __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a55250: calls sub_1414aa340(this); if (flags & 1) sub_1415a743c(this, 0x58); returns this.
NativeFunction1* NativeFunction1::DeletingDtor_TESObjectREFR_String_ToFloat(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a55250);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a55290  name: BSScript::NativeFunction1<TESObjectREFR,float,TESObjectREFR * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESObjectREFR,float,TESObjectREFR * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a55290: scalar deleting destructor (base dtor, then sized delete of 0x58 bytes if flags&1)
NativeFunction1* NativeFunction1::DeletingDtor_TESObjectREFR_TESObjectREFR_ToFloat(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a55290);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a55350  name: BSScript::NativeFunction1<TESObjectREFR,void,unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESObjectREFR,void,unsigned int>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction1* NativeFunction1::DeletingDtor_TESObjectREFR_UInt(unsigned int flags) {
    SKD_FN(140a55350);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 requests freeing the object's storage (0x58 bytes)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a55390  name: BSScript::NativeFunction1<TESObjectREFR,void,TESObjectREFR * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESObjectREFR,void,TESObjectREFR * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a55390: scalar deleting destructor (base dtor, then optional sized free of 0x58-byte object)
NativeFunction1* NativeFunction1::DeletingDtor_TESObjectREFR_TESObjectREFR(unsigned int flags /* src: GUESS (medium) (bit 0 = free-after-dtor flag) */) {
    SKD_FN(140a55390);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a553d0  name: BSScript::NativeFunction1<TESObjectREFR,void,Actor * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESObjectREFR,void,Actor * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting destructor thunk: runs base dtor, frees 0x58-byte object if flags&1.
NativeFunction1* NativeFunction1::DeletingDtor_TESObjectREFR_Actor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a553d0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a55410  name: BSScript::NativeFunction1<TESObjectREFR,void,TESFaction *>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// Scalar deleting dtor thunk: base dtor sub_1414aa340(this); if (flags & 1) free(this, 0x58); return this.
NativeFunction1* NativeFunction1::DeletingDtor_TESObjectREFR_TESFaction(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a55410);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a55450  name: BSScript::NativeFunction1<TESObjectREFR,void,TESForm * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESObjectREFR,void,TESForm * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a55450: calls sub_1414aa340(self); if (flags & 1) sub_1415a743c(self, 0x58); returns self
NativeFunction1* NativeFunction1::DeletingDtor_TESObjectREFR_TESForm(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a55450);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of flags requests the 0x58 follow-up call
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a55490  name: BSScript::NativeFunction1<TESObjectREFR,void,TESNPC *>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// Scalar deleting destructor: base dtor, optional sized free (0x58) when flags&1, returns this.
NativeFunction1* NativeFunction1::DeletingDtor_TESObjectREFR_TESNPC(unsigned int flags) {
    SKD_FN(140a55490);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a554d0  name: BSScript::NativeFunction1<TESObjectREFR,void,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESObjectREFR,void,bool>::`scalar deleting destructor', vtable sim 0.74)
// Scalar-deleting-style wrapper: run base teardown, optionally free 0x58-byte object, return self.
NativeFunction1* NativeFunction1::DeletingDtor_TESObjectREFR_Bool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a554d0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 requests freeing the object itself
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a55510  name: BSScript::NativeFunction1<TESObjectREFR,bool,BSFixedString const & __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESObjectREFR,bool,BSFixedString const & __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a55510: calls sub_1414aa340(self); if (flag & 1) sub_1415a743c(self, 0x58); returns self.
NativeFunction1* NativeFunction1::DeletingDtor_TESObjectREFR_String_ToBool(unsigned int flag) {
    SKD_FN(140a55510);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flag & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a55550  name: BSScript::NativeFunction1<TESObjectREFR,bool,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESObjectREFR,bool,float>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a55550: scalar deleting destructor (base dtor, conditional delete of 0x58-byte object, returns this)
NativeFunction1* NativeFunction1::DeletingDtor_TESObjectREFR_Float_ToBool(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140a55550);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of the flags requests freeing the 0x58-byte object
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a55590  name: BSScript::NativeFunction1<TESObjectREFR,bool,TESObjectREFR * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESObjectREFR,bool,TESObjectREFR * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a55590: calls sub_1414aa340(self); if flag, sub_1415a743c(self, 0x58); returns self.
NativeFunction1* NativeFunction1::DeletingDtor_TESObjectREFR_TESObjectREFR_ToBool(bool flag) {
    SKD_FN(140a55590);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flag)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a555d0  name: BSScript::NativeFunction1<TESObjectREFR,bool,BGSKeyword * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESObjectREFR,bool,BGSKeyword * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a555d0: scalar deleting destructor wrapper (base dtor, then sized free if flags&1), returns this.
NativeFunction1* NativeFunction1::DeletingDtor_TESObjectREFR_BGSKeyword_ToBool(unsigned int flags) {
    SKD_FN(140a555d0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a55610  name: BSScript::NativeFunction1<TESObjectREFR,bool,BGSLocationRefType * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESObjectREFR,bool,BGSLocationRefType * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a55610: call sub_1414aa340(self); if (flag & 1) sub_1415a743c(self, 0x58); return self;
NativeFunction1* NativeFunction1::DeletingDtor_TESObjectREFR_BGSLocationRefType_ToBool(unsigned int flag) {
    SKD_FN(140a55610);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flag & 1) operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a55650  name: BSScript::NativeFunction1<TESObjectREFR,bool,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESObjectREFR,bool,bool>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a55650: call sub_1414aa340(self); if (flag & 1) sub_1415a743c(self, 0x58); return self
NativeFunction1* NativeFunction1::DeletingDtor_TESObjectREFR_Bool_ToBool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a55650);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a58400  name: BSScript::NativeFunction1<TESObjectREFR,int,BSFixedString const &>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a58400: resolve a dispatch target via callbacks, invoke it with a tagged temp result, store into out-slot.
char NativeFunction1::MarshallAndDispatch_TESObjectREFR_String_ToInt(int* target /* src: GUESS (low) */, void* ctx /* src: GUESS (low) */, unsigned argIndex /* src: GUESS (low) */, void* ctx2 /* src: GUESS (low) */, unsigned long long* frame__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* frame = (BSScript__StackFrame*)frame__p;
    SKD_FN(140a58400);
    unsigned idx = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)frame->parent, (unsigned long long)frame);  // src: GUESS (medium)
    void* tmpResult;  // src: GUESS (medium)
    if (frame->size) {
        Variant* variantPtr = (Variant*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)frame->parent, frame, nullptr, idx);  // src: GUESS (medium) [retyped variantPtr -> Variant: GUESS (confidence: low), read off the code]
        tmpResult = sub_141490600(variantPtr);
    } else {
        tmpResult = InputEvent_QUserEvent_7eed0();
    }
    Opaque_140a58400_resultArg* resultArg = (Opaque_140a58400_resultArg*)tmpResult;  // src: GUESS (medium)
    // dispatch callback stored at this+0x50
    unsigned (*dispatchFn)(void*, unsigned, void*, void*) =  // src: GUESS (medium)
        *(unsigned (**)(void*, unsigned, void*, void*))(&this->stub);
    long long targetPtr = BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable((unsigned*)target);  // src: GUESS (medium)
    if (targetPtr) {
        Tmp_140a58400 tmp;  // src: GUESS (medium)
        tmp.v[0] = 3;
        tmp.v[1] = dispatchFn(ctx, argIndex, (void*)targetPtr, resultArg);
        BSScript_Variable_Assign((unsigned long long*)ctx2, tmp.v);
        return 1;
    }
    return 0;
}

// sub_140a584f0  name: BSScript::NativeFunction1<TESObjectREFR,unsigned int,unsigned int>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction1@VTESObjectREFR@@II@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction1@VTESObjectREFR@@II@BSScript)
// sub_140a584f0: native-function thunk; reads an int index argument from the call's argument array and forwards it to a function pointer at this+0x50, returning its result as an int variant.
char NativeFunction1::MarshallAndDispatch_TESObjectREFR_UInt_ToUInt(unsigned* arSelf /* name src: FO4_PDB */, char* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, char* arStackFrame__p /* name src: FO4_PDB */) {
    BSScript__StackFrame* arStackFrame = (BSScript__StackFrame*)arStackFrame__p;
    SKD_FN(140a584f0);
    unsigned argIndex = 0;  // src: GUESS (medium)
    unsigned argCount = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)arStackFrame->parent, (unsigned long long)arStackFrame);  // src: GUESS (low)
    if (arStackFrame->size != 0) {
        // frame flag set: fetch the index argument from the stack frame
        unsigned* varData = (unsigned*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)arStackFrame->parent, arStackFrame, 0, argCount);  // src: GUESS (medium)
        unsigned varType = *varData;  // src: GUESS (medium)
        if (varType >= 0x10) {
            bool isNonNumeric = (varType - 0xb) <= 4 || (varType & 1);  // src: GUESS (low)
            varType = 1;
            if (isNonNumeric) varType = 0xb;
        }
        if (varType == 3) {
            int intValue = varData[2];  // src: GUESS (medium)
            argIndex = intValue >= 0 ? (unsigned)intValue : 0;
        }
    }
    unsigned (*callback)(char*, unsigned, long long, unsigned) = *(unsigned (**)(char*, unsigned, long long, unsigned))(&this->stub);  // src: GUESS (medium)
    long long target = BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable(arSelf);  // src: GUESS (medium)
    if (target) {
        unsigned long long retVariant[2];  // src: GUESS (medium)
        retVariant[0] = 3;
        retVariant[1] = callback(arVM, auiStackID, target, argIndex);
        BSScript_Variable_Assign(arRetVal, retVariant);
        BSScript_Variable_Cleanup((Variant*)retVariant);
        return 1;
    }
    return 0;
}

// sub_140a586e0  name: BSScript::NativeFunction1<TESObjectREFR,float,BSFixedString const &>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a586e0: queries a6 for a value, dispatches via this->+0x50 callback, and stores the float result into a5 via a RAII variant slot.
char NativeFunction1::MarshallAndDispatch_TESObjectREFR_String_ToFloat(int* argList /* src: GUESS (low) */, void* ctx /* src: GUESS (low) */, unsigned argIndex /* src: GUESS (low) */, void* result__p, unsigned long long* frame__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* frame = (BSScript__StackFrame*)frame__p;
    SKD_FN(140a586e0);
    Variant* result /* src: GUESS (medium) */ = (Variant*)result__p;
    unsigned varIdx = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)frame->parent, (unsigned long long)(frame));  // src: GUESS (low)
    void* value;  // src: GUESS (low)
    if (frame->size) {
        Variant* slotRef = (Variant*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)frame->parent, frame, 0, varIdx);  // src: GUESS (low) [retyped slotRef -> Variant: GUESS (confidence: low), read off the code]
        value = sub_141490600(slotRef);
    } else {
        value = InputEvent_QUserEvent_7eed0();
    }
    Opaque_140a586e0_resolved* resolved = (Opaque_140a586e0_resolved*)value;  // src: GUESS (low)
    CbFn callback = (CbFn)this->stub;  // src: GUESS (medium)
    long long target = BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable((unsigned*)argList);  // src: GUESS (low)
    char handled = 0;  // src: GUESS (low)
    if (target) {
        Slot_140a586e0 slot;  // src: GUESS (low)
        slot.d[0] = 4;
        float ret = callback(ctx, argIndex, (void*)target, resolved);  // src: GUESS (low)
        slot.d[1] = *(unsigned*)&ret;
        BSScript_Variable_Assign((unsigned long long*)result, slot.d);
        handled = 1;
    }
    return handled;  // src: GUESS (low)
}

// sub_140a587d0  name: BSScript::NativeFunction1<TESObjectREFR,float,TESObjectREFR * __ptr64>::MarshallAndDispatch  // src: FO4_PDB (BSScript::NativeFunction1<TESObjectREFR,float,TESObjectREFR * __ptr64>::MarshallAndDispatch, vtable sim 0.61)
// sub_140a587d0: conditional resolve of two lookups, call through self+0x50 vfn, emit variant record to out and return 1 if resolved
char NativeFunction1::MarshallAndDispatch_TESObjectREFR_TESObjectREFR_ToFloat(int* key /* src: GUESS (low) */, long long context /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, unsigned long long* out /* src: GUESS (medium) */, unsigned long long* argVar__p /* src: GUESS (low) */) {
    BSScript__StackFrame* argVar = (BSScript__StackFrame*)argVar__p;
    SKD_FN(140a587d0);
    unsigned handle = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)argVar->parent, (unsigned long long)argVar);  // src: GUESS (medium)
    long long extra;  // src: GUESS (low)
    // argVar+0x38 holds a count; only resolve the extra lookup when it is set
    if (argVar->size) {
        long long resolved = BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)argVar->parent, argVar, 0, handle);  // src: GUESS (low)
        extra = ((long long (*)(unsigned*, long long))BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable)((unsigned*)resolved, context);
    } else {
        extra = 0;
    }
    float (*invoke)(long long, unsigned, long long, long long) =  // src: GUESS (medium)
        *(float (**)(long long, unsigned, long long, long long))(&this->stub);
    long long resolvedB = ((long long (*)(unsigned*, long long))BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable)((unsigned*)key, context);  // src: GUESS (low)
    if (resolvedB) {
        unsigned long long record[4];  // src: GUESS (medium)
        record[0] = 4;
        float result = invoke(context, flags, resolvedB, extra);  // src: GUESS (medium)
        record[1] = *(unsigned*)&result;
        // Variant::operator= copies the record into out; Variant::Clear releases the temporary
        BSScript_Variable_Assign(out, record);
        BSScript_Variable_Cleanup((Variant*)record);
        return 1;
    }
    return 0;
}

// sub_140a58cc0  name: BSScript::NativeFunction1<TESObjectREFR,void,Actor *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a58cc0: resolves a handler via a1+0x50 vtable slot, builds a temp Variant, copies into a5, and returns success flag.
unsigned int NativeFunction1::MarshallAndDispatch_TESObjectREFR_Actor(int* key /* src: GUESS (low) */, void* ctx /* src: GUESS (low) */, unsigned eventId /* src: GUESS (low) */, unsigned long long* dst /* src: GUESS (medium) */, unsigned long long* src__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* src = (BSScript__StackFrame*)src__p;
    SKD_FN(140a58cc0);
    unsigned handlerId = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)src->parent, (unsigned long long)src);  // src: GUESS (low)
    long long argVariant = BSScript_TypeTraits_Actor_GetFromStackFrame(src, 0, handlerId, ctx);  // src: GUESS (low)
    void (*invoke)(void*, unsigned, void*, void*) = *(void (**)(void*, unsigned, void*, void*))(&this->stub);  // src: GUESS (medium)
    unsigned char ok = 1;  // src: GUESS (medium)
    long long handler = ((long long (*)(int*, void*))BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable)(key, ctx);  // src: GUESS (low)
    if (handler) {
        invoke(ctx, eventId, (void*)handler, (void*)argVariant);
    } else {
        ok = 0;
    }
    Opaque_140a58cc0_sourceVar* sourceVar = (Opaque_140a58cc0_sourceVar*)BSScript_GetNoneVariable();  // src: GUESS (low)
    unsigned long long tmp[2];  // src: GUESS (medium)
    tmp[0] = 0;
    *(unsigned*)tmp = 0;
    tmp[1] = 0;
    VGuard_140a58cc0 g{(Variant*)tmp};
    BSScript_Variable_Assign(tmp, (unsigned long long*)sourceVar);
    BSScript_Variable_Assign(dst, tmp);
    return (unsigned int)(unsigned char)(ok);
}

// sub_140a58da0  name: BSScript::NativeFunction1<TESObjectREFR,void,TESFaction *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a58da0: resolves a vtable-dispatched handler from the object at a6, calls a1->[0x50] with it, then copies a result into a5.
long long NativeFunction1::MarshallAndDispatch_TESObjectREFR_TESFaction(int* ctx /* src: GUESS (low) */, void* resultOwner /* src: GUESS (low) */, unsigned tag /* src: GUESS (low) */, unsigned long long* outResult /* src: GUESS (medium) */, unsigned long long* handle__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* handle = (BSScript__StackFrame*)handle__p;
    SKD_FN(140a58da0);
    unsigned handleId = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)handle->parent, (unsigned long long)(handle));  // src: GUESS (medium)
    long long argValue;  // src: GUESS (low)
    if (handle->size) {
        unsigned* frameVar = (unsigned*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)handle->parent, handle, 0, handleId);  // src: GUESS (medium)
        argValue = 0;
        unsigned varType = *frameVar;  // src: GUESS (medium)
        if (varType >= 0x10) {
            bool isRefLike = (varType - 0xB) <= 4 || (varType & 1) != 0;  // src: GUESS (low)
            varType = 1;
            if (isRefLike) varType = 0xB;
        }
        if (varType == 1) {
            unsigned long long refA = *(unsigned long long*)sub_141490780(frameVar);  // src: GUESS (medium)
            if (refA) {
                char* vtbl = *(char**)(*(void**)&BSScript_Object_pHandlePolicy);  // src: GUESS (low)
                void* refAHandle = BSScript_Object_GetHandle((char*)refA);  // src: GUESS (medium)
                if (((bool (*)(void*, unsigned int, void*))((const SkyrimScript__HandlePolicy_vtbl*)vtbl)->HandleIsType)(BSScript_Object_pHandlePolicy, 0xB, refAHandle)) {
                    unsigned long long refB = *(unsigned long long*)sub_141490780(frameVar);  // src: GUESS (medium)
                    if (refB) {
                        void* refBHandle = BSScript_Object_GetHandle((char*)refB);  // src: GUESS (medium)
                        if (((SkyrimScript__HandlePolicy*)(*(void**)&BSScript_Object_pHandlePolicy))->IsHandleLoaded((uint64_t)refBHandle)) {
                            argValue = (long long)((SkyrimScript__HandlePolicy*)(*(void**)&BSScript_Object_pHandlePolicy))->GetObjectForHandle(0xB, (uint64_t)refBHandle);
                        }
                    }
                }
            }
        }
    } else {
        argValue = 0;
    }
    void (*callback)(void*, unsigned, void*, long long, unsigned long long) =
        *(void (**)(void*, unsigned, void*, long long, unsigned long long))(&this->stub);  // src: GUESS (medium)
    unsigned char ok = 1;  // src: GUESS (medium)
    long long resultObj = BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable((unsigned*)ctx);  // src: GUESS (medium)
    if (resultObj)
        callback(resultOwner, tag, (void*)resultObj, argValue, 0xFFFFFFFFFFFFFFFEull);
    else
        ok = 0;
    Opaque_140a58da0_singleton* singleton = (Opaque_140a58da0_singleton*)BSScript_GetNoneVariable();  // src: GUESS (low)
    Variant_140a58da0 tmp;  // src: GUESS (low)
    tmp.w[0] = 0;
    _ReadWriteBarrier();
    *(unsigned*)&tmp.w[0] = 0;
    _ReadWriteBarrier();
    tmp.w[1] = 0;
    BSScript_Variable_Assign((unsigned long long*)&tmp, (unsigned long long*)singleton);
    BSScript_Variable_Assign(outResult, (unsigned long long*)&tmp);
    return ok;  // src: GUESS (low)
}

// sub_140a59030  name: BSScript::NativeFunction1<TESObjectREFR,void,TESNPC *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a59030: dispatches through a1+0x50 when a lookup succeeds, else clears result; builds a Variant and copies it into a5.
long long NativeFunction1::MarshallAndDispatch_TESObjectREFR_TESNPC(int* lookupKey /* src: GUESS (medium) */, void* ctx /* src: GUESS (medium) */, unsigned argId /* src: GUESS (medium) */, void* result /* src: GUESS (medium) */, unsigned long long* source__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* source = (BSScript__StackFrame*)source__p;
    SKD_FN(140a59030);
    unsigned id = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)source->parent, (unsigned long long)source);  // src: GUESS (medium)
    long long target = BSScript_TypeTraits_TESNPC_GetFromStackFrame(source, 0, id, ctx);  // src: GUESS (medium)
    // function pointer stored at (void*)this+0x50
    void (*dispatchFn)(void*, unsigned, void*, void*) =  // src: GUESS (medium)
        *(void (**)(void*, unsigned, void*, void*))(&this->stub);
    unsigned char success = 1;  // src: GUESS (medium)
    long long found = ((long long (*)(int*, void*))BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable)(lookupKey, ctx);  // src: GUESS (medium)
    if (found)
        dispatchFn(ctx, argId, (void*)found, (void*)target);
    else
        success = 0;
    Opaque_140a59030_srcVariant* srcVariant = (Opaque_140a59030_srcVariant*)BSScript_GetNoneVariable();  // src: GUESS (medium)
    unsigned long long tmp[2];  // src: GUESS (medium)
    VGuard_140a59030 guard = {tmp};  // src: GUESS (medium)
    tmp[0] = 0;
    *(unsigned*)tmp = 0;
    tmp[1] = 0;
    BSScript_Variable_Assign(tmp, (unsigned long long*)srcVariant);
    BSScript_Variable_Assign((unsigned long long*)result, tmp);
    return success;  // src: GUESS (low)
}

// sub_140a59110  name: BSScript::NativeFunction1<TESObjectREFR,void,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction1@VTESObjectREFR@@X_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction1@VTESObjectREFR@@X_N@BSScript)
// sub_140a59110: builds a Variant from a sub-call result, invokes fn-ptr at self+0x50 when lookup succeeds, copies result to outResult, releases temp.
long long NativeFunction1::MarshallAndDispatch_TESObjectREFR_Bool(unsigned* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */) {
    BSScript__StackFrame* arStackFrame = (BSScript__StackFrame*)arStackFrame__p;
    SKD_FN(140a59110);
    VGuard_140a59110 g;  // src: GUESS (medium)
    unsigned slotIdx = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)arStackFrame->parent, (unsigned long long)arStackFrame);  // src: GUESS (low)
    bool hasValue = false;  // src: GUESS (medium)
    if (arStackFrame->size) {
        Struct_140a103b0_variant* frameVar = (Struct_140a103b0_variant*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)arStackFrame->parent, arStackFrame, nullptr, slotIdx);  // src: GUESS (medium)
        unsigned typeTag = frameVar->unk00;  // src: GUESS (low)
        if (typeTag >= 0x10u) {
            bool remap = (typeTag - 0xBu) <= 4u || (typeTag & 1) != 0;  // src: GUESS (low)
            typeTag = 1;
            if (remap)
                typeTag = 0xB;
        }
        if (typeTag == 5)
            hasValue = frameVar->unk08 != 0;
    }
    void (*callback)(void*, unsigned, long long, bool) =
        (void (*)(void*, unsigned, long long, bool))((char*)this->stub);  // src: GUESS (medium)
    unsigned char ok = 1;  // src: GUESS (low)
    long long result = ((long long (*)(unsigned* self, void* b))BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable)(arSelf, arVM);  // src: GUESS (low)
    if (result)
        callback(arVM, auiStackID, result, hasValue);
    else
        ok = 0;
    Opaque_140a59110_tmp* tmp = (Opaque_140a59110_tmp*)BSScript_GetNoneVariable();  // src: GUESS (low)
    g.d[0] = 0;
    *(unsigned*)&g.d[0] = 0;
    g.d[1] = 0;
    BSScript_Variable_Assign(g.d, (unsigned long long*)tmp);
    BSScript_Variable_Assign(arRetVal, g.d);
    return ok;  // src: GUESS (low)
}

// sub_140a59230  name: BSScript::NativeFunction1<TESObjectREFR,bool,BSFixedString const &>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// Dispatches a cached-value callback through a[+0x50], then stores the result via sub_141491b00/sub_141491a00.
char NativeFunction1::InvokeCallbackWithObject(int* frame /* src: GUESS (low) */, long long callbackCtx /* src: GUESS (low) */, unsigned callbackArg /* src: GUESS (low) */, void* outValue /* src: GUESS (medium) */, unsigned long long* args__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* args = (BSScript__StackFrame*)args__p;
    SKD_FN(140a59230);
    unsigned long long tmp[4];  // src: GUESS (medium) (Variant-sized scratch for the result)
    unsigned varIndex = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)args->parent, (unsigned long long)args);  // src: GUESS (low) (index from args[0])
    void* value;  // src: GUESS (medium) (callback argument or fallback)
    // Use the fetched variant only when the args block reports a non-zero count at +0x38.
    if (args->size > 0) {
        Variant* variant = (Variant*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)args->parent, args, nullptr, varIndex);  // src: GUESS (low) (variant fetched from args) [retyped variant -> Variant: GUESS (confidence: low), read off the code]
        value = sub_141490600(variant);
    } else {
        value = InputEvent_QUserEvent_7eed0();
    }
    Opaque_140a59230_argValue* argValue = (Opaque_140a59230_argValue*)value;  // src: GUESS (medium) (forwarded to callback as last argument)
    // Callback function pointer is stored in the object at +0x50.
    unsigned char (*callback)(long long, unsigned, long long, void*) =  // src: GUESS (medium) (function pointer stored at this+0x50)
        *(unsigned char (**)(long long, unsigned, long long, void*))(&this->stub);
    long long objHandle = BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable((unsigned*)frame);  // src: GUESS (low) (non-zero means valid)
    if (objHandle) {
        tmp[0] = 5;
        tmp[1] = callback(callbackCtx, callbackArg, objHandle, argValue) != 0;
        BSScript_Variable_Assign((unsigned long long*)outValue, tmp);
        BSScript_Variable_Cleanup((Variant*)tmp);
        return 1;
    }
    return objHandle;
}

// sub_140a59320  name: BSScript::NativeFunction1<TESObjectREFR,bool,float>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction1@VTESObjectREFR@@_NM@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction1@VTESObjectREFR@@_NM@BSScript +1 more)
// sub_140a59320: conditional float-arg dispatch via vfn-table, stores bool result into variant.
char NativeFunction1::InvokeWithFloatArg(int* arSelf /* name src: FO4_PDB */, long long arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, long long arRetVal /* name src: FO4_PDB */, char* arStackFrame__p /* name src: FO4_PDB */) {
    BSScript__StackFrame* arStackFrame = (BSScript__StackFrame*)arStackFrame__p;
    SKD_FN(140a59320);
    unsigned varIdx = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)arStackFrame->parent, (unsigned long long)(arStackFrame));  // src: GUESS (medium)
    float floatArg = 0.0f;  // src: GUESS (medium)
    if (arStackFrame->size) {
        // Frame variable must be a float (type tag 4) to be used as the argument.
        Struct_1409fe3c0_frameVar* var = (Struct_1409fe3c0_frameVar*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)arStackFrame->parent, arStackFrame, 0, varIdx);  // src: GUESS (medium)
        if (var->unk00 == 4)
            floatArg = var->unk08;
    }
    // Callback stored at (long long)this+0x50, invoked with (ctx, argId, target, floatArg).
    unsigned char (*callback)(long long, unsigned, long long, float) =  // src: GUESS (medium)
        *(unsigned char (**)(long long, unsigned, long long, float))((unsigned long long)&this->stub);
    char result = 0;  // src: GUESS (medium)
    long long target = BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable((unsigned*)arSelf);  // src: GUESS (medium)
    if (target) {
        u64 boolResult = callback(arVM, auiStackID, target, floatArg) != 0;  // src: GUESS (medium)
        {
            Var_140a59320 tmp;  // src: GUESS (low)
            tmp.d[0] = 5;
            tmp.d[1] = boolResult;
            BSScript_Variable_Assign((unsigned long long*)arRetVal, tmp.d);
        }
        result = 1;
    }
    return result;
}

// sub_140a59450  name: BSScript::NativeFunction1<TESObjectREFR,bool,TESObjectREFR*>::MarshallAndDispatch  // src: FO4_PDB (order: BSScript::NativeFunction1<TESObjectREFR,bool,TESObjectREFR * __ptr64>::MarshallAndDispatch; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 151, here 242)
// sub_140a59450: cloned from sub_140a104d0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140a59450: resolves a dispatch target, invokes the callback at self+0x50, and stores a Variant result into result.
char NativeFunction1::MarshallAndDispatch_TESObjectREFR_TESObjectREFR_ToBool(unsigned* target /* src: GUESS (medium) */, void* arg3 /* src: GUESS (low) */, unsigned arg4 /* src: GUESS (low) */, unsigned long long* result /* src: GUESS (medium) */, unsigned long long* frame__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* frame = (BSScript__StackFrame*)frame__p;
    SKD_FN(140a59450);
    unsigned slotIdx = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)frame->parent, (unsigned long long)(frame));  // src: GUESS (medium)
    long long contextObj = 0;  // src: GUESS (medium)
    if (frame->size) {
        unsigned* ctxRaw = (unsigned*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)frame->parent, frame, 0, slotIdx);  // src: GUESS (low)
        contextObj = BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable(ctxRaw);
    } else {
        contextObj = 0;
    }
    // callback stored at this+0x50 is the dispatch hook
    unsigned char (*callback)(void*, unsigned, void*, void*) =  // src: GUESS (medium)
        *(unsigned char (**)(void*, unsigned, void*, void*))(&this->stub);
    long long targetObj = BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable(target);  // src: GUESS (medium)
    if (targetObj) {
        Slot tmp;  // src: GUESS (medium)
        tmp.d[0] = 5;
        tmp.d[1] = callback(arg3, arg4, (void*)targetObj, (void*)contextObj) != 0;
        BSScript_Variable_Assign(result, tmp.d);
        return 1;
    }
    return 0;
}

// sub_140a59550  name: BSScript::NativeFunction1<TESObjectREFR,bool,BGSKeyword *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a59550: resolves a handle via callees, calls the object's fn-ptr at +0x50, and on success stores {5, result!=0} and calls the 141491b00/141491a00 helpers.
char NativeFunction1::MarshallAndDispatch_TESObjectREFR_BGSKeyword_ToBool(int* handleSlot /* src: GUESS (low) */, long long context /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, unsigned long long* outVariant /* src: GUESS (medium) */, unsigned long long* handleRef__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* handleRef = (BSScript__StackFrame*)handleRef__p;
    SKD_FN(140a59550);
    unsigned resolvedId = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)handleRef->parent, (unsigned long long)(handleRef));  // src: GUESS (low)
    long long target = ((long long (*)(void* self, int zero, unsigned v))BSScript_TypeTraits_BGSKeyword_GetFromStackFrame)(handleRef, 0, resolvedId);  // src: GUESS (low)
    // callback taken from the object's +0x50 slot
    unsigned char (*callback)(long long, unsigned, long long, long long, unsigned long long) =  // src: GUESS (medium)
        *(unsigned char (**)(long long, unsigned, long long, long long, unsigned long long))(&this->stub);
    long long resolved = BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable((unsigned*)handleSlot);  // src: GUESS (medium)
    if (resolved) {
        unsigned long long result[4];  // src: GUESS (medium)
        result[0] = 5;
        // 0xFFFFFFFFFFFFFFFE is passed through unchanged to the callback
        result[1] = callback(context, flags, resolved, target, 0xFFFFFFFFFFFFFFFEULL) != 0;
        BSScript_Variable_Assign(outVariant, result);
        BSScript_Variable_Cleanup((Variant*)result);
        return 1;
    }
    return 0;
}

// sub_140a59620  name: BSScript::NativeFunction1<TESObjectREFR,bool,BGSLocationRefType *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a59620: vtable-driven type dispatch on DAT_1433d3750; calls a1->fn(+0x50) and stores result into a Variant.
char NativeFunction1::MarshallAndDispatch_TESObjectREFR_BGSLocationRefType_ToBool(int* target /* src: GUESS (low) */, long long receiver /* src: GUESS (low) */, unsigned argId /* src: GUESS (low) */, unsigned long long* out /* src: GUESS (medium) */, unsigned long long* callArgs__p /* src: GUESS (low) */) {
    BSScript__StackFrame* callArgs = (BSScript__StackFrame*)callArgs__p;
    SKD_FN(140a59620);
    unsigned typeIdx = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)callArgs->parent, (unsigned long long)(callArgs));  // src: GUESS (medium)
    u64 handleVal = 0;  // src: GUESS (medium)
    long long extraArg = 0;  // src: GUESS (medium)
    if (callArgs->size) {
        int* varPtr = (int*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)callArgs->parent, callArgs, 0, typeIdx);  // src: GUESS (medium)
        int varType = *varPtr;  // src: GUESS (medium)
        if ((unsigned)varType >= 0x10) {
            bool needsConvert = (unsigned)(varType - 0xB) <= 4u || (varType & 1) != 0;  // src: GUESS (low)
            varType = 1;
            if (needsConvert) varType = 0xB;
        }
        if (varType == 1) {
            unsigned long long handle = *(unsigned long long*)sub_141490780((unsigned*)varPtr);  // src: GUESS (medium)
            if (handle) {
                Struct_140a39820_vtbl* vtbl = (Struct_140a39820_vtbl*)*(void**)(*(void**)&BSScript_Object_pHandlePolicy);  // src: GUESS (medium)
                void* objPtr = BSScript_Object_GetHandle((char*)handle);  // src: GUESS (medium)
                if (((unsigned char (*)(void*, int, void*))((const SkyrimScript__HandlePolicy_vtbl*)vtbl)->HandleIsType)(BSScript_Object_pHandlePolicy, 5, objPtr)) {
                    unsigned long long handle2 = *(unsigned long long*)sub_141490780((unsigned*)varPtr);  // src: GUESS (medium)
                    if (handle2) {
                        void* obj = BSScript_Object_GetHandle((char*)handle2);  // src: GUESS (medium)
                        Struct_140a59620_vtbl2* vtbl2 = (Struct_140a59620_vtbl2*)*(void**)(*(void**)&BSScript_Object_pHandlePolicy);  // src: GUESS (medium)
                        if (((SkyrimScript__HandlePolicy*)(*(void**)&BSScript_Object_pHandlePolicy))->IsHandleLoaded((uint64_t)obj)) {
                            Struct_140a59620_vtbl3* vtbl3 = (Struct_140a59620_vtbl3*)*(void**)(*(void**)&BSScript_Object_pHandlePolicy);  // src: GUESS (medium)
                            extraArg = (long long)((SkyrimScript__HandlePolicy*)(*(void**)&BSScript_Object_pHandlePolicy))->GetObjectForHandle(5, (uint64_t)obj);
                        }
                    }
                }
            }
        }
    }
    FnT callback = (FnT)this->stub;  // src: GUESS (medium)
    long long resolved = BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable((unsigned*)target);  // src: GUESS (medium)
    if (resolved) {
        VGuard_140a59620 guard;  // src: GUESS (medium)
        unsigned char callRes = callback(receiver, argId, (void*)resolved, extraArg);  // src: GUESS (medium)
        handleVal = (callRes != 0);
        guard.v[0] = 5;
        guard.v[1] = handleVal;
        BSScript_Variable_Assign(out, guard.v);
        return 1;
    }
    return 0;
}

// sub_140a597d0  name: BSScript::NativeFunction1<TESObjectREFR,bool,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction1@VTESObjectREFR@@_N_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction1@VTESObjectREFR@@_N_N@BSScript +1 more)
// Papyrus native-call thunk: unpack arg0 (bool: type 5 && value != 0), resolve self with sub_140a56b20(a2, a3),
// call the bound native (a1+0x50)(vm, stackId, obj, bool) and return its bool result as a Variant{5, bool} in a5.
char NativeFunction1::MarshallAndDispatch_TESObjectREFR_Bool_ToBool(void* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, void** arStackFrame /* name src: FO4_PDB */) {
    SKD_FN(140a597d0);
    unsigned argIdx = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)*arStackFrame, (unsigned long long)arStackFrame);  // src: GUESS (low)
    bool argBool = false;  // unpacked arg0 value, false unless type 5 and nonzero (src: GUESS (low))
    if (((Struct_140a0f880_arStackFrame*)arStackFrame)->unk38) {
        Struct_140a597d0_argVar* argVar = (Struct_140a597d0_argVar*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)*arStackFrame, arStackFrame, 0, argIdx);  // src: GUESS (low)
        if (vtype_140a597d0(argVar->unk00) == 5)
            argBool = argVar->unk08 != 0;
    }
    unsigned char (*native)(void*, unsigned, long long, bool) = *(unsigned char (**)(void*, unsigned, long long, bool))(&this->stub);
    long long selfObj = ((long long (*)(void* a1, void* a2))BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable)(arSelf, arVM);  // resolve the Papyrus self object
    if (!selfObj)
        return 0;
    Var_140a597d0 result;
    result.d[0] = 5;
    result.d[1] = native(arVM, auiStackID, selfObj, argBool) != 0;
    BSScript_Variable_Assign(arRetVal, result.d);
    return 1;
}

// sub_140a61550  name: BSScript::NativeFunction1<TESQuest,void,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESQuest,void,bool>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a61550: call sub_1414aa340(this); if (flags & 1) release this with size 0x58; return this.
NativeFunction1* NativeFunction1::DeletingDtor_TESQuest_Bool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a61550);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 requests freeing the object (0x58 bytes) after cleanup
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a61590  name: BSScript::NativeFunction1<TESQuest,bool,unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESQuest,bool,unsigned int>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a61590: call sub_1414aa340(self); if (flag & 1) sub_1415a743c(self, 0x58); return self.
NativeFunction1* NativeFunction1::DeletingDtor_TESQuest_UInt_ToBool(unsigned int flag /* src: GUESS (medium) */) {
    SKD_FN(140a61590);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a615d0  name: BSScript::NativeFunction1<TESQuest,bool,TESGlobal * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESQuest,bool,TESGlobal * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a615d0: deleting-dtor shape; runs dtor body on self, frees with size 0x58 if flag bit0 set, returns self.
NativeFunction1* NativeFunction1::DeletingDtor_TESQuest_TESGlobal_ToBool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a615d0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit0 requests freeing the 0x58-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a61db0  name: BSScript::NativeFunction1<TESQuest,bool,unsigned int>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction1@VTESQuest@@_NI@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction1@VTESQuest@@_NI@BSScript +1 more)
// Papyrus native-call thunk: unpack arg0 (int, clamped >= 0), resolve self with sub_140a61710(a2, a3),
// call the bound native (a1+0x50)(vm, stackId, obj, int) and return its bool result as a Variant{5, bool} in a5.
char NativeFunction1::MarshallAndDispatch_TESQuest_UInt_ToBool(void* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, void** arStackFrame /* name src: FO4_PDB */) {
    SKD_FN(140a61db0);
    unsigned argIdx = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)*arStackFrame, (unsigned long long)arStackFrame);  // src: GUESS (medium)
    unsigned argInt = 0;  // src: GUESS (medium)
    if (((Struct_140a0f880_arStackFrame*)arStackFrame)->unk38) {
        int* argVar = (int*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)*arStackFrame, arStackFrame, 0, argIdx);  // src: GUESS (medium)
        if (vtype_140a61db0(*argVar) == 3) {
            if (argVar[2] >= 0)
                argInt = argVar[2];
        }
    }
    unsigned char (*fn)(void*, unsigned, long long, unsigned) = *(unsigned char (**)(void*, unsigned, long long, unsigned))(&this->stub);  // src: GUESS (medium)
    long long obj = BSScript_TypeTraits_TESQuest_ExtractFromVariable(arSelf, arVM);  // src: GUESS (medium)
    if (!obj)
        return 0;
    Var_140a61db0 variant;  // src: GUESS (medium)
    variant.d[0] = 5;
    variant.d[1] = fn(arVM, auiStackID, obj, argInt) != 0;
    BSScript_Variable_Assign(arRetVal, variant.d);
    return 1;
}

// sub_140a61ee0  name: BSScript::NativeFunction1<TESQuest,bool,TESGlobal *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a61ee0: vtable-dispatched type query on a6 object, then pushes a Variant {5,result} into a5 via sub_141491b00.
char NativeFunction1::MarshallAndDispatch_TESQuest_TESGlobal_ToBool(int* key /* src: GUESS (low) */, void* target /* src: GUESS (low) */, unsigned arg /* src: GUESS (low) */, unsigned long long* outResult /* src: GUESS (medium) */, unsigned long long* ref__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* ref = (BSScript__StackFrame*)ref__p;
    SKD_FN(140a61ee0);
    unsigned handleIdx = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)ref->parent, (unsigned long long)(ref));  // src: GUESS (medium)
    unsigned long long result = 0;  // src: GUESS (medium)
    unsigned long long extra = 0;  // src: GUESS (low)
    if (ref->size) {
        int* entry = (int*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)ref->parent, ref, 0, handleIdx);  // src: GUESS (low)
        int typeTag = *entry;  // src: GUESS (medium)
        if ((unsigned)typeTag >= 0x10) {
            bool isNumericTag = (unsigned)(typeTag - 0xB) <= 4 || (typeTag & 1) != 0;  // src: GUESS (low)
            typeTag = 1;
            if (isNumericTag)
                typeTag = 0xB;
        }
        if (typeTag == 1) {
            unsigned long long handle = *(unsigned long long*)sub_141490780((unsigned*)entry);  // src: GUESS (medium)
            if (handle) {
                char* vtbl = *(char**)(*(void**)&BSScript_Object_pHandlePolicy);  // src: GUESS (medium)
                void* obj = BSScript_Object_GetHandle((char*)handle);  // src: GUESS (medium)
                if (((unsigned char (*)(void*, unsigned, void*))((const BSScript__IObjectHandlePolicy_vtbl*)(vtbl))->HandleIsType)(BSScript_Object_pHandlePolicy, 9, obj)) {
                    unsigned long long handle2 = *(unsigned long long*)sub_141490780((unsigned*)entry);  // src: GUESS (low)
                    if (handle2) {
                        void* obj2 = BSScript_Object_GetHandle((char*)handle2);  // src: GUESS (low)
                        vtbl = *(char**)(*(void**)&BSScript_Object_pHandlePolicy);
                        if (((BSScript__IObjectHandlePolicy*)(*(void**)&BSScript_Object_pHandlePolicy))->IsHandleLoaded((uint64_t)obj2)) {
                            extra = ((unsigned long long (*)(void*, unsigned, void*))((const BSScript__IObjectHandlePolicy_vtbl*)(vtbl))->GetObjectForHandle)(BSScript_Object_pHandlePolicy, 9, obj2);
                        }
                    }
                }
            }
        }
    }
    VCallFn callback = (VCallFn)this->stub;  // src: GUESS (medium)
    TESQuest* cb = (TESQuest*)((void* (*)(int* p))BSScript_TypeTraits_TESQuest_ExtractFromVariable)(key);  // src: GUESS (low)
    if (cb) {
        VarGuard_140a61ee0 guard;  // src: GUESS (medium)
        // Callback is invoked with the resolved extra payload and a fixed sentinel (-2) as the last argument.
        result = callback(target, arg, cb, extra, 0xFFFFFFFFFFFFFFFEull) != 0;
        guard.v.w[0] = 5;
        guard.v.w[1] = result;
        BSScript_Variable_Assign(outResult, guard.v.w);
        return 1;
    }
    return 0;
}

// sub_140a62e30  name: BSScript::NativeFunction1<TESSound,unsigned int,TESObjectREFR *>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// sub_140a62e30: call base cleanup; if (flag&1) free-with-size 0x58; return self.
NativeFunction1* NativeFunction1::DeletingDtor_TESSound_TESObjectREFR_ToUInt(unsigned int flag) {
    SKD_FN(140a62e30);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flag & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a62e70  name: BSScript::NativeFunction1<TESSound,bool,TESObjectREFR *>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
NativeFunction1* NativeFunction1::DeletingDtor_TESSound_TESObjectREFR_ToBool(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(140a62e70);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 requests freeing the 0x58-byte object after the base teardown
    if ((freeFlag & 1) != 0)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a63040  name: BSScript::NativeFunction1<TESSound,unsigned int,TESObjectREFR *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
// Resolves a value through callees, invokes a vtable-slot callback from a1+0x50, and stores a tagged Variant result.
char NativeFunction1::MarshallAndDispatch_TESSound_TESObjectREFR_ToUInt(int* ctx /* src: GUESS (low) */, unsigned long long key /* src: GUESS (low) */, unsigned int kind /* src: GUESS (low) */, unsigned long long* outResult /* src: GUESS (medium) */, unsigned long long* handle__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* handle = (BSScript__StackFrame*)handle__p;
    SKD_FN(140a63040);
    typedef unsigned int (*Fn)(unsigned long long, unsigned int, unsigned long long, unsigned long long);
    unsigned int typeId = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)handle->parent, (unsigned long long)(handle));  // src: GUESS (low)
    unsigned long long resolved = sub_1409fdfd0((unsigned long long*)handle, 0, typeId);  // src: GUESS (low)
    // +0x50 lies past the header's known fields (_docString ends at 0x50), so it stays a raw read
    Fn callback = (Fn)this->stub;  // src: GUESS (medium)
    unsigned long long resolvedVal = BSScript_TypeTraits_TESSound_ExtractFromVariable(ctx, key);  // src: GUESS (low)
    char handled = 0;  // src: GUESS (medium)
    if (resolvedVal) {
        VariantGuard_140a63040 result;  // src: GUESS (medium)
        result.tag = 3;
        result.val = callback(key, kind, resolvedVal, resolved);
        BSScript_Variable_Assign(outResult, (unsigned long long*)&result);
        handled = 1;
    }
    return handled;  // src: GUESS (low)
}

// sub_140a63110  name: BSScript::NativeFunction1<TESSound,bool,TESObjectREFR *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a63110: vtable-dispatch helper; on success builds a 2-qword Variant {5, bool} and forwards it.
char NativeFunction1::MarshallAndDispatch_TESSound_TESObjectREFR_ToBool(int* key /* src: GUESS (low) */, unsigned long long target /* src: GUESS (low) */, unsigned int mode /* src: GUESS (low) */, unsigned long long* out /* src: GUESS (medium) */, unsigned long long* args__p /* src: GUESS (low) */) {
    BSScript__StackFrame* args = (BSScript__StackFrame*)args__p;
    SKD_FN(140a63110);
    unsigned int tag = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)args->parent, (unsigned long long)(args));  // src: GUESS (medium)
    unsigned long long resolved = sub_1409fdfd0((unsigned long long*)args, 0, tag);  // src: GUESS (low)
    DispatchFn dispatch = (DispatchFn)this->stub;  // src: GUESS (medium)
    TESSound* match = (TESSound*)((void* (*)(void* a, void* b))BSScript_TypeTraits_TESSound_ExtractFromVariable)(key, (void*)target);  // src: GUESS (low)
    if (match) {
        VarGuard_140a63110 guard;  // src: GUESS (high)
        unsigned char ok = dispatch((void*)target, mode, match, (void*)resolved);  // src: GUESS (medium)
        guard.d[0] = 5;
        guard.d[1] = ok != 0;
        BSScript_Variable_Assign(out, guard.d);
        return 1;
    }
    return 0;
}

// sub_140a64850  name: BSScript::NativeFunction1<TESWeather,void,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESWeather,void,bool>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction1* NativeFunction1::DeletingDtor_TESWeather(unsigned int flag) {
    SKD_FN(140a64850);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flag & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a661f0  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,bool,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<BSScript::StaticFunctionTag,bool,float>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a661f0: calls sub_1414aa340(self); if (flag & 1) sub_1415a743c(self, 0x58); returns self.
NativeFunction1* NativeFunction1::DeletingDtor_Global_Float_ToBool(unsigned int flag) {
    SKD_FN(140a661f0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flag & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a66420  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,bool,float>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction1@UStaticFunctionTag@BSScript@@_NM@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, LE matcher haiku pair, its LE name = the FO4 name (exact key); FO4 side agrees: none (LE pair already landed))
// sub_140a66420: reads optional float from a6 object, calls a1+0x50 fn, stores bool variant into a5 via copy and releases it.
char NativeFunction1::MarshallAndDispatch_Global_Float_ToBool(void* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, void* arRetVal /* name src: FO4_PDB */, void** arStackFrame /* name src: FO4_PDB */) {
    SKD_FN(140a66420);
    unsigned varIdx = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)*arStackFrame, (unsigned long long)arStackFrame);  // src: GUESS (low)
    float fltVal;  // src: GUESS (medium)
    if (((Struct_140a0f880_arStackFrame*)arStackFrame)->unk38 > 0) {
        Struct_1409fe3c0_frameVar* varVal = (Struct_1409fe3c0_frameVar*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)*arStackFrame, arStackFrame, 0, varIdx);  // src: GUESS (medium)
        unsigned varType = varVal->unk00;  // src: GUESS (medium)
        if (varType >= 0x10)
            varType = (((varType - 0xb) <= 4) || (varType & 1)) ? 0xb : 1;
        if (varType == 4)
            fltVal = varVal->unk08;
        else
            fltVal = 0.0f;
    } else {
        fltVal = 0.0f;
    }
    // callback pointer sits past the 0x50-byte NativeFunction1 prefix, so it stays a raw offset
    char boolRes = ((char (*)(void*, unsigned, void*, float))(this->stub))(arVM, auiStackID, 0, fltVal);  // src: GUESS (medium)
    Slot_140a66420 boolVariant;  // src: GUESS (medium)
    boolVariant.d[0] = 5;
    boolVariant.d[1] = boolRes != 0;
    BSScript_Variable_Assign((unsigned long long*)arRetVal, boolVariant.d);
    return 1;
}
