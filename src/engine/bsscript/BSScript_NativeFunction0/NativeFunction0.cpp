// NativeFunction0: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction0.h
#include "types/SkyrimScript__HandlePolicy.h"
#include "types/BSScript__StackFrame.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESObjectCELL.h"
#include "types/TESLevCharacter.h"
#include "types/TESGlobal.h"
#include "types/TESForm.h"
#include "types/TESFaction.h"
#include "types/SpellItem.h"
#include "types/BGSScene.h"
#include "types/BGSRefAlias.h"
#include "types/BGSLocAlias.h"
#include "types/BGSListForm.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/NativeFunction0.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "types/TESNPC.h"
#include "types/TESPackage.h"
#include "types/TESQuest.h"
#include "types/BGSLocation.h"
#include "types/PlayerCharacter.h"
#include "types/TESObjectREFR.h"
#include <stddef.h>
#include <math.h>
#include <new>
#include "types/BGSVoiceType.h"
#include "types/TESBoundObject.h"
#include "types/TESWorldSpace.h"
#include "types/TESWeather.h"
#include "types/TESRace.h"
#include "types/BSScript__Object.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140a0b230_threadData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a0b230_threadData {
    unsigned char _pad_0[0x768];
    unsigned int unk768;  // 768
};
static_assert(sizeof(Struct_140a0b230_threadData) == 0x76C, "Struct_140a0b230_threadData layout");
}

namespace {
// Struct_140a22f20_vtbl1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a22f20_vtbl1 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140a22f20_vtbl1) == 0x10, "Struct_140a22f20_vtbl1 layout");
}

// Opaque_140a3c700_resolved: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a3c700_resolved;

namespace {
// Struct_140a0b4c0_tlsData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a0b4c0_tlsData {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_140a0b4c0_tlsData) == 0x8, "Struct_140a0b4c0_tlsData layout");
}

// Opaque_1409fe150_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409fe150_result;

// Opaque_140a0b330_tlsArray: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a0b330_tlsArray;

// Opaque_140a0ee30_scratchSrc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a0ee30_scratchSrc;

// Opaque_140a13700_ptr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a13700_ptr;
namespace {
// src: SHAPE (vtable of the global handle-policy object, slots read by sub_140a13700 only)
struct Struct_140a13700_policyVtbl {
    void* unk00;
    unsigned char (*unk08)(void*, unsigned, void*);
    unsigned char (*unk10)(void*, void*);
    void* unk18[5];
    void* (*unk40)(void*, unsigned, void*);
};
}

// Opaque_140a1ebc0_resolved: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a1ebc0_resolved;

// Opaque_140a22c30_result2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a22c30_result2;

// Opaque_140a22f20_fnArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a22f20_fnArg;

// Opaque_140a33ac0_tmp: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a33ac0_tmp;

// Opaque_140a36890_srcVar: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a36890_srcVar;

// Opaque_140a3d660_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a3d660_key;

// Opaque_140a3dbc0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a3dbc0_ctx;

// Opaque_140a3eba0_iface: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a3eba0_iface;

// Opaque_140a3eba0_payload: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a3eba0_payload;

// Opaque_140a3eba0_payload2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a3eba0_payload2;

// Opaque_140a53bb0_tlsBlock: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a53bb0_tlsBlock;

// Opaque_140a53c30_threadLocals: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a53c30_threadLocals;

// Opaque_140a57d20_scratchSrc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a57d20_scratchSrc;

namespace {
// Struct_140a3b570_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a3b570_tlsBlock {
    unsigned char _pad_0[0x2A08];
    int unk2A08;  // 2A08
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_140a3b570_tlsBlock) == 0x2A10, "Struct_140a3b570_tlsBlock layout");
}
extern "C" void BSScript_NF_util_NativeFunctionBase_dtor(BSScript__NF_util__NativeFunctionBase* self);  // 1414aa340
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct Struct_14149c7d0;
struct Variant;
extern "C" void BSScript_Variable_Cleanup(unsigned long long* variant) throw(...);  // 141491a00
extern "C" void BSScript_Variable_Assign(unsigned long long* dst, unsigned long long* src) throw(...);  // 141491b00
extern "C" unsigned BSScript_Stack_GetPageForFrame(Struct_14149c7d0* self, unsigned long long addr);  // 14149e7f0
extern "C" void* BSScript_TypeTraits_ActiveEffect_ExtractFromVariable(int* a);  // 1409fdef0
extern "C" void sub_1409fd560(unsigned long long* dst, void* src, void* a3);
namespace {
struct VGuard {
    unsigned long long d[4];
    ~VGuard() { BSScript_Variable_Cleanup(d); }
};
}
extern "C" void sub_1409fd810(void* dst, long long src, long long a3);
// VirtualMachine::ResolveFormVariable
namespace {
struct VarGuard {
    unsigned long long d[4];
    ~VarGuard() { BSScript_Variable_Cleanup(d); }  // Variant::Clear
};
}
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void dtor_1417ad9c0(void);
extern "C" int DAT_143259170;
extern "C" unsigned long long DAT_143259160;
extern "C" unsigned long long DAT_143259168;
extern "C" int DAT_14369a278;
namespace {
struct VarGuard_1409fe290 {
    unsigned long long d[2];
    ~VarGuard_1409fe290() { BSScript_Variable_Cleanup(d); }
};
}
extern "C" char DAT_141997328[];
extern "C" char DAT_141996a28[];
extern "C" char DAT_141997568[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char vtbl_141996428[];
extern "C" char DAT_141996368[];
extern "C" void sub_1415a743c_a(void* self, int size);
#pragma comment(linker, "/alternatename:sub_1415a743c_a=sub_1415a743c")
extern "C" long long BSScript_TypeTraits_Actor_ExtractFromVariable(int* a, long long b);  // 140a0d920
namespace {
struct VariantGuard {
    unsigned long long* p;
    ~VariantGuard() { BSScript_Variable_Cleanup(p); }
};
}
namespace {
struct VarGuard_140a0e870 {
    unsigned long long d[2];
    ~VarGuard_140a0e870() { BSScript_Variable_Cleanup(d); }
};
}
extern "C" void sub_140a09560(unsigned long long* out, long long v, long long a3);
extern "C" void GASObject_GetMember(unsigned long long* dst, long long src, long long x);  // 140a09ac0
namespace {
struct Scratch {
    unsigned long long v[4];
    ~Scratch() { BSScript_Variable_Cleanup(v); }
};
}
struct Variant_140a0ea70 {
    unsigned long long d[4];
};
extern "C" void FormToScriptObjectVariable(unsigned long long* dst, long long src, long long ctx);  // 140a0a020
namespace {
struct Holder {
    unsigned long long d[4];
    ~Holder() {}
};
}
typedef long long (*fn_t)(long long, unsigned int, long long);
extern "C" void sub_140a0a830(void* out, TESPackage* v, void* ctx);
namespace {
struct VariantGuard_140a0ec50 {
    unsigned long long v[4];  // src: GUESS (medium)
    ~VariantGuard_140a0ec50() { BSScript_Variable_Cleanup(v); }
};
}
extern "C" void BSScript_TypeTraits_TESRace_CreateVarFromValue_0aae0(void* out /* src: GUESS (low) */, TESRace* a /* src: GUESS (low) */, long long b /* src: GUESS (low) */);  // 140a0aae0
namespace {
struct Slot {
    unsigned long long v[4];
    ~Slot() { BSScript_Variable_Cleanup(v); }
};
}
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
namespace {
struct Scrap {
    unsigned long long d[2];
    Scrap() {}
    ~Scrap() { BSScript_Variable_Cleanup(d); }
};
}
extern "C" char* DAT_1433d3750;
extern "C" unsigned* sub_141490780(unsigned* p);
extern "C" __int64 BSScript_TypeTraits_BGSBaseAlias_ExtractFromVariable(int* a1);  // 140a15560
extern "C" void BSScript_TypeTraits_TESQuest_CreateVarFromValue_14fd0(void* out, TESQuest* v, void* ctx);  // 140a14fd0
namespace {
struct Frame {
    ~Frame() {}
};
typedef void* (*SlotFn)(void*, unsigned int, void*);
}
namespace {
struct VarGuard_140a15740 {
    unsigned long long d[2];
    ~VarGuard_140a15740() { BSScript_Variable_Cleanup(d); }
};
}
extern "C" void* BSScript_TypeTraits_BGSLocAlias_ExtractFromVariable(void* a, void* b);  // 140a17330
extern "C" void BSScript_Internal_CreateVarFromValue_BGSLocation(void* dst, BGSLocation* a, void* b);  // 140a16fc0
namespace {
struct Guard {
    unsigned long long d[4];
    ~Guard() { BSScript_Variable_Cleanup((unsigned long long*)this); }
};
}
namespace {
struct VarGuard_140a174e0 {
    unsigned long long d[2];
    ~VarGuard_140a174e0() { BSScript_Variable_Cleanup(d); }
};
}
extern "C" long long BSScript_TypeTraits_BGSLocation_ExtractFromVariable(int* a, void* b);  // 140a187e0
namespace {
struct VarGuard_140a18b90 {
    unsigned long long v[4];
    ~VarGuard_140a18b90() { BSScript_Variable_Cleanup(v); }
};
}
extern "C" long long sub_140a1b250(void* a, void* b, long long c, unsigned int d, long long e);
extern "C" long long BSScript_TypeTraits_BGSRefAlias_ExtractFromVariable(int* a2, long long a3);  // 140a1c150
extern "C" void sub_140a1bc70(void* dst, long long v, long long a3);
namespace {
struct VGuard_140a1c270 {
    unsigned long long d[4];
    VGuard_140a1c270(long long v, long long a3) { sub_140a1bc70(d, v, a3); }
    ~VGuard_140a1c270() { BSScript_Variable_Cleanup(d); }
};
}
namespace {
struct VarGuard_140a1c310 {
    unsigned long long d[2];
    ~VarGuard_140a1c310() { BSScript_Variable_Cleanup(d); }
};
}
extern "C" long long BSScript_TypeTraits_BGSScene_ExtractFromVariable(int* resolveCtx /* src: GUESS (low) */, long long handle /* src: GUESS (low) */);  // 140a1da80
extern "C" void BSScript_Internal_VirtualMachine_GetFormVariant(void* dst /* src: GUESS (low) */, long long value /* src: GUESS (low) */, long long handle /* src: GUESS (low) */);  // 140a1d6d0
namespace {
struct VGuard_140a1dba0 {
    unsigned long long d[4];  // src: GUESS (low)
    VGuard_140a1dba0(long long value /* src: GUESS (low) */, long long handle /* src: GUESS (low) */) { BSScript_Internal_VirtualMachine_GetFormVariant(d, value, handle); }
    ~VGuard_140a1dba0() { BSScript_Variable_Cleanup(d); }
};
}
namespace {
struct VarGuard_140a1dc40 {
    unsigned long long d[2];
    ~VarGuard_140a1dc40() { BSScript_Variable_Cleanup(d); }
};
}
extern "C" void* BSScript_TypeTraits_BGSSoundCategory_ExtractFromVariable(void* p, void* q);  // 140a1eac0
namespace {
struct VarGuard_140a1ebc0 {
    unsigned long long d[2];
    ~VarGuard_140a1ebc0() { BSScript_Variable_Cleanup(d); }
};
}
extern "C" void BSScript_Variant_AtExit(void);  // 1417ad9c0
namespace {
struct Local {
    unsigned long long v[2];
    Local() {
        v[0] = 0;
        *(volatile unsigned int*)&v[0] = 0;
        v[1] = 0;
    }
    ~Local() { BSScript_Variable_Cleanup(v); }
};
}
// (table, addr): addr was missing
namespace {
struct Var {
    unsigned long long d[4];
    ~Var() { BSScript_Variable_Cleanup((unsigned long long*)this); }
};
}
namespace {
struct VarGuard_140a22c30 {
    unsigned long long* v;
    ~VarGuard_140a22c30() { BSScript_Variable_Cleanup(v); }  // releases the temporary Variant on scope exit
};
typedef unsigned char (*Fn3)(void*, unsigned, void*);
}
typedef unsigned char (*FnHook)(long long, unsigned int, void*);
typedef unsigned char (*FnV3)(void*, unsigned int, void*);
typedef unsigned char (*FnV2)(void*, void*);
typedef void* (*FnV3p)(void*, unsigned int, void*);
extern "C" char DAT_14199dce0[];
// (table, addr): addr was missing
namespace {
struct VariantGuard_140a2b280 {
    unsigned long long* v;
    ~VariantGuard_140a2b280() { BSScript_Variable_Cleanup(v); }
};
}
extern "C" void sub_140a28f20(void* out, TESObjectREFR* r, void* a3);
// (table, addr): addr was missing
namespace {
struct VarGuard_140a2b320 {
    unsigned long long d[4];
    ~VarGuard_140a2b320() { BSScript_Variable_Cleanup((unsigned long long*)this); }
};
}
extern "C" void BSScript_TypeTraits_TESObjectREFR_CreateVarFromValue(void* out, TESObjectREFR* src, void* a3);  // 140a29480
namespace {
struct VarGuard_140a2b3a0 {
    unsigned long long v[4];
    // RAII: releases the temporary Variant on scope exit
    ~VarGuard_140a2b3a0() { BSScript_Variable_Cleanup(v); }
};
}
extern "C" long long sub_140a2efd0(int* a, long long b);
namespace {
struct VarGuard_140a2f1e0 {
    unsigned long long d[2];
    ~VarGuard_140a2f1e0() { BSScript_Variable_Cleanup(d); }
};
}
namespace {
struct VarGuard_140a2f310 {
    unsigned long long d[4];
    ~VarGuard_140a2f310() { BSScript_Variable_Cleanup(d); }
};
}
extern "C" long long BSScript_TypeTraits_BGSListForm_ExtractFromVariable(int* a, long long b);  // 140a2ffd0
namespace {
struct VarGuard_140a30220 {
    unsigned long long d[2];
    ~VarGuard_140a30220() { BSScript_Variable_Cleanup(d); }
};
}
extern "C" void* BSScript_TypeTraits_SpellItem_ExtractFromVariable(void* a, void* b);  // 140a339a0
namespace {
struct VarGuard_140a33ac0 {
    unsigned long long v[2];
    VarGuard_140a33ac0() {
        v[0] = 0;
        v[1] = 0;
    }
    ~VarGuard_140a33ac0() { BSScript_Variable_Cleanup(v); }
};
}
namespace {
struct VariantRelease {
    unsigned long long* p;
    ~VariantRelease() { BSScript_Variable_Cleanup(p); }
};
}
extern "C" long long BSScript_TypeTraits_TESFaction_ExtractFromVariable(int* p, long long q);  // 140a365d0
namespace {
struct VariantGuard_140a367e0 {
    unsigned long long v[2];
    VariantGuard_140a367e0() {}
    ~VariantGuard_140a367e0() { BSScript_Variable_Cleanup(v); }
};
}
namespace {
struct VarGuard_140a36890 {
    unsigned long long d[4];
    ~VarGuard_140a36890() { BSScript_Variable_Cleanup((unsigned long long*)this); }
};
}
extern "C" long long BSScript_TypeTraits_TESForm_ExtractFromVariable(int* a, long long b);  // 140a391c0
namespace {
struct VariantGuard_140a39350 {
    unsigned long long* p;
    ~VariantGuard_140a39350() { BSScript_Variable_Cleanup(p); }  // releases the local Variant at scope exit
};
}
namespace {
struct VarGuard_140a394b0 {
    unsigned long long d[2];
    ~VarGuard_140a394b0() { BSScript_Variable_Cleanup(d); }
};
}
namespace {
struct VGuard_140a395e0 {
    unsigned long long w[2];
    ~VGuard_140a395e0() { BSScript_Variable_Cleanup(w); }
};
}
extern "C" __int64 BSScript_Variable_GetObjectHandle(int* a, __int64 b);  // 140a3a190
namespace {
struct VarGuard_140a3a2a0 {
    unsigned long long v[4];
    ~VarGuard_140a3a2a0() { BSScript_Variable_Cleanup((unsigned long long*)this); }
};
}
extern "C" void* BSScript_TypeTraits_TESImageSpaceModifier_ExtractFromVariable(void* p, void* q);  // 140a3aad0
namespace {
struct VarGuard_140a3abf0 {
    unsigned long long d[2];
    ~VarGuard_140a3abf0() { BSScript_Variable_Cleanup(d); }
};
}
// sub_140a3b570: conditional dispatch via this+0x50 callback, then lazy-init TLS-guarded table fill and cleanup
struct Variant_140a3b570 {
    unsigned long long a;
    unsigned long long b;
};
extern "C" void* BSScript_TypeTraits_TESLevCharacter_ExtractFromVariable(int* a, void* b);  // 140a3b460
namespace {
struct VarGuard_140a3b570 {
    Variant_140a3b570 v;
    ~VarGuard_140a3b570() { BSScript_Variable_Cleanup((unsigned long long*)&v); }
};
}
extern "C" void* BSScript_TypeTraits_TESLevItem_ExtractFromVariable(int* a, long long b);  // 140a3bd00
namespace {
struct TmpPair {
    unsigned long long v[2];
    ~TmpPair() { BSScript_Variable_Cleanup(v); }
};
}
extern "C" void* BSScript_TypeTraits_TESLevSpell_ExtractFromVariable(void* a, void* b);  // 140a3c5f0
extern "C" unsigned long _tls_index;
namespace {
struct Scope {
    unsigned long long d[2];
    ~Scope() { BSScript_Variable_Cleanup((unsigned long long*)this); }
};
}
extern "C" void* BSScript_TypeTraits_TESNPC_ExtractFromVariable(int* a, void* b);  // 140a3e170
namespace {
struct VarGuard_140a3e2c0 {
    unsigned long long v[4];
    ~VarGuard_140a3e2c0() { BSScript_Variable_Cleanup(v); }
};
}
extern "C" void sub_140a3d660(unsigned long long* out, Opaque_140a3d660_key* src, void* ctx);
namespace {
struct Scratch_140a3e370 {
    unsigned long long d[4];
    ~Scratch_140a3e370() { BSScript_Variable_Cleanup(d); }
};
}
extern "C" void BSScript_Internal_VirtualMachine_GetObjectForForm(unsigned long long* out, __int64 val, __int64 b);  // 140a3d910
extern "C" void BSScript_TypeTraits_TESRace_CreateVarFromValue_3dbc0(unsigned long long* dst, Opaque_140a3dbc0_ctx* src, void* ctx);
namespace {
struct VarGuard_140a3e4b0 {
    unsigned long long d[4];
    ~VarGuard_140a3e4b0() { BSScript_Variable_Cleanup(d); }
};
}
namespace {
struct VarGuard_140a3e550 {
    unsigned long long* p;
    ~VarGuard_140a3e550() { BSScript_Variable_Cleanup(p); }
};
}
extern "C" long long BSScript_TypeTraits_TESObjectCELL_ExtractFromVariable(int* a1);  // 140a3ffc0
extern "C" void sub_140a3f780(void* out, void* a, void* b);
extern "C" void sub_140a3fa30(unsigned long long* out, unsigned long long src, unsigned long long ctx);
namespace {
struct VarGuard_140a401e0 {
    unsigned long long v[4];
    ~VarGuard_140a401e0() { BSScript_Variable_Cleanup(v); }
};
}
namespace {
struct VarGuard_140a40280 {
    unsigned long long d[2];
    ~VarGuard_140a40280() { BSScript_Variable_Cleanup(d); }
};
}
namespace {
struct VariantGuard_140a403b0 {
    unsigned long long d[4];
    ~VariantGuard_140a403b0() { BSScript_Variable_Cleanup((unsigned long long*)this); }
};
}
extern "C" char DAT_1419ad0c0[];
extern "C" char DAT_1419acc40[];
extern "C" char DAT_1419acd00[];
extern "C" char vtbl_1419ac4c0[];
extern "C" char DAT_1419ac400[];
extern "C" long long BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable(void* a, void* b);  // 140a56b20
// Variant::Clear
namespace {
struct VariantGuard_140a57610 {
    unsigned long long* p;
    ~VariantGuard_140a57610() { BSScript_Variable_Cleanup(p); }
};
}
extern "C" void BSScript_TypeTraits_BGSLocation_CreateVarFromValue(unsigned long long* out, BGSLocation* a, long long b);  // 140a52050
namespace {
struct VarHolder {
    unsigned long long d[4];
    ~VarHolder() { BSScript_Variable_Cleanup(d); }
};
}
extern "C" void sub_140a52300(void* dst, long long v, long long a3);
namespace {
struct VGuard_140a57820 {
    unsigned long long d[4];
    VGuard_140a57820(long long v, long long a3) { sub_140a52300(d, v, a3); }
    ~VGuard_140a57820() { BSScript_Variable_Cleanup(d); }
};
}
extern "C" void BSScript_TypeTraits_BGSVoiceType_CreateVarFromValue(void* out, BGSVoiceType* v, void* ctx);  // 140a525b0
extern "C" void BSScript_Internal_VirtualMachine_GetObjectVariantFromHandle(unsigned long long* out, long long v, long long a3);  // 140a52860
namespace {
struct VarGuard_140a57960 {
    unsigned long long v[4];
    ~VarGuard_140a57960() { BSScript_Variable_Cleanup(v); }
};
}
extern "C" void BSScript_TypeTraits_TESForm_CreateVarFromValue_52b10(void* dst, TESBoundObject* v, unsigned long long a3);  // 140a52b10
namespace {
struct VarGuard_140a57a00 {
    unsigned long long v[4];
    ~VarGuard_140a57a00() { BSScript_Variable_Cleanup(v); }
};
}
extern "C" void BSScript_Internal_VirtualMachine_GetBoundObjectFromHandle(void* out, long long src, long long a3);  // 140a52dc0
typedef long long (*FnT)(long long, unsigned int, long long);
namespace {
struct Var_140a57aa0 {
    unsigned long long d[4];
    ~Var_140a57aa0() { BSScript_Variable_Cleanup((unsigned long long*)this); }
};
}
extern "C" void sub_140a53070(unsigned long long* out, long long v, long long a3);
// BSScript::Internal::VirtualMachine::ResolveObjectValue
namespace {
struct VarGuard_140a57b40 {
    unsigned long long d[4];
    ~VarGuard_140a57b40() { BSScript_Variable_Cleanup(d); }
};
}
extern "C" void BSScript_TypeTraits_TESObjectCELL_CreateVarFromValue(void* dst, long long src, void* ctx);  // 140a53320
namespace {
struct Guard_140a57be0 {
    unsigned long long d[4];
    __forceinline Guard_140a57be0(long long src, void* ctx) { BSScript_TypeTraits_TESObjectCELL_CreateVarFromValue(this, src, ctx); }
    ~Guard_140a57be0() { BSScript_Variable_Cleanup((unsigned long long*)this); }
};
}
extern "C" void sub_140a53880(void* out, TESWorldSpace* v, long long a3);
namespace {
struct VarTmp {
    unsigned long long d[4];
    ~VarTmp() { BSScript_Variable_Cleanup(d); }
};
}
namespace {
struct VGuard_140a57de0 {
    unsigned long long w[2];
    ~VGuard_140a57de0() { BSScript_Variable_Cleanup(w); }
};
}
extern "C" void* sub_140a5f170(int* a, void* b);
extern "C" void BSScript_Internal_VirtualMachine_GetBoundMemberVariant(unsigned long long* d, void* s, void* a);  // 140a5ee40
extern "C" void sub_140a5ebd0(void* dst, long long v, long long a3);
namespace {
struct VGuard_140a5f310 {
    unsigned long long d[4];
    VGuard_140a5f310(long long v, long long a3) { sub_140a5ebd0(d, v, a3); }
    ~VGuard_140a5f310() { BSScript_Variable_Cleanup(d); }
};
}
extern "C" void* BSScript_TypeTraits_TESQuest_ExtractFromVariable(int* p, long long q);  // 140a61710
namespace {
struct Var_140a61880 {
    unsigned long long d[4];
    ~Var_140a61880() { BSScript_Variable_Cleanup((unsigned long long*)this); }
};
}
namespace {
struct VarGuard_140a61930 {
    unsigned long long d[2];
    ~VarGuard_140a61930() { BSScript_Variable_Cleanup(d); }
};
}
namespace {
struct VGuard_140a61a60 {
    unsigned long long w[2];
    ~VGuard_140a61a60() { BSScript_Variable_Cleanup(w); }
};
}
extern "C" __int64 sub_140a63520(int* a, void* b, __int64 c, unsigned int d, __int64 e);
extern "C" void BSScript_TypeTraits_TESQuest_CreateVarFromValue_63920(unsigned long long* out, TESQuest* v, void* a3);  // 140a63920
extern "C" void BSScript_TypeTraits_TESWeather_CreateVarFromValue(unsigned long long* out, TESWeather* v, void* s);  // 140a644a0
namespace {
struct Tmp {
    unsigned long long d[4];
    ~Tmp() { BSScript_Variable_Cleanup(d); }
};
}
extern "C" void* BSScript_TypeTraits_TESWeather_ExtractFromVariable(int* a, void* b);  // 140a648d0

// sub_1409fdcd0  name: BSScript::NativeFunction0<ActiveEffect,Actor * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<ActiveEffect,Actor * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_1409fdcd0: call sub_1414aa340(this); if (flags & 1) sub_1415a743c(this, 0x58); return this.
NativeFunction0* NativeFunction0::DeletingDtor_ActiveEffect_ToActor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1409fdcd0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_1409fdd10  name: BSScript::NativeFunction0<ActiveEffect,EffectSetting * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<ActiveEffect,EffectSetting * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_1409fdd10: calls sub_1414aa340(self); if (flags & 1) sized release (self, 0x58); returns self.
NativeFunction0* NativeFunction0::DeletingDtor_ActiveEffect_ToEffectSetting(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1409fdd10);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)  // bit 0: free the object after cleanup
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_1409fdd50  name: BSScript::NativeFunction0<ActiveEffect,void>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<ActiveEffect,void>::`scalar deleting destructor', vtable sim 0.74)
// sub_1409fdd50: scalar deleting destructor (base dtor, then sized delete of 0x58 bytes if flags&1), returns this.
NativeFunction0* NativeFunction0::DeletingDtor_ActiveEffect(unsigned int flags) {
    SKD_FN(1409fdd50);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_1409fe150  name: BSScript::NativeFunction0<ActiveEffect,Actor *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_1409fe150: calls sub_14149e7f0, resolves via sub_1409fdef0, invokes vfunc+0x50, builds a Variant temp, copies it to a5; returns true if resolved.
char NativeFunction0::MarshallAndDispatch_ActiveEffect_ToActor(int* key /* src: GUESS (medium) */, void* ctx /* src: GUESS (medium) */, unsigned index /* src: GUESS (low) */, unsigned long long* out /* src: GUESS (medium) */, void** tableRef /* src: GUESS (medium) */) {
    SKD_FN(1409fe150);
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)*tableRef, (unsigned long long)(tableRef));
    void* (*invoke)(void*, unsigned, void*) =  // src: GUESS (medium)
        *(void* (**)(void*, unsigned, void*))(&this->stub);
    void* resolved = BSScript_TypeTraits_ActiveEffect_ExtractFromVariable(key);  // src: GUESS (medium)
    if (!resolved)
        return 0;
    {
        VGuard guard;  // src: GUESS (medium)
        Opaque_1409fe150_result* result = (Opaque_1409fe150_result*)invoke(ctx, index, resolved);  // src: GUESS (medium)
        sub_1409fd560(guard.d, result, ctx);
        BSScript_Variable_Assign(out, guard.d);
    }
    return 1;
}

// sub_1409fe1f0  name: BSScript::NativeFunction0<ActiveEffect,EffectSetting *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_1409fe1f0: dispatches a[+0x50] vfunc on a found item, stores result into a Variant via sub_141491b00.
char NativeFunction0::MarshallAndDispatch_ActiveEffect_ToEffectSetting(int* lookup /* src: GUESS (low) */, long long ctx /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */, unsigned long long* outVariant /* src: GUESS (medium) */, unsigned long long* tableRef__p /* src: GUESS (low) */) {
    BSScript__StackFrame* tableRef = (BSScript__StackFrame*)tableRef__p;
    SKD_FN(1409fe1f0);
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)tableRef->parent, (unsigned long long)(tableRef));
    // vfunc stored at +0x50 of this; fetched before the lookup
    long long (*dispatch)(long long, unsigned int, long long) =  // src: GUESS (medium)
        *(long long (**)(long long, unsigned int, long long))(&this->stub);
    long long item = ((long long (*)(void* a, long long b))BSScript_TypeTraits_ActiveEffect_ExtractFromVariable)(lookup, ctx);  // src: GUESS (medium)
    if (item) {
        // found: invoke the vfunc and copy its result out
        VarGuard guard;  // src: GUESS (medium)
        long long result = dispatch(ctx, flags, item);  // src: GUESS (medium)
        sub_1409fd810(&guard, result, ctx);
        BSScript_Variable_Assign(outVariant, (unsigned long long*)&guard);
        return 1;
    }
    return 0;
}

// sub_1409fe290  name: BSScript::NativeFunction0<ActiveEffect,void>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VActiveEffect@@X@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VActiveEffect@@X@BSScript)
// sub_1409fe290: cloned from sub_140a174e0 (same instruction shape; address references re-pointed by shapeclone.py)
// Lazy-init TLS-guarded dispatch: resolve via sub_1409fdef0, invoke callback if found, run one-time init and Variant cleanup.
unsigned int NativeFunction0::MarshallAndDispatch_ActiveEffect(int* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */) {
    BSScript__StackFrame* arStackFrame = (BSScript__StackFrame*)arStackFrame__p;
    SKD_FN(1409fe290);
    VarGuard_1409fe290 tmp;  // src: GUESS (medium)
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)arStackFrame->parent, (unsigned long long)(arStackFrame));
    // callback stored at +0x50 of this
    void (*invokeCb)(void*, unsigned, void*) = *(void (**)(void*, unsigned, void*))(&this->stub);  // src: GUESS (medium)
    unsigned char found = 1;  // src: GUESS (medium)
    void* handler = ((void* (*)(void* p, void* q))BSScript_TypeTraits_ActiveEffect_ExtractFromVariable)(arSelf, arVM);  // src: GUESS (medium)
    if (handler) {
        invokeCb(arVM, auiStackID, handler);
    } else {
        found = 0;
    }
    // one-time init guarded by a TLS slot
    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > *(int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x2a08)) {
        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant = 0;
            BSScript_LinkerProcessor_ConvertObjectVariables_static_qword = 0;
            crt_atexit(dtor_1417ad9c0);
            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }
    tmp.d[0] = 0;
    *(unsigned*)&tmp.d[0] = 0;
    tmp.d[1] = 0;
    BSScript_Variable_Assign(tmp.d, &BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
    BSScript_Variable_Assign(arRetVal, tmp.d);
    return (unsigned int)(unsigned char)(found);
}

// sub_140a0b230  name: BSScript::NativeFunction0<Actor,int>::NativeFunction0<Actor,int>  // src: FO4_PDB (BSScript::NativeFunction0<Actor,int>::NativeFunction0<Actor,int>, vtref sim 0.84)
NativeFunction0* NativeFunction0::Construct_140a0b230(const char* name, const char* cls, long long storedValue /* src: GUESS (low) */) {
    SKD_FN(140a0b230);
    ((BSScript__NF_util__NativeFunctionBase*)this)->NativeFunctionBase_1414aa0f0(name, cls, 0, 0);
    unsigned int tlsIndex = (g_tls_index);  // src: GUESS (medium) (index into TLS block array)
    (*(void**)this) = BSScript_NativeFunction0_Actor_int_vftable_2;
    ModuleTlsBlock** tlsBlocks = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) (TEB->ThreadLocalStoragePointer)
    *(long long*)&this->stub = storedValue;
    Struct_140a0b230_threadData* threadData = (Struct_140a0b230_threadData*)tlsBlocks[tlsIndex];  // src: GUESS (medium) (per-thread data block)
    unsigned* flagWord = &threadData->unk768;  // src: GUESS (medium) (flag word temporarily set to 3)
    unsigned savedFlag = *flagWord;  // src: GUESS (medium) (value restored after the write)
    volatile unsigned long long flagValue = 0;  // src: GUESS (low) (scratch holding the 3 written through volatile)
    *(volatile unsigned*)&flagValue = 3;
    *(long long*)&this->_retType = flagValue;
    *flagWord = savedFlag;
    return this;
}

// sub_140a0b2b0  name: BSScript::NativeFunction0<Actor,unsigned int>::NativeFunction0<Actor,unsigned int>  // src: FO4_PDB (BSScript::NativeFunction0<Actor,unsigned int>::NativeFunction0<Actor,unsigned int>, vtref sim 0.84)
// NativeFunction0<Actor,unsigned int> ctor: base init, vptr, a4 at +0x50, tag 3 at +0x28, TLS +0x768 save/restore.
NativeFunction0* NativeFunction0::Construct_140a0b2b0(const char* name /* src: GUESS (medium) */, const char* cls /* src: GUESS (medium) */, void* initArg /* src: GUESS (low) */) {
    SKD_FN(140a0b2b0);
    ((BSScript__NF_util__NativeFunctionBase*)this)->NativeFunctionBase_1414aa0f0(name, cls, 0, 0);
    (*(void**)this) = BSScript_NativeFunction0_Actor_int_vftable;  // vptr
    unsigned long long tag = 0;  // src: GUESS (medium) packed type tag
    *(unsigned int*)&tag = 3;
    this->stub = initArg;
    ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) TLS block pointer
    unsigned int tlsIndex = (g_tls_index);  // src: GUESS (medium) TLS slot index
    unsigned int* tlsSlot = &tls[tlsIndex]->allocTag;  // src: GUESS (medium) per-thread flag
    unsigned int savedTls = *tlsSlot;  // src: GUESS (medium) value to restore
    *(unsigned long long*)this->_retType = tag;  // tag lives in the _retType slot at +0x28
    *tlsSlot = savedTls;
    return this;
}

// sub_140a0b330  name: BSScript::NativeFunction0<Actor,float>::NativeFunction0<Actor,float>  // src: FO4_PDB (BSScript::NativeFunction0<Actor,float>::NativeFunction0<Actor,float>, vtref sim 0.84)
// Ctor for BSScript::NativeFunction0<Actor,float>-style object; sets vptr, fields at +0x28/+0x50, TLS +0x768 round-trip.
NativeFunction0* NativeFunction0::Construct_140a0b330(const char* name, const char* cls, long long value /* src: GUESS (low) */) {
    SKD_FN(140a0b330);
    ((BSScript__NF_util__NativeFunctionBase*)this)->NativeFunctionBase_1414aa0f0(name, cls, 0, 0);
    unsigned tlsIndex = (g_tls_index);  // src: GUESS (medium) (index into TLS slot table)
    *(char**)this = BSScript_NativeFunction0_Actor_float_vftable;
    Opaque_140a0b330_tlsArray* tlsArray = (Opaque_140a0b330_tlsArray*)__readgsqword(0x58);  // src: GUESS (high) (gs:0x58 is the TLS pointer array)
    *(long long*)&this->stub = value;
    unsigned long long flags = 0;  // src: GUESS (low) (low dword written as 4)
    *(unsigned*)&flags = 4;
    volatile unsigned* tlsSlot = (volatile unsigned*)(((char**)tlsArray)[tlsIndex] + 0x768);  // src: GUESS (low)
    unsigned savedValue = *tlsSlot;  // src: GUESS (medium) (saved and restored around the store)
    *(unsigned long long*)&this->_retType = flags;
    *tlsSlot = savedValue;
    return this;
}

// sub_140a0b450  name: BSScript::NativeFunction0<Actor,void>::NativeFunction0<Actor,void>  // src: FO4_PDB (BSScript::NativeFunction0<Actor,void>::NativeFunction0<Actor,void>, vtref sim 0.78)
// sub_140a0b450: NativeFunction0<Actor,void> ctor
NativeFunction0* NativeFunction0::Construct_140a0b450(long long name /* src: GUESS (medium) */, long long cls /* src: GUESS (medium) */, void* handler /* src: GUESS (medium) */) {
    SKD_FN(140a0b450);
    ((BSScript__NF_util__NativeFunctionBase*)this)->NativeFunctionBase_1414aa0f0((const char*)name, (const char*)cls, 0, 0);
    (*(void**)this) = vtbl_141996428;
    this->stub = handler;
    unsigned int* tlsTag = &core1_tlsAllocTag;  // src: GUESS (low)
    unsigned int savedTag = *tlsTag;  // src: GUESS (low)
    *(unsigned long long*)&this->_retType = 0;
    *tlsTag = savedTag;
    return this;
}

// sub_140a0b4c0  name: BSScript::NativeFunction0<Actor,bool>::NativeFunction0<Actor,bool>  // src: FO4_PDB (BSScript::NativeFunction0<Actor,bool>::NativeFunction0<Actor,bool>, vtref sim 0.84)
NativeFunction0* NativeFunction0::Construct_140a0b4c0(const char* name, const char* cls, void* ownerRef /* src: GUESS (low) (stored at +0x50) */) {
    SKD_FN(140a0b4c0);
    ((BSScript__NF_util__NativeFunctionBase*)this)->NativeFunctionBase_1414aa0f0(name, cls, 0, 0);
    (*(void**)this) = BSScript_NativeFunction0_Actor_bool_vftable;
    this->stub = ownerRef;
    unsigned int tlsSlot = (g_tls_index);  // src: GUESS (medium) (TLS slot index global)
    Struct_140a0b4c0_tlsData* tlsData = (Struct_140a0b4c0_tlsData*)((char*)((void**)__readgsqword(0x58))[tlsSlot] + 0x768);  // src: GUESS (medium) (per-thread block at TEB->ThreadLocalStoragePointer)
    unsigned long long initWord = 0;  // src: GUESS (low) (value stored at +0x28)
    *(unsigned int*)&initWord = 5;
    *(unsigned long long*)&this->_retType = initWord;
    unsigned int tlsValue = tlsData->unk00;  // src: GUESS (low)
    // Read-modify-write of the TLS word is preserved as-is.
    tlsData->unk00 = tlsValue;
    return this;
}

// sub_140a0c3b0  name: BSScript::NativeFunction0<Actor,int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<Actor,int>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a0c3b0: scalar deleting destructor (base dtor, then sized delete of 0x58 if flag bit 0 set)
NativeFunction0* NativeFunction0::DeletingDtor_Actor_ToInt(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140a0c3b0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of the flags requests freeing the 0x58-byte object
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a0c3f0  name: BSScript::NativeFunction0<Actor,unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<Actor,unsigned int>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a0c3f0: calls sub_1414aa340(self); if (flag & 1) sub_1415a743c(self, 0x58); returns self.
NativeFunction0* NativeFunction0::DeletingDtor_Actor_ToUInt(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(140a0c3f0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0c430  name: BSScript::NativeFunction0<Actor,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<Actor,float>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction0* NativeFunction0::DeletingDtor_Actor_ToFloat(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a0c430);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0c470  name: BSScript::NativeFunction0<Actor,Actor * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<Actor,Actor * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a0c470: scalar deleting dtor (base dtor; if (flags&1) sized delete(this,0x58); return this)
NativeFunction0* NativeFunction0::DeletingDtor_Actor_ToActor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a0c470);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a0c4b0  name: BSScript::NativeFunction0<Actor,TESFaction * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<Actor,TESFaction * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a0c4b0: call sub_1414aa340(this); if (a2 & 1) sub_1415a743c(this, 0x58); return this.
NativeFunction0* NativeFunction0::DeletingDtor_Actor_ToTESFaction(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a0c4b0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        sub_1415a743c_a(this, 0x58);
    return this;
}

// sub_140a0c4f0  name: BSScript::NativeFunction0<Actor,TESNPC * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<Actor,TESNPC * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a0c4f0: call sub_1414aa340(this); if (flags & 1) sub_1415a743c(this, 0x58) (sized free); return this.
NativeFunction0* NativeFunction0::DeletingDtor_Actor_ToTESNPC(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a0c4f0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0c530  name: BSScript::NativeFunction0<Actor,TESObjectARMO * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<Actor,TESObjectARMO * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting dtor: base dtor sub_1414aa340, then free(this, 0x58) if flags&1; returns this.
NativeFunction0* NativeFunction0::DeletingDtor_Actor_ToTESObjectARMO(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140a0c530);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0c570  name: BSScript::NativeFunction0<Actor,TESObjectREFR * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<Actor,TESObjectREFR * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting destructor: base dtor, optional sized free (0x58) when flags&1, returns this.
NativeFunction0* NativeFunction0::DeletingDtor_Actor_ToTESObjectREFR(int flags /* src: GUESS (high) */) {
    SKD_FN(140a0c570);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0c5b0  name: BSScript::NativeFunction0<Actor,TESPackage * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<Actor,TESPackage * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting destructor: base dtor sub_1414aa340, then optional sized free (0x58) when a2&1; returns this.
long long NativeFunction0::DeletingDtor_Actor_ToTESPackage(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a0c5b0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 requests freeing the storage (size 0x58)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return ((long long)this);
}

// sub_140a0c5f0  name: BSScript::NativeFunction0<Actor,TESRace * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<Actor,TESRace * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting destructor: base dtor sub_1414aa340, then sized free (0x58) if flags&1.
NativeFunction0* NativeFunction0::DeletingDtor_Actor_ToTESRace(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a0c5f0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0c630  name: BSScript::NativeFunction0<Actor,BSScript::ArrayWrapper<Actor * __ptr64> >::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<Actor,BSScript::ArrayWrapper<Actor * __ptr64> >::`scalar deleting destructor', tufill sim 0.74)
// sub_140a0c630: calls sub_1414aa340(self); if (flags & 1) sub_1415a743c(self, 0x58); returns self.
NativeFunction0* NativeFunction0::DeletingDtor_Actor_ToTESShout(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a0c630);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0c670  name: BSScript::NativeFunction0<Actor,void>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<Actor,void>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a0c670: call sub_1414aa340(self); if (flag & 1) sub_1415a743c(self, 0x58); return self.
NativeFunction0* NativeFunction0::DeletingDtor_Actor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a0c670);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a0c6b0  name: BSScript::NativeFunction0<Actor,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<Actor,bool>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting destructor wrapper: runs base dtor sub_1414aa340, conditionally frees (size 0x58), returns this.
NativeFunction0* NativeFunction0::DeletingDtor_Actor_ToBool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a0c6b0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)  // bit 0 = free the memory after destruction
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x58);
    return this;
}

// sub_140a0e710  name: BSScript::NativeFunction0<Actor,int>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; the LE vtable of the class has the same number of slots and this function there; 184 of 184 other sourced functions in this slot have the name)
// sub_140a0e710: cloned from sub_140a30170 (same instruction shape; address references re-pointed by shapeclone.py)
// Dispatches a virtual-table callback on a looked-up handle and stores the result as a Variant; returns true on success.
char NativeFunction0::MarshallAndDispatch_Actor_ToInt(int* lookupKey /* src: GUESS (low) */, long long callbackArg /* src: GUESS (low) */, unsigned callbackFlags /* src: GUESS (low) */, long long outVariant /* src: GUESS (low) */, unsigned long long* handleRef__p /* src: GUESS (low) */) {
    BSScript__StackFrame* handleRef = (BSScript__StackFrame*)handleRef__p;
    SKD_FN(140a0e710);
    typedef unsigned (*Fn)(long long, unsigned, long long);
    char ok = 0;  // src: GUESS (medium)
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)handleRef->parent, (unsigned long long)(handleRef));
    Fn callback = (Fn)this->stub;  // src: GUESS (medium)
    // sub_140a0d920 is BSScript::Variable::GetValidObjectHandle (known name, comment only)
    long long resolved = BSScript_TypeTraits_Actor_ExtractFromVariable(lookupKey, callbackArg);  // src: GUESS (medium)
    if (resolved) {
        unsigned long long value[2];  // src: GUESS (medium)
        value[0] = 3;
        value[1] = callback(callbackArg, callbackFlags, resolved);
        BSScript_Variable_Assign((unsigned long long*)outVariant, value);
        VariantGuard guard = {value};  // src: GUESS (medium)
        ok = 1;
    }
    return ok;  // src: GUESS (low)
}

// sub_140a0e7c0  name: BSScript::NativeFunction0<Actor,unsigned int>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_140a0e7c0: dispatches through this->vfn(0x50) on a looked-up object, stores result in a 4-slot record, calls two helpers, returns true if lookup succeeded.
char NativeFunction0::MarshallAndDispatch_140a0e7c0(unsigned* owner /* src: GUESS (low) */, void* key /* src: GUESS (low) */, unsigned arg /* src: GUESS (low) */, unsigned long long* dst /* src: GUESS (medium) */, unsigned long long* ref /* src: GUESS (medium) */) {
    SKD_FN(140a0e7c0);
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)*ref, (unsigned long long)(ref));
    unsigned (*getter)(void*, unsigned, long long) = *(unsigned (**)(void*, unsigned, long long))(&this->stub);  // src: GUESS (medium)
    // BSScript::Variable::GetValidObjectHandle
    long long handle = ((long long (*)(unsigned* self, void* b))BSScript_TypeTraits_Actor_ExtractFromVariable)(owner, key);  // src: GUESS (medium)
    if (handle) {
        unsigned long long record[4];  // src: GUESS (medium)
        u64 tag = 0;  // src: GUESS (low)
        *(unsigned*)&tag = 3;  // Variant type tag 3
        record[0] = tag;
        record[1] = getter(key, arg, handle);
        // BSScript::Variant::operator=
        BSScript_Variable_Assign(dst, record);
        // BSScript::Variant::Clear
        BSScript_Variable_Cleanup(record);
        return 1;
    }
    return 0;
}

// sub_140a0e870  name: BSScript::NativeFunction0<Actor,float>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VActor@@M@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VActor@@M@BSScript)
// sub_140a0e870: calls this+0x50 via a0d920 result and builds a {4, float-bits} Variant into a5.
char NativeFunction0::MarshallAndDispatch_Actor_ToFloat(int* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned int auiStackID /* name src: FO4_PDB */, void* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame /* name src: FO4_PDB */) {
    SKD_FN(140a0e870);
    float (*getter)(void*, unsigned int, long long);  // src: GUESS (medium)
    long long result;  // src: GUESS (medium)
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)*arStackFrame, (unsigned long long)(arStackFrame));
    getter = *(float (**)(void*, unsigned int, long long))(&this->stub);
    result = ((long long (*)(void* self /* src: GUESS (low) */, void* other /* src: GUESS (low) */))BSScript_TypeTraits_Actor_ExtractFromVariable)(arSelf, arVM);
    if (result) {
        VarGuard_140a0e870 g;  // src: GUESS (medium)
        float f;  // src: GUESS (medium)
        unsigned int bits;  // src: GUESS (medium)
        g.d[0] = 4;
        f = getter(arVM, auiStackID, result);
        memcpy(&bits, &f, 4);
        g.d[1] = bits;
        BSScript_Variable_Assign((unsigned long long*)arRetVal, g.d);
        return 1;
    }
    return 0;
}

// sub_140a0e930  name: BSScript::NativeFunction0<Actor,Actor *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a0e930: calls *(a1+0x50)(a3,a4,sub_140a0d920(a2)) on non-null result, copies via sub_141491b00, returns 1 on success.
char NativeFunction0::MarshallAndDispatch_Actor_ToActor(int* id /* src: GUESS (low) */, long long context /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, unsigned long long* dst /* src: GUESS (medium) */, unsigned long long* src__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* src = (BSScript__StackFrame*)src__p;
    SKD_FN(140a0e930);
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)src->parent, (unsigned long long)(src));
    long long (*callback)(long long, unsigned, long long) =  // src: GUESS (medium) (function pointer at this+0x50)
        *(long long (**)(long long, unsigned, long long))(&this->stub);
    long long resolved = ((long long (*)(unsigned* self))BSScript_TypeTraits_Actor_ExtractFromVariable)((unsigned*)id);  // src: GUESS (medium)
    char result = 0;  // src: GUESS (medium)
    if (resolved) {
        long long value = callback(context, flags, resolved);  // src: GUESS (medium)
        unsigned long long tmp[4];  // src: GUESS (medium) (scratch copy of the returned value)
        sub_140a09560(tmp, value, context);
        BSScript_Variable_Assign(dst, tmp);
        BSScript_Variable_Cleanup(tmp);
        result = 1;
    }
    return result;
}

// sub_140a0e9d0  name: BSScript::NativeFunction0<Actor,TESFaction *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
// sub_140a0e9d0: resolves a callee via this+0x50 on a lookup result, builds a Variant into a scratch buffer, and copies it to the output (returns true on success).
char NativeFunction0::MarshallAndDispatch_Actor_ToTESFaction(int* lookup /* src: GUESS (low) */, long long addr /* src: GUESS (low) */, unsigned argFlags /* src: GUESS (low) */, unsigned long long* out /* src: GUESS (medium) */, unsigned long long* outCtx__p /* src: GUESS (low) */) {
    BSScript__StackFrame* outCtx = (BSScript__StackFrame*)outCtx__p;
    SKD_FN(140a0e9d0);
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)outCtx->parent, (unsigned long long)(outCtx));
    long long (*callee)(long long, unsigned, long long) =  // src: GUESS (medium) (function pointer stored at this+0x50)
        *(long long (**)(long long, unsigned, long long))(&this->stub);
    long long resolved = BSScript_TypeTraits_Actor_ExtractFromVariable(lookup, addr);  // src: GUESS (medium)
    if (resolved) {
        Scratch buf;  // src: GUESS (medium) (scratch Variant storage)
        long long result = callee(addr, argFlags, resolved);  // src: GUESS (medium)
        GASObject_GetMember(buf.v, result, addr);
        BSScript_Variable_Assign(out, buf.v);
        return 1;
    }
    return 0;
}

namespace {
// a script Variable (16 bytes) that releases itself when it goes out of scope
struct ScriptVariableResult {
    unsigned long long data[2];
    ~ScriptVariableResult() { BSScript_Variable_Cleanup(data); }
};
}
extern "C" ScriptVariableResult BSScript_Internal_VirtualMachine_GetPropertyValue_09d70(TESNPC* value, void* vm) throw(...);  // 140a09d70

// sub_140a0ea70  name: BSScript::NativeFunction0<Actor,TESNPC *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a0ea70: dispatch through this+0x50 on a looked-up record, store result into a Variant, return success flag.
// body: MUDCRAB (bsscript/NativeFunction0_a0ea70.cpp)
char NativeFunction0::MarshallAndDispatch_140a0ea70(unsigned* key /* src: GUESS (medium) */, void* ctx /* src: GUESS (low) */, unsigned argIndex /* src: GUESS (low) */, void* outDst /* src: GUESS (medium) */, unsigned long long* srcRef__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* srcRef = (BSScript__StackFrame*)srcRef__p;
    SKD_FN(140a0ea70);
    typedef long long (*Fn)(void*, unsigned, long long);
    Struct_14149c7d0* stack = (Struct_14149c7d0*)srcRef->parent;
    BSScript_Stack_GetPageForFrame(stack, (unsigned long long)srcRef);
    Fn dispatch = (Fn)this->stub;  // src: GUESS (medium)
    long long record = BSScript_TypeTraits_Actor_ExtractFromVariable((int*)key, (long long)ctx);  // src: GUESS (medium)
    if (record) {
        TESNPC* resultPtr = (TESNPC*)dispatch(ctx, argIndex, record);  // src: GUESS (medium)
        ScriptVariableResult result = BSScript_Internal_VirtualMachine_GetPropertyValue_09d70(resultPtr, ctx);
        BSScript_Variable_Assign((unsigned long long*)outDst, result.data);
        return 1;
    }
    return 0;
}

// sub_140a0eb10  name: BSScript::NativeFunction0<Actor,TESObjectARMO *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a0eb10: conditional dispatch via this+0x50 vfunc, result copied through temp Variant into a5, returns al.
char NativeFunction0::MarshallAndDispatch_Actor_ToTESObjectARMO(int* targetRef /* src: GUESS (medium) */, long long ctx /* src: GUESS (low) */, unsigned argId /* src: GUESS (low) */, unsigned long long* outVar /* src: GUESS (medium) */, unsigned long long* slot__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* slot = (BSScript__StackFrame*)slot__p;
    SKD_FN(140a0eb10);
    Holder tmp;  // src: GUESS (low) temp Variant copied into outVar
    char dispatched = 0;  // src: GUESS (medium) set once a target resolved
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)slot->parent, (unsigned long long)(slot));
    long long (*vfunc)(long long, unsigned, long long) =  // src: GUESS (medium) vtable slot +0x50
        *(long long (**)(long long, unsigned, long long))((char*)this + 0x50);
    long long resolved = ((long long (*)(unsigned* self))BSScript_TypeTraits_Actor_ExtractFromVariable)((unsigned*)targetRef);  // src: GUESS (medium) resolved target
    if (resolved) {
        long long vret = vfunc(ctx, argId, resolved);  // src: GUESS (low) dispatch return value
        FormToScriptObjectVariable(tmp.d, vret, ctx);
        BSScript_Variable_Assign(outVar, tmp.d);
        BSScript_Variable_Cleanup(tmp.d);
        dispatched = 1;
    }
    return dispatched;  // src: GUESS (low)
}

extern "C" ScriptVariableResult sub_140a0a2d0(long long value, long long vm) throw(...);

// sub_140a0ebb0  name: BSScript::NativeFunction0<Actor,TESObjectREFR *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// Resolves a handler via sub_140a0d920, invokes this->vtbl slot 0x50, copies the Variant result and releases it.
// body: MUDCRAB (bsscript/NativeFunction0_a0ebb0.cpp)
char NativeFunction0::MarshallAndDispatch_Actor_ToTESObjectREFR(int* lookupKey /* src: GUESS (low) */, long long ctx /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */, unsigned long long* dst /* src: GUESS (medium) */, unsigned long long* src__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* src = (BSScript__StackFrame*)src__p;
    SKD_FN(140a0ebb0);
    Struct_14149c7d0* stack = (Struct_14149c7d0*)src->parent;
    BSScript_Stack_GetPageForFrame(stack, (unsigned long long)src);
    // offset 0x50 lies past the modelled NativeFunction0 prefix (size 0x50), so it is read raw
    fn_t invoke = (fn_t)this->stub;  // slot at +0x50 is the handler entry point (src: GUESS (low))
    long long handler = BSScript_TypeTraits_Actor_ExtractFromVariable(lookupKey, ctx);  // src: GUESS (medium)
    if (handler) {
        long long returnValue = invoke(ctx, flags, handler);  // src: GUESS (medium)
        ScriptVariableResult returnVariant = sub_140a0a2d0(returnValue, ctx);
        BSScript_Variable_Assign(dst, returnVariant.data);
        return 1;
    }
    return 0;
}

// sub_140a0ec50  name: BSScript::NativeFunction0<Actor,TESPackage *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
// sub_140a0ec50: call this->vt[0x50] on a sub_140a0d920 result, build a Variant and forward it to sub_141491b00; returns 1 on success, 0 if lookup failed.
char NativeFunction0::Execute(unsigned* lookupKey /* src: GUESS (low) */, void* ctx /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (low) */, unsigned long long* dst /* src: GUESS (medium) */, void** slot /* src: GUESS (medium) */) {
    SKD_FN(140a0ec50);
    typedef long long (*Fn)(void*, unsigned int, long long);
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)*slot, (unsigned long long)(slot));
    Fn method = (Fn)this->stub;  // vtable slot 0x50 (src: GUESS (low))
    long long lookupResult = reinterpret_cast<long long (*)(unsigned*, void*)>(BSScript_TypeTraits_Actor_ExtractFromVariable)(lookupKey, ctx);  // src: GUESS (medium)
    if (!lookupResult)
        return 0;
    {
        VariantGuard_140a0ec50 g;  // src: GUESS (medium)
        TESPackage* value = (TESPackage*)method(ctx, flags, lookupResult);  // src: GUESS (medium)
        sub_140a0a830(g.v, value, ctx);
        BSScript_Variable_Assign(dst, g.v);
    }
    return 1;
}

// sub_140a0ecf0  name: BSScript::NativeFunction0<Actor,TESRace *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a0ecf0: fetch vfunc from a1+0x50, call it on a result, copy temp out via 141491b00; returns 1 on success, 0 if lookup fails.
char NativeFunction0::MarshallAndDispatch_Actor_ToTESRace(unsigned* key /* src: GUESS (low) */, long long ctx /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, unsigned long long* out /* src: GUESS (medium) */, unsigned long long* handle__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* handle = (BSScript__StackFrame*)handle__p;
    SKD_FN(140a0ecf0);
    // Release the previous handle before the lookup.
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)handle->parent, (unsigned long long)(handle));
    long long (*callback)(long long, unsigned, long long) =  // src: GUESS (medium)
        *(long long (**)(long long, unsigned, long long))(&this->stub);
    long long object = ((long long (*)(unsigned* self /* src: GUESS (low) */))BSScript_TypeTraits_Actor_ExtractFromVariable)(key);  // src: GUESS (medium)
    if (!object)
        return 0;
    {
        Slot temp;  // src: GUESS (medium)
        TESRace* callResult = (TESRace*)callback(ctx, flags, object);  // src: GUESS (medium)
        BSScript_TypeTraits_TESRace_CreateVarFromValue_0aae0(temp.v, callResult, ctx);
        BSScript_Variable_Assign(out, temp.v);
    }
    return 1;
}

extern "C" ScriptVariableResult BSScript_GetObjectPropertyValue(long long value, long long vm) throw(...);  // 140a0ad90

// sub_140a0ed90  name: BSScript::NativeFunction0<Actor,TESShout *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a0ed90: cloned from sub_140a1c270 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140a0ed90: resolve via sub_140a0d920, call this->vfn+0x50, build a Variant temp, copy to out, return success flag.
// body: MUDCRAB (bsscript/NativeFunction0_a0ed90.cpp)
char NativeFunction0::MarshallAndDispatch_Actor_ToTESShout(int* target /* src: GUESS (low) */, long long arg /* src: GUESS (low) */, unsigned int mode /* src: GUESS (low) */, void* out /* src: GUESS (medium) */, unsigned long long* slot__p /* src: GUESS (low) */) {
    BSScript__StackFrame* slot = (BSScript__StackFrame*)slot__p;
    SKD_FN(140a0ed90);
    Struct_14149c7d0* stack = (Struct_14149c7d0*)slot->parent;
    BSScript_Stack_GetPageForFrame(stack, (unsigned long long)slot);
    long long (*fn)(long long, unsigned int, long long) =  // src: GUESS (medium)
        *(long long (**)(long long, unsigned int, long long))(&this->stub);
    long long resolved = BSScript_TypeTraits_Actor_ExtractFromVariable(target, arg);  // src: GUESS (medium)
    if (resolved) {
        s64 result = fn(arg, mode, resolved);  // src: GUESS (medium)
        ScriptVariableResult value = BSScript_GetObjectPropertyValue(result, arg);  // src: GUESS (low)
        BSScript_Variable_Assign((unsigned long long*)out, value.data);
        return 1;
    }
    return 0;
}

// sub_140a0ee30  name: BSScript::NativeFunction0<Actor,void>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VActor@@X@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VActor@@X@BSScript)
// sub_140a0ee30: cloned from sub_140a57d20 (same instruction shape; address references re-pointed by shapeclone.py)
// Calls a1's vfunc-slot 0x50 on a successful lookup, then merges a 16-byte scratch variant into a5 and releases it.
unsigned int NativeFunction0::MarshallAndDispatch_Actor(int* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, void** arStackFrame /* name src: FO4_PDB */) {
    SKD_FN(140a0ee30);
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)*arStackFrame, (unsigned long long)(arStackFrame));
    void (*slotFn)(void*, unsigned, void*) = *(void (**)(void*, unsigned, void*))(&this->stub);  // src: GUESS (medium)
    bool found = true;  // src: GUESS (high)
    long long entry = ((long long (*)(unsigned* self))BSScript_TypeTraits_Actor_ExtractFromVariable)((unsigned*)arSelf);  // src: GUESS (medium)
    if (entry) {
        slotFn(arVM, auiStackID, (void*)entry);
    } else {
        found = false;
    }
    Opaque_140a0ee30_scratchSrc* scratchSrc = (Opaque_140a0ee30_scratchSrc*)BSScript_GetNoneVariable();  // src: GUESS (low)
    Scrap scratch;  // src: GUESS (medium)
    scratch.d[0] = 0;
    _ReadWriteBarrier();
    *(unsigned*)scratch.d = 0;
    _ReadWriteBarrier();
    scratch.d[1] = 0;
    BSScript_Variable_Assign(scratch.d, (unsigned long long*)scratchSrc);
    BSScript_Variable_Assign(arRetVal, scratch.d);
    return (unsigned int)(bool)(found);
}

// sub_140a0eef0  name: BSScript::NativeFunction0<Actor,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VActor@@_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VActor@@_N@BSScript +1 more)
// sub_140a0eef0: dispatch through this->+0x50 on a lookup result, store bool+tag into a Variant, destroy it.
char NativeFunction0::MarshallAndDispatch_Actor_ToBool(int* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, void* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */) {
    BSScript__StackFrame* arStackFrame = (BSScript__StackFrame*)arStackFrame__p;
    SKD_FN(140a0eef0);
    typedef long long (*Lookup2)(void*, void*);
    unsigned char (*dispatch)(void*, unsigned, long long);  // src: GUESS (medium)
    long long lookupResult;  // src: GUESS (medium)
    unsigned long long variantBuf[4];  // src: GUESS (medium)
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)arStackFrame->parent, (unsigned long long)(arStackFrame));
    // Dispatcher pointer lives at this+0x50, beyond the fields the header names.
    dispatch = *(unsigned char (**)(void*, unsigned, long long))(&this->stub);
    lookupResult = ((Lookup2)BSScript_TypeTraits_Actor_ExtractFromVariable)(arSelf, arVM);
    if (lookupResult) {
        variantBuf[0] = 5;
        variantBuf[1] = dispatch(arVM, auiStackID, lookupResult) != 0;
        BSScript_Variable_Assign((unsigned long long*)arRetVal, variantBuf);
        VariantGuard g = {variantBuf};
        return 1;
    }
    return 0;
}

// sub_140a136b0  name: BSScript::NativeFunction0<AlchemyItem,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<AlchemyItem,bool>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a136b0: calls sub_1414aa340(self); if (flags & 1) releases self with size 0x58; returns self.
NativeFunction0* NativeFunction0::DeletingDtor_AlchemyItem(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a136b0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 requests freeing the object itself (deleting-destructor behaviour)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a13700  name: BSScript::NativeFunction0<AlchemyItem,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VAlchemyItem@@_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VAlchemyItem@@_N@BSScript)
// Variant dispatch: validates arg, queries global vtable, stores (5, result) into a5 via sub_141491b00.
char NativeFunction0::InvokeObjectPredicate(int* arSelf /* name src: FO4_PDB */, char* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */) {
    BSScript__StackFrame* arStackFrame = (BSScript__StackFrame*)arStackFrame__p;
    SKD_FN(140a13700);
    typedef unsigned char (*Fn3)(void*, unsigned, void*);
    typedef unsigned char (*Fn2)(void*, void*);
    typedef void* (*Fn4)(void*, unsigned, void*);

    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)arStackFrame->parent, (unsigned long long)(arStackFrame));
    Fn3 invoke = (Fn3)this->stub;  // src: GUESS (medium)
    int kind = *arSelf;  // src: GUESS (medium)
    if ((unsigned)*arSelf >= 0x10) {
        kind = 1;
        if (*(char*)arSelf & 1)
            kind = 0xB;
    }
    if (kind != 1)
        return 0;

    BSScript__Object* handle = (BSScript__Object*)(*(unsigned long long*)sub_141490780((unsigned*)arSelf));  // src: GUESS (medium)
    if (!handle)
        return 0;
    const Struct_140a13700_policyVtbl* vtbl = *(const Struct_140a13700_policyVtbl**)BSScript_Object_pHandlePolicy;  // src: GUESS (medium)
    void* obj = handle->GetHandle();  // src: GUESS (medium)
    if (!vtbl->unk08(BSScript_Object_pHandlePolicy, 0x2e, obj))
        return 0;

    BSScript__Object* handle2 = (BSScript__Object*)(*(unsigned long long*)sub_141490780((unsigned*)arSelf));  // src: GUESS (low)
    if (!handle2)
        return 0;
    void* obj2 = handle2->GetHandle();  // src: GUESS (low)
    if (!(*(const Struct_140a13700_policyVtbl**)BSScript_Object_pHandlePolicy)->unk10(BSScript_Object_pHandlePolicy, obj2))
        return 0;
    Opaque_140a13700_ptr* ptr = (Opaque_140a13700_ptr*)(*(const Struct_140a13700_policyVtbl**)BSScript_Object_pHandlePolicy)->unk40(BSScript_Object_pHandlePolicy, 0x2e, obj2);  // src: GUESS (low)
    if (!ptr)
        return 0;

    unsigned long long variantOut[4];  // src: GUESS (medium)
    variantOut[0] = 5;
    variantOut[1] = invoke(arVM, auiStackID, ptr) != 0;
    BSScript_Variable_Assign(arRetVal, variantOut);
    BSScript_Variable_Cleanup(variantOut);
    return 1;
}

// sub_140a153d0  name: BSScript::NativeFunction0<BGSBaseAlias,TESQuest * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<BGSBaseAlias,TESQuest * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a153d0: scalar deleting dtor (base dtor, then conditional free of 0x58-byte object, returns this)
NativeFunction0* NativeFunction0::DeletingDtor_BGSBaseAlias_ToTESQuest(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(140a153d0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((freeMemory & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a15410  name: BSScript::NativeFunction0<BGSBaseAlias,void>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<BGSBaseAlias,void>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction0* NativeFunction0::DeletingDtor_BGSBaseAlias(unsigned int flag /* src: GUESS (high) */) {
    SKD_FN(140a15410);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a156a0  name: BSScript::NativeFunction0<BGSBaseAlias,TESQuest *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
// sub_140a156a0: calls a1->fn[+0x50] on a lookup result, stores a Variant into *a5, returns success flag.
char NativeFunction0::MarshallAndDispatch_BGSBaseAlias_ToTESQuest(int* key /* src: GUESS (medium) */, void* ctx /* src: GUESS (medium) */, unsigned int arg /* src: GUESS (low) */, void* out__p, unsigned long long* slotRef__p /* src: GUESS (low) */) {
    BSScript__StackFrame* slotRef = (BSScript__StackFrame*)slotRef__p;
    SKD_FN(140a156a0);
    Variant* out /* src: GUESS (medium) */ = (Variant*)out__p;
    Frame frame;
    unsigned long long tmp[4];  // src: GUESS (low) scratch Variant buffer
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)slotRef->parent, (unsigned long long)(slotRef));
    SlotFn fn = (SlotFn)this->stub;  // src: GUESS (medium) callback at +0x50
    BGSRefAlias* r = (BGSRefAlias*)BSScript_TypeTraits_BGSBaseAlias_ExtractFromVariable(key);  // src: GUESS (low) lookup result
    char result = 0;  // src: GUESS (medium) success flag
    if (r) {
        TESQuest* t = (TESQuest*)fn(ctx, arg, r);  // src: GUESS (low) callback result
        BSScript_TypeTraits_TESQuest_CreateVarFromValue_14fd0(tmp, t, ctx);
        BSScript_Variable_Assign((unsigned long long*)out, tmp);
        BSScript_Variable_Cleanup(tmp);
        result = 1;
    }
    return result;
}

// sub_140a15740  name: BSScript::NativeFunction0<BGSBaseAlias,void>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VBGSBaseAlias@@X@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VBGSBaseAlias@@X@BSScript)
// sub_140a15740: cloned from sub_140a174e0 (same instruction shape; address references re-pointed by shapeclone.py)
// Lazy-init TLS-guarded dispatch: resolve via sub_140a15560, invoke callback if found, run one-time init and Variant cleanup.
unsigned int NativeFunction0::MarshallAndDispatch_BGSBaseAlias(int* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */) {
    BSScript__StackFrame* arStackFrame = (BSScript__StackFrame*)arStackFrame__p;
    SKD_FN(140a15740);
    VarGuard_140a15740 guard;  // src: GUESS (medium) RAII cleanup of the Variant temp
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)arStackFrame->parent, (unsigned long long)(arStackFrame));
    void (*callback)(void*, unsigned, void*) = *(void (**)(void*, unsigned, void*))(&this->stub);  // src: GUESS (medium) callback slot at +0x50
    unsigned char found = 1;  // src: GUESS (medium) success flag returned in al
    BGSRefAlias* resolved = (BGSRefAlias*)((void* (*)(void* p, void* q))BSScript_TypeTraits_BGSBaseAlias_ExtractFromVariable)(arSelf, arVM);  // src: GUESS (medium) resolved handler
    if (resolved) {
        callback(arVM, auiStackID, resolved);
    } else {
        found = 0;
    }
    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > *(int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x2a08)) {
        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant = 0;
            BSScript_LinkerProcessor_ConvertObjectVariables_static_qword = 0;
            crt_atexit(dtor_1417ad9c0);
            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }
    guard.d[0] = 0;
    *(unsigned*)&guard.d[0] = 0;
    guard.d[1] = 0;
    BSScript_Variable_Assign(guard.d, &BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
    BSScript_Variable_Assign(arRetVal, guard.d);
    return (unsigned int)(unsigned char)(found);
}

// sub_140a17270  name: BSScript::NativeFunction0<BGSLocAlias,BGSLocation * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<BGSLocAlias,BGSLocation * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting destructor: base dtor, then sized free (0x58) when flags bit 0 is set.
NativeFunction0* NativeFunction0::DeletingDtor_BGSLocAlias_ToBGSLocation(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a17270);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a172b0  name: BSScript::NativeFunction0<BGSLocAlias,void>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<BGSLocAlias,void>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a172b0: calls sub_1414aa340(self); if (flag & 1) sub_1415a743c(self, 0x58); returns self.
NativeFunction0* NativeFunction0::DeletingDtor_BGSLocAlias(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(140a172b0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a17440  name: BSScript::NativeFunction0<BGSLocAlias,BGSLocation *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
// sub_140a17440: resolve via a[+0x50] callback, build a Variant temp, forward into sub_141491b00, return success flag.
char NativeFunction0::MarshallAndDispatch_BGSLocAlias_ToBGSLocation(int* key /* src: GUESS (low) */, void* ctx /* src: GUESS (low) */, unsigned arg /* src: GUESS (low) */, unsigned long long* result /* src: GUESS (medium) */, unsigned long long* handle__p /* src: GUESS (low) */) {
    BSScript__StackFrame* handle = (BSScript__StackFrame*)handle__p;
    SKD_FN(140a17440);
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)handle->parent, (unsigned long long)(handle));
    typedef void* (*Fn)(void*, unsigned, void*);
    Fn resolve = (Fn)this->stub;  // src: GUESS (medium)
    BGSLocAlias* found = (BGSLocAlias*)BSScript_TypeTraits_BGSLocAlias_ExtractFromVariable(key, ctx);  // src: GUESS (medium)
    char ok = 0;  // src: GUESS (high)
    if (found) {
        BGSLocation* resolved = (BGSLocation*)resolve(ctx, arg, found);  // src: GUESS (medium)
        Guard tmp;  // src: GUESS (medium)
        BSScript_Internal_CreateVarFromValue_BGSLocation(&tmp, resolved, ctx);
        BSScript_Variable_Assign(result, reinterpret_cast<unsigned long long*>(&tmp));
        ok = 1;
    }
    return ok;  // src: GUESS (low)
}

// sub_140a174e0  name: BSScript::NativeFunction0<BGSLocAlias,void>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VBGSLocAlias@@X@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VBGSLocAlias@@X@BSScript)
// Lazy-init TLS-guarded dispatch: resolve via sub_140a17330, invoke callback if found, run one-time init and Variant cleanup.
unsigned int NativeFunction0::MarshallAndDispatch_BGSLocAlias(int* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */) {
    BSScript__StackFrame* arStackFrame = (BSScript__StackFrame*)arStackFrame__p;
    SKD_FN(140a174e0);
    VarGuard_140a174e0 guard;  // src: GUESS (medium)
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)arStackFrame->parent, (unsigned long long)(arStackFrame));
    void (*invokeCallback)(void*, unsigned, void*) = *(void (**)(void*, unsigned, void*))(&this->stub);  // src: GUESS (medium)
    unsigned char found = 1;  // src: GUESS (medium)
    BGSLocAlias* resolved = (BGSLocAlias*)BSScript_TypeTraits_BGSLocAlias_ExtractFromVariable(arSelf, arVM);  // src: GUESS (medium)
    if (resolved) {
        invokeCallback(arVM, auiStackID, resolved);
    } else {
        found = 0;
    }
    // one-time init guarded by a per-thread slot; runs only when the global counter is still unset
    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > *(int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x2a08)) {
        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant = 0;
            BSScript_LinkerProcessor_ConvertObjectVariables_static_qword = 0;
            crt_atexit(dtor_1417ad9c0);
            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }
    guard.d[0] = 0;
    *(unsigned*)&guard.d[0] = 0;
    guard.d[1] = 0;
    BSScript_Variable_Assign(guard.d, &BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
    BSScript_Variable_Assign(arRetVal, guard.d);
    return (unsigned int)(unsigned char)(found);
}

// sub_140a185e0  name: BSScript::NativeFunction0<BGSLocation,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<BGSLocation,bool>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a185e0: scalar deleting-dtor wrapper; runs base dtor, frees object (size 0x58) if a2&1, returns this.
NativeFunction0* NativeFunction0::DeletingDtor_BGSLocation(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a185e0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of flags requests freeing the object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a18b90  name: BSScript::NativeFunction0<BGSLocation,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VBGSLocation@@_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VBGSLocation@@_N@BSScript)
// sub_140a18b90: calls sub_14149e7f0((char*)(*a6), (unsigned long long)(a6)); if (a1->fn+0x50)(a3,a4,sub_140a187e0(a2,a3)) is found, builds {5,bool} variant into a5 and returns 1, else 0.
char NativeFunction0::MarshallAndDispatch_BGSLocation(int* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned int auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame /* name src: FO4_PDB */) {
    SKD_FN(140a18b90);
    unsigned char (*callback)(void*, unsigned int, long long);  // src: GUESS (medium) fn pointer stored at this+0x50
    long long found;  // src: GUESS (medium)
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)*arStackFrame, (unsigned long long)(arStackFrame));
    callback = *(unsigned char (**)(void*, unsigned int, long long))(&this->stub);
    found = BSScript_TypeTraits_BGSLocation_ExtractFromVariable(arSelf, arVM);
    if (found) {
        VarGuard_140a18b90 g;  // src: GUESS (low) RAII holder that clears the result variant on scope exit
        u64 tmp = 0;  // src: GUESS (medium) variant being assembled
        *(unsigned int*)&tmp = 5;  // variant type tag 5
        g.v[0] = tmp;
        g.v[1] = callback(arVM, auiStackID, found) != 0;
        BSScript_Variable_Assign(arRetVal, g.v);
        return 1;
    }
    return found;
}

// sub_140a1b210  name: BSScript::NativeFunction0<BGSMusicType,void>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<BGSMusicType,void>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a1b210: call sub_1414aa340(self); if (flag & 1) sub_1415a743c(self, 0x58); return self.
NativeFunction0* NativeFunction0::DeletingDtor_BGSMusicType(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a1b210);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a1b420  name: BSScript::NativeFunction0<BGSMusicType,void>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VBGSMusicType@@X@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VBGSMusicType@@X@BSScript)
// Thunk: calls sub_14149e7f0((char*)(*a6), (unsigned long long)(a6)), then tail-calls sub_140a1b250(a2, this->+0x50, a3, a4, a5).
long long NativeFunction0::MarshallAndDispatch_140a1b420(int* target /* src: GUESS (low) */, long long a3, unsigned int a4, long long a5, long long* slot__p /* src: GUESS (low) */) {
    BSScript__StackFrame* slot = (BSScript__StackFrame*)slot__p;
    SKD_FN(140a1b420);
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)slot->parent, (unsigned long long)(slot));
    return sub_140a1b250(target, this->stub, a3, a4, a5);
}

// sub_140a1c050  name: BSScript::NativeFunction0<BGSRefAlias,TESObjectREFR * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<BGSRefAlias,TESObjectREFR * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a1c050: scalar deleting destructor (base dtor, optional sized delete of 0x58 bytes), returns this
NativeFunction0* NativeFunction0::DeletingDtor_BGSRefAlias_ToTESObjectREFR(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140a1c050);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 set: free the object with the 0x58-byte sized delete
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a1c090  name: BSScript::NativeFunction0<BGSRefAlias,void>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<BGSRefAlias,void>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a1c090: scalar deleting destructor; runs base dtor, then frees 0x58-byte object if flags&1.
NativeFunction0* NativeFunction0::DeletingDtor_BGSRefAlias(unsigned int flags) {
    SKD_FN(140a1c090);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a1c270  name: BSScript::NativeFunction0<BGSRefAlias,TESObjectREFR *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
// sub_140a1c270: resolve via sub_140a1c150, call this->vfn+0x50, build a Variant temp, copy to out, return success flag.
char NativeFunction0::MarshallAndDispatch_BGSRefAlias_ToTESObjectREFR(int* lookupKey /* src: GUESS (low) */, long long a3, unsigned int flags /* src: GUESS (low) */, void* outValue /* src: GUESS (medium) */, unsigned long long* keyRef__p /* src: GUESS (low) */) {
    BSScript__StackFrame* keyRef = (BSScript__StackFrame*)keyRef__p;
    SKD_FN(140a1c270);
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)keyRef->parent, (unsigned long long)(keyRef));
    // method pointer taken from the object's vtable slot +0x50
    long long (*vfn)(long long, unsigned int, long long) =
        *(long long (**)(long long, unsigned int, long long))(&this->stub);
    long long resolved = BSScript_TypeTraits_BGSRefAlias_ExtractFromVariable(lookupKey, a3);  // src: GUESS (medium)
    if (resolved) {
        s64 result = vfn(a3, flags, resolved);  // src: GUESS (medium)
        {
            VGuard_140a1c270 guard(result, a3);  // src: GUESS (medium)
            BSScript_Variable_Assign((unsigned long long*)outValue, guard.d);
        }
        return 1;
    }
    return 0;
}

// sub_140a1c310  name: BSScript::NativeFunction0<BGSRefAlias,void>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VBGSRefAlias@@X@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VBGSRefAlias@@X@BSScript)
// sub_140a1c310: cloned from sub_140a174e0 (same instruction shape; address references re-pointed by shapeclone.py)
// Lazy-init TLS-guarded dispatch: resolve via sub_140a1c150, invoke callback if found, run one-time init and Variant cleanup.
unsigned int NativeFunction0::MarshallAndDispatch_BGSRefAlias(int* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */) {
    BSScript__StackFrame* arStackFrame = (BSScript__StackFrame*)arStackFrame__p;
    SKD_FN(140a1c310);
    VarGuard_140a1c310 result;  // src: GUESS (medium)
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)arStackFrame->parent, (unsigned long long)(arStackFrame));
    // callback slot at +0x50 lies past the fields known in the header, so it is read as a raw pointer
    void (*callback)(void*, unsigned, void*) = *(void (**)(void*, unsigned, void*))(&this->stub);  // src: GUESS (medium)
    unsigned char found = 1;  // src: GUESS (medium)
    BGSRefAlias* resolved = (BGSRefAlias*)((void* (*)(void* p, void* q))BSScript_TypeTraits_BGSRefAlias_ExtractFromVariable)(arSelf, arVM);  // src: GUESS (medium)
    if (resolved) {
        callback(arVM, auiStackID, resolved);
    } else {
        found = 0;
    }
    // one-time init guarded by a TLS slot; re-check after taking the lock
    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > *(int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x2a08)) {
        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant = 0;
            BSScript_LinkerProcessor_ConvertObjectVariables_static_qword = 0;
            crt_atexit(dtor_1417ad9c0);
            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }
    result.d[0] = 0;
    *(unsigned*)&result.d[0] = 0;
    result.d[1] = 0;
    BSScript_Variable_Assign(result.d, &BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
    BSScript_Variable_Assign(arRetVal, result.d);
    return (unsigned int)(unsigned char)(found);
}

// sub_140a1d980  name: BSScript::NativeFunction0<BGSScene,TESQuest * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<BGSScene,TESQuest * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a1d980: scalar deleting destructor (base dtor, then sized free if flags&1)
NativeFunction0* NativeFunction0::DeletingDtor_BGSScene_ToTESQuest(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a1d980);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a1d9c0  name: BSScript::NativeFunction0<BGSScene,void>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<BGSScene,void>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a1d9c0: scalar deleting dtor (base dtor, then sized free of 0x58 if flags&1); returns this
NativeFunction0* NativeFunction0::DeletingDtor_BGSScene(unsigned int flags) {
    SKD_FN(140a1d9c0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a1da00  name: BSScript::NativeFunction0<BGSScene,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<BGSScene,bool>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a1da00: scalar deleting destructor (base dtor, then sized free of 0x58 bytes when flag bit 0 is set)
NativeFunction0* NativeFunction0::DeletingDtor_BGSScene_ToBool(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140a1da00);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a1dba0  name: BSScript::NativeFunction0<BGSScene,TESQuest *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
// sub_140a1dba0: cloned from sub_140a1c270 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140a1dba0: resolve via sub_140a1da80, call this->vfn+0x50, build a Variant temp, copy to out, return success flag.
char NativeFunction0::MarshallAndDispatch_BGSScene_ToTESQuest(int* resolveCtx /* src: GUESS (low) */, long long handle /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */, void* outVariant /* src: GUESS (medium) */, unsigned long long* addrSlot__p /* src: GUESS (low) */) {
    BSScript__StackFrame* addrSlot = (BSScript__StackFrame*)addrSlot__p;
    SKD_FN(140a1dba0);
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)addrSlot->parent, (unsigned long long)(addrSlot));
    long long (*fn)(long long, unsigned int, long long) =  // src: GUESS (medium)
        *(long long (**)(long long, unsigned int, long long))(&this->stub);
    long long resolved = BSScript_TypeTraits_BGSScene_ExtractFromVariable(resolveCtx, handle);  // src: GUESS (medium)
    if (resolved) {
        s64 result = fn(handle, flags, resolved);  // src: GUESS (medium)
        {
            VGuard_140a1dba0 guard(result, handle);  // src: GUESS (low)
            BSScript_Variable_Assign((unsigned long long*)outVariant, guard.d);
        }
        return 1;
    }
    return 0;
}

// sub_140a1dc40  name: BSScript::NativeFunction0<BGSScene,void>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VBGSScene@@X@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VBGSScene@@X@BSScript)
// sub_140a1dc40: cloned from sub_140a174e0 (same instruction shape; address references re-pointed by shapeclone.py)
// Lazy-init TLS-guarded dispatch: resolve via sub_140a1da80, invoke callback if found, run one-time init and Variant cleanup.
unsigned int NativeFunction0::MarshallAndDispatch_BGSScene(int* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */) {
    BSScript__StackFrame* arStackFrame = (BSScript__StackFrame*)arStackFrame__p;
    SKD_FN(140a1dc40);
    VarGuard_140a1dc40 guard;  // src: GUESS (medium)
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)arStackFrame->parent, (unsigned long long)(arStackFrame));
    // callback pointer stored at this+0x50, past the end of the NativeFunction0 header fields
    void (*callback)(void*, unsigned, void*) = *(void (**)(void*, unsigned, void*))(&this->stub);  // src: GUESS (medium)
    unsigned char found = 1;  // src: GUESS (medium)
    BGSScene* resolved = (BGSScene*)((void* (*)(void* p, void* q))BSScript_TypeTraits_BGSScene_ExtractFromVariable)(arSelf, arVM);  // src: GUESS (medium)
    if (resolved) {
        callback(arVM, auiStackID, resolved);
    } else {
        found = 0;
    }
    // per-thread guard: one-time init of the shared Variant slot, indexed through TLS
    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > *(int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x2a08)) {
        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant = 0;
            BSScript_LinkerProcessor_ConvertObjectVariables_static_qword = 0;
            crt_atexit(dtor_1417ad9c0);
            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }
    guard.d[0] = 0;
    *(unsigned*)&guard.d[0] = 0;
    guard.d[1] = 0;
    BSScript_Variable_Assign(guard.d, &BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
    BSScript_Variable_Assign(arRetVal, guard.d);
    return (unsigned int)(unsigned char)(found);
}

// sub_140a1ea40  name: BSScript::NativeFunction0<BGSSoundCategory,void>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<BGSSoundCategory,void>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a1ea40: scalar deleting destructor (teardown, then optional free of 0x58-byte object if flags&1); returns self
NativeFunction0* NativeFunction0::DeletingDtor_BGSSoundCategory(unsigned int flags) {
    SKD_FN(140a1ea40);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a1ebc0  name: BSScript::NativeFunction0<BGSSoundCategory,void>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VBGSSoundCategory@@X@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VBGSSoundCategory@@X@BSScript)
// sub_140a1ebc0: cloned from sub_140a174e0 (same instruction shape; address references re-pointed by shapeclone.py)
// Lazy-init TLS-guarded dispatch: resolve via sub_140a1eac0, invoke callback if found, run one-time init and Variant cleanup.
unsigned int NativeFunction0::MarshallAndDispatch_BGSSoundCategory(int* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */) {
    BSScript__StackFrame* arStackFrame = (BSScript__StackFrame*)arStackFrame__p;
    SKD_FN(140a1ebc0);
    VarGuard_140a1ebc0 guard;  // src: GUESS (medium) RAII cleanup of a Variant-sized slot
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)arStackFrame->parent, (unsigned long long)(arStackFrame));
    void (*dispatchFn)(void*, unsigned, void*) = *(void (**)(void*, unsigned, void*))(&this->stub);  // src: GUESS (medium) callback at +0x50
    unsigned char found = 1;  // src: GUESS (medium) set to 0 when lookup fails
    Opaque_140a1ebc0_resolved* resolved = (Opaque_140a1ebc0_resolved*)BSScript_TypeTraits_BGSSoundCategory_ExtractFromVariable(arSelf, arVM);  // src: GUESS (medium) lookup result
    if (resolved) {
        dispatchFn(arVM, auiStackID, resolved);
    } else {
        found = 0;
    }
    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > *(int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x2a08)) {
        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant = 0;
            BSScript_LinkerProcessor_ConvertObjectVariables_static_qword = 0;
            crt_atexit(dtor_1417ad9c0);
            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }
    guard.d[0] = 0;
    *(unsigned*)&guard.d[0] = 0;
    guard.d[1] = 0;
    BSScript_Variable_Assign(guard.d, &BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
    BSScript_Variable_Assign(arRetVal, guard.d);
    return (unsigned int)(unsigned char)(found);
}

// sub_140a21570  name: BSScript::NativeFunction0<BSScript::StaticFunctionTag,void>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<BSScript::StaticFunctionTag,void>::`scalar deleting destructor', vtable sim 0.74)
// Deleting destructor for a 0x58-byte object: runs base dtor, frees if flags&1, returns this.
NativeFunction0* NativeFunction0::DeletingDtor_Global(unsigned int flags) {
    SKD_FN(140a21570);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a215b0  name: BSScript::NativeFunction0<BSScript::StaticFunctionTag,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<BSScript::StaticFunctionTag,bool>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a215b0: call sub_1414aa340(self); if (flags & 1) sub_1415a743c(self, 0x58); return self.
NativeFunction0* NativeFunction0::DeletingDtor_Global_ToBool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a215b0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a21930  name: BSScript::NativeFunction0<BSScript::StaticFunctionTag,void>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@UStaticFunctionTag@BSScript@@X@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@UStaticFunctionTag@BSScript@@X@BSScript)
// sub_140a21930: one-time TLS-guarded init of a global pair, then copy/release into out-params; returns 1.
char NativeFunction0::GetCachedReturnValue(void* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned int auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, void** arStackFrame /* name src: FO4_PDB */) {
    SKD_FN(140a21930);
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)*arStackFrame, (unsigned long long)(arStackFrame));
    (((void (*)(void*, unsigned int, int))this->stub))(arVM, auiStackID, 0);
    // TLS slot lookup; the global guard is initialised once per thread-table entry
    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > *(int*)(((char**)__readgsqword(0x58))[(*(unsigned int*)&g_tls_index)] + 0x2a08)) {
        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant = 0;
            BSScript_LinkerProcessor_ConvertObjectVariables_static_qword = 0;
            crt_atexit(BSScript_Variant_AtExit);
            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }
    Local tmp;  // src: GUESS (medium)
    BSScript_Variable_Assign(tmp.v, &BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
    BSScript_Variable_Assign(arRetVal, tmp.v);
    return 1;
}

// sub_140a21a30  name: BSScript::NativeFunction0<BSScript::StaticFunctionTag,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@UStaticFunctionTag@BSScript@@_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, LE matcher haiku pair, its LE name = the FO4 name (exact key); FO4 side agrees: none (LE pair already landed))
// sub_140a21a30: calls *(a1+0x50)(a3,a4,0), stores {5, result!=0} into a Variant and hands it to sub_141491b00, then releases it.
char NativeFunction0::MarshallAndDispatch_140a21a30(unsigned long long arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned int auiStackID /* name src: FO4_PDB */, void* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */) {
    BSScript__StackFrame* arStackFrame = (BSScript__StackFrame*)arStackFrame__p;
    SKD_FN(140a21a30);
    Var variant;  // src: GUESS (medium) holds the {type, bool} pair
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)arStackFrame->parent, (unsigned long long)(arStackFrame));
    char result = ((char (*)(void*, unsigned int, int))(this->stub))(arVM, auiStackID, 0);  // src: GUESS (medium)
    variant.d[0] = 5;
    variant.d[1] = (result != 0);
    BSScript_Variable_Assign((unsigned long long*)arRetVal, variant.d);
    return 1;
}

// sub_140a22ba0  name: BSScript::NativeFunction0<EffectSetting,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<EffectSetting,bool>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction0* NativeFunction0::DeletingDtor_EffectSetting(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140a22ba0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a22c30  name: BSScript::NativeFunction0<EffectSetting,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VEffectSetting@@_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, LE matcher haiku pair, its LE name = the FO4 name (exact key); FO4 side agrees: none (LE pair already landed))
// sub_140a22c30: conditional variant-producing dispatch via vtable on global object; stores result into a5.
char NativeFunction0::MarshallAndDispatch_EffectSetting(int* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */) {
    BSScript__StackFrame* arStackFrame = (BSScript__StackFrame*)arStackFrame__p;
    SKD_FN(140a22c30);
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)arStackFrame->parent, (unsigned long long)(arStackFrame));
    Fn3 predicate /* src: GUESS (medium) */ = (Fn3)this->stub;
    unsigned typeId /* src: GUESS (low) */ = *(unsigned*)arSelf;
    if (typeId >= 0x10) {
        bool kindMatch /* src: GUESS (low) */ = (typeId - 0xb) <= 4 || (*(unsigned char*)arSelf & 1);
        typeId = kindMatch ? 0xb : 1;
    }
    if (typeId != 1) return 0;
    BSScript__Object* obj /* src: GUESS (low) */ = (BSScript__Object*)*(unsigned long long*)sub_141490780((unsigned*)arSelf);  // src: GUESS (confidence: low) (read off the code: obj -> BSScript__Object)
    if (!obj) return 0;
    char* vtbl /* src: GUESS (medium) */ = *(char**)(*(void**)&BSScript_Object_pHandlePolicy);
    void* objHandle /* src: GUESS (medium) */ = obj->GetHandle();
    if (!(*(unsigned char (**)(void*, unsigned, void*))(vtbl + 8))(BSScript_Object_pHandlePolicy, 0x12, objHandle)) return 0;
    BSScript__Object* obj2 /* src: GUESS (low) */ = (BSScript__Object*)*(unsigned long long*)sub_141490780((unsigned*)arSelf);  // src: GUESS (confidence: low) (read off the code: obj2 -> BSScript__Object)
    if (!obj2) return 0;
    void* handle2 /* src: GUESS (low) */ = obj2->GetHandle();
    vtbl = *(char**)(*(void**)&BSScript_Object_pHandlePolicy);
    if (!(*(unsigned char (**)(void*, void*))(vtbl + 0x10))(BSScript_Object_pHandlePolicy, handle2)) return 0;
    vtbl = *(char**)(*(void**)&BSScript_Object_pHandlePolicy);
    Opaque_140a22c30_result2* result2 /* src: GUESS (low) */ = (Opaque_140a22c30_result2*)(*(void* (**)(void*, unsigned, void*))(vtbl + 0x40))(BSScript_Object_pHandlePolicy, 0x12, handle2);
    if (!result2) return 0;
    unsigned long long packed[4] /* src: GUESS (low) */;
    packed[0] = 5;
    packed[1] = predicate(arVM, auiStackID, result2) != 0;
    {
        VarGuard_140a22c30 guard /* src: GUESS (medium) */ = {packed};
        BSScript_Variable_Assign(arRetVal, packed);
    }
    return 1;
}

// sub_140a22ec0  name: BSScript::NativeFunction0<EnchantmentItem,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<EnchantmentItem,bool>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a22ec0: scalar deleting dtor - base teardown, then sized free if flags&1; returns this.
NativeFunction0* NativeFunction0::DeletingDtor_EnchantmentItem(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a22ec0);
    // base-class teardown first, then free the block only when the delete flag (bit 0) is set
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a22f20  name: BSScript::NativeFunction0<EnchantmentItem,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VEnchantmentItem@@_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VEnchantmentItem@@_N@BSScript)
// sub_140a22f20: type-checks a Variant, walks two global vtable lookups, calls this->[0x50](a3,a4,obj), and writes a {5,bool} Variant result.
char NativeFunction0::MarshallAndDispatch_EnchantmentItem(int* arSelf /* name src: FO4_PDB */, long long arVM /* name src: FO4_PDB */, unsigned int auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */) {
    BSScript__StackFrame* arStackFrame = (BSScript__StackFrame*)arStackFrame__p;
    SKD_FN(140a22f20);
    struct Holder {
        unsigned long long d[4];
        ~Holder() { BSScript_Variable_Cleanup(d); }
    };
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)arStackFrame->parent, (unsigned long long)(arStackFrame));
    FnHook fn = (FnHook)this->stub;  // src: GUESS (medium)
    int typeTag = *arSelf;  // src: GUESS (medium)
    if ((unsigned)typeTag >= 0x10) {
        bool matches = ((unsigned)(typeTag - 0xb) <= 4u) || ((*(unsigned char*)arSelf) & 1) != 0;  // src: GUESS (low)
        typeTag = matches ? 0xb : 1;
    }
    if (typeTag != 1) return 0;
    BSScript__Object* obj = (BSScript__Object*)(*(void**)sub_141490780((unsigned*)arSelf));  // src: GUESS (low)
    if (!obj) return 0;
    Struct_140a22f20_vtbl1* vtbl1 = (Struct_140a22f20_vtbl1*)*(char**)BSScript_Object_pHandlePolicy;  // src: GUESS (low)
    void* handle1 = obj->GetHandle();  // src: GUESS (low)
    if (!(*(FnV3*)vtbl1->unk08)(BSScript_Object_pHandlePolicy, 0x15, handle1)) return 0;
    BSScript__Object* obj2 = (BSScript__Object*)(*(void**)sub_141490780((unsigned*)arSelf));  // src: GUESS (low)
    if (!obj2) return 0;
    void* handle2 = obj2->GetHandle();  // src: GUESS (low)
    if (!(*(FnV2*)((*(char**)BSScript_Object_pHandlePolicy) + 0x10))(BSScript_Object_pHandlePolicy, handle2)) return 0;
    Opaque_140a22f20_fnArg* fnArg = (Opaque_140a22f20_fnArg*)(*(FnV3p*)((*(char**)BSScript_Object_pHandlePolicy) + 0x40))(BSScript_Object_pHandlePolicy, 0x15, handle2);  // src: GUESS (low)
    if (!fnArg) return 0;
    unsigned char boolResult = fn(arVM, auiStackID, fnArg);  // src: GUESS (low)
    Holder h;  // src: GUESS (high)
    h.d[0] = 5;
    h.d[1] = (boolResult != 0) ? 1ULL : 0ULL;
    BSScript_Variable_Assign(arRetVal, h.d);
    return 1;
}

// sub_140a29870  name: BSScript::NativeFunction0<BSScript::StaticFunctionTag,bool>::NativeFunction0<BSScript::StaticFunctionTag,bool>  // src: FO4_PDB (BSScript::NativeFunction0<BSScript::StaticFunctionTag,bool>::NativeFunction0<BSScript::StaticFunctionTag,bool>, vtref sim 0.84)
// Ctor for BSScript::NativeFunction0<StaticFunctionTag,bool>: base init, vtable, +0x50 arg, +0x28 = 5, TLS word round-trip.
NativeFunction0* NativeFunction0::Construct_StaticFunctionTag(const char* name /* src: GUESS (medium) */, const char* cls /* src: GUESS (medium) */, unsigned long long value /* src: GUESS (low) */) {
    SKD_FN(140a29870);
    ((BSScript__NF_util__NativeFunctionBase*)this)->NativeFunctionBase_1414aa0f0(name, cls, 1, 0);
    (*(void**)this) = BSScript_NativeFunction0_BSScript_StaticFunctionTag_bool_vftable;
    *(unsigned long long*)&this->stub = value;
    ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    unsigned int idx = (g_tls_index);  // src: GUESS (low)
    unsigned int* p = &tls[idx]->allocTag;  // src: GUESS (low)
    unsigned int old = *p;  // src: GUESS (low)
    unsigned long long statusBits = 0;  // src: GUESS (low)
    // Stores 5 into the low dword of the +0x28 field; the TLS word is saved and restored around it.
    *(unsigned int*)&statusBits = 5;
    *(unsigned long long*)&this->_retType = statusBits;
    *p = old;
    return this;
}

// sub_140a2a3f0  name: BSScript::NativeFunction0<BSScript::StaticFunctionTag,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<BSScript::StaticFunctionTag,float>::`scalar deleting destructor', vtable sim 0.74)
// Calls sub_1414aa340(self); if (flag & 1) calls sub_1415a743c(self, 0x58); returns self.
NativeFunction0* NativeFunction0::DeletingDtor_Global_ToFloat(unsigned int flag) {
    SKD_FN(140a2a3f0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a2a430  name: BSScript::NativeFunction0<BSScript::StaticFunctionTag,Actor * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<BSScript::StaticFunctionTag,Actor * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a2a430: scalar deleting dtor (base dtor, then sized free of 0x58 if flags&1); returns this
NativeFunction0* NativeFunction0::DeletingDtor_Global_ToActor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a2a430);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 set: delete the object (sized free, 0x58 bytes)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a2a470  name: BSScript::NativeFunction0<BSScript::StaticFunctionTag,TESObjectREFR * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<BSScript::StaticFunctionTag,TESObjectREFR * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a2a470: scalar deleting destructor (base dtor; if (flags&1) sized free 0x58); returns this
NativeFunction0* NativeFunction0::DeletingDtor_Global_ToTESObjectREFR(unsigned int flags) {
    SKD_FN(140a2a470);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of flags requests freeing the object (size 0x58)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a2b280  name: BSScript::NativeFunction0<BSScript::StaticFunctionTag,float>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@UStaticFunctionTag@BSScript@@M@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@UStaticFunctionTag@BSScript@@M@BSScript)
// sub_140a2b280: reads a function pointer stored at self+0x50 (not a vtbl slot), calls it for a float, builds Variant {4,float}, copies to outResult, destroys it, returns 1.
char NativeFunction0::ExecuteReturnFloat(void* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned int auiStackID /* name src: FO4_PDB */, void* arRetVal /* name src: FO4_PDB */, void** arStackFrame /* name src: FO4_PDB */) {
    SKD_FN(140a2b280);
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)*arStackFrame, (unsigned long long)(arStackFrame));
    float ret = (*(float (**)(void*, unsigned int, void*))(&this->stub))(arVM, auiStackID, 0);  // src: GUESS (medium)
    unsigned long long variant[2];  // src: GUESS (medium)
    variant[0] = 4;
    variant[1] = *(unsigned int*)&ret;
    VariantGuard_140a2b280 guard = {variant};  // src: GUESS (medium)
    BSScript_Variable_Assign((unsigned long long*)arRetVal, variant);
    return 1;
}

// sub_140a2b320  name: BSScript::NativeFunction0<BSScript::StaticFunctionTag,Actor *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
// sub_140a2b320: call a1->fn[+0x50](a3,a4,0), wrap result into a Variant, copy to a5, release Variant, return true.
char NativeFunction0::MarshallAndDispatch_Global_ToActor(void* ctx /* src: GUESS (low) */, void* target /* src: GUESS (low) */, unsigned numArgs /* src: GUESS (low) */, void* outResult /* src: GUESS (medium) */, unsigned long long* outHandle__p /* src: GUESS (low) */) {
    BSScript__StackFrame* outHandle = (BSScript__StackFrame*)outHandle__p;
    SKD_FN(140a2b320);
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)outHandle->parent, (unsigned long long)(outHandle));
    PlayerCharacter* callResult = (PlayerCharacter*)((*(void* (**)(void*, unsigned, int))(&this->stub))(target, numArgs, 0));  // src: GUESS (medium)
    VarGuard_140a2b320 guard;  // src: GUESS (low) (Variant wrapper, released by destructor)
    sub_140a28f20(guard.d, callResult, target);
    BSScript_Variable_Assign((unsigned long long*)outResult, guard.d);
    return 1;
}

// sub_140a2b3a0  name: BSScript::NativeFunction0<BSScript::StaticFunctionTag,TESObjectREFR *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a2b3a0: calls sub_14149e7f0((char*)(*a6), (unsigned long long)(a6)), dispatches through a1+0x50, builds a Variant, copies it to a5, returns 1.
char NativeFunction0::MarshallAndDispatch_Global_ToTESObjectREFR(void* unused /* src: GUESS (low) */, void* context /* src: GUESS (low) */, unsigned int arg /* src: GUESS (low) */, unsigned long long* result /* src: GUESS (medium) */, unsigned long long* argPtr__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* argPtr = (BSScript__StackFrame*)argPtr__p;
    SKD_FN(140a2b3a0);
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)argPtr->parent, (unsigned long long)(argPtr));
    TESObjectREFR* callResult = (TESObjectREFR*)((*(unsigned long long (**)(void*, unsigned int, unsigned long long))(&this->stub))(context, arg, 0));  // src: GUESS (medium)
    {
        VarGuard_140a2b3a0 g;
        BSScript_TypeTraits_TESObjectREFR_CreateVarFromValue(g.v, callResult, context);
        BSScript_Variable_Assign(result, g.v);
    }
    return 1;
}

// sub_140a2eed0  name: BSScript::NativeFunction0<IngredientItem,unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<IngredientItem,unsigned int>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a2eed0: scalar deleting destructor; runs base dtor, frees 0x58-byte object if flag bit 0 set, returns this.
NativeFunction0* NativeFunction0::DeletingDtor_IngredientItem_ToUInt(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140a2eed0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of the flags requests freeing the 0x58-byte allocation
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a2ef10  name: BSScript::NativeFunction0<IngredientItem,void>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<IngredientItem,void>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a2ef10: scalar deleting destructor (base dtor, then sized delete if flags & 1), returns this
NativeFunction0* NativeFunction0::DeletingDtor_IngredientItem(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a2ef10);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a2ef50  name: BSScript::NativeFunction0<IngredientItem,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<IngredientItem,bool>::`scalar deleting destructor', vtable sim 0.74)
// Calls sub_1414aa340 on this; if (flag & 1), calls sub_1415a743c(this, 0x58) (sized delete path); returns this.
NativeFunction0* NativeFunction0::DeletingDtor_IngredientItem_ToBool(unsigned int flag) {
    SKD_FN(140a2ef50);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flag & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a2f130  name: BSScript::NativeFunction0<IngredientItem,unsigned int>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VIngredientItem@@I@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VIngredientItem@@I@BSScript)
// sub_140a2f130: cloned from sub_140a30170 (same instruction shape; address references re-pointed by shapeclone.py)
// Dispatches a virtual-table callback on a looked-up handle and stores the result as a Variant; returns true on success.
char NativeFunction0::MarshallAndDispatch_IngredientItem_ToUInt(int* arSelf /* name src: FO4_PDB */, long long arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, long long arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */) {
    BSScript__StackFrame* arStackFrame = (BSScript__StackFrame*)arStackFrame__p;
    SKD_FN(140a2f130);
    typedef unsigned (*Fn)(long long, unsigned, long long);
    char result = 0;  // src: GUESS (high) return value
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)arStackFrame->parent, (unsigned long long)(arStackFrame));
    Fn dispatchFn = (Fn)this->stub;  // src: GUESS (medium) vtable slot callback
    long long handle = sub_140a2efd0(arSelf, arVM);  // src: GUESS (medium) looked-up handle
    if (handle) {
        unsigned long long variant[2];  // src: GUESS (medium) Variant payload
        variant[0] = 3;
        variant[1] = dispatchFn(arVM, auiStackID, handle);
        BSScript_Variable_Assign((unsigned long long*)arRetVal, variant);
        VariantGuard guard = {variant};  // src: GUESS (low) scope cleanup
        result = 1;
    }
    return result;
}

// sub_140a2f1e0  name: BSScript::NativeFunction0<IngredientItem,void>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VIngredientItem@@X@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VIngredientItem@@X@BSScript)
// sub_140a2f1e0: cloned from sub_140a174e0 (same instruction shape; address references re-pointed by shapeclone.py)
// Lazy-init TLS-guarded dispatch: resolve via sub_140a2efd0, invoke callback if found, run one-time init and Variant cleanup.
unsigned int NativeFunction0::MarshallAndDispatch_IngredientItem(int* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */) {
    BSScript__StackFrame* arStackFrame = (BSScript__StackFrame*)arStackFrame__p;
    SKD_FN(140a2f1e0);
    VarGuard_140a2f1e0 guard;  // src: GUESS (medium) RAII cleanup of the Variant copy
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)arStackFrame->parent, (unsigned long long)(arStackFrame));
    void (*callback)(void*, unsigned, void*) = *(void (**)(void*, unsigned, void*))(&this->stub);  // src: GUESS (medium) slot at +0x50
    unsigned char found = 1;  // src: GUESS (medium) set to 0 when lookup fails
    void* resolved = ((void* (*)(void* p, void* q))sub_140a2efd0)(arSelf, arVM);  // src: GUESS (medium) lookup result
    if (resolved) {
        callback(arVM, auiStackID, resolved);
    } else {
        found = 0;
    }
    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > *(int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x2a08)) {
        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant = 0;
            BSScript_LinkerProcessor_ConvertObjectVariables_static_qword = 0;
            crt_atexit(dtor_1417ad9c0);
            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }
    guard.d[0] = 0;
    *(unsigned*)&guard.d[0] = 0;
    guard.d[1] = 0;
    BSScript_Variable_Assign(guard.d, &BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
    BSScript_Variable_Assign(arRetVal, guard.d);
    return (unsigned int)(unsigned char)(found);
}

// sub_140a2f310  name: BSScript::NativeFunction0<IngredientItem,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VIngredientItem@@_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VIngredientItem@@_N@BSScript)
// sub_140a2f310: fetch via a1+0x50 vfunc, build Variant{5,bool} and emit via sub_141491b00; returns 1 on success.
char NativeFunction0::MarshallAndDispatch_140a2f310(int* arSelf /* name src: FO4_PDB */, unsigned long long arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame /* name src: FO4_PDB */) {
    SKD_FN(140a2f310);
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)*arStackFrame, (unsigned long long)(arStackFrame));
    typedef unsigned char (*Fn)(unsigned long long, unsigned, unsigned long long);
    // +0x50 is past the header's last named member (_docString ends at 0x50), so it is read raw
    Fn fn = (Fn)this->stub;  // src: GUESS (low)
    unsigned long long addr = ((unsigned long long (*)(int* a, unsigned long long b))sub_140a2efd0)(arSelf, arVM);  // src: GUESS (medium)
    if (addr) {
        VarGuard_140a2f310 guard;  // src: GUESS (medium)
        u64 header = 0;  // src: GUESS (medium)
        *(unsigned*)&header = 5;
        guard.d[0] = header;
        u64 boolVal = fn(arVM, auiStackID, addr) != 0;  // src: GUESS (medium)
        guard.d[1] = boolVal;
        BSScript_Variable_Assign(arRetVal, guard.d);
        return 1;
    }
    return 0;
}

// sub_140a2fe50  name: BSScript::NativeFunction0<BGSListForm,unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<BGSListForm,unsigned int>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a2fe50: scalar deleting destructor (base dtor, then sized delete if flags&1), returns this
NativeFunction0* NativeFunction0::DeletingDtor_BGSListForm_ToUInt(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a2fe50);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a2fe90  name: BSScript::NativeFunction0<BGSListForm,void>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<BGSListForm,void>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a2fe90: scalar deleting destructor (base dtor, then optional sized free of 0x58-byte object)
NativeFunction0* NativeFunction0::DeletingDtor_BGSListForm(unsigned int freeMemory /* src: GUESS (high) */) {
    SKD_FN(140a2fe90);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of the flags selects whether the object storage is freed
    if ((freeMemory & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a30170  name: BSScript::NativeFunction0<BGSListForm,unsigned int>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VBGSListForm@@I@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VBGSListForm@@I@BSScript)
// Dispatches a virtual-table callback on a looked-up handle and stores the result as a Variant; returns true on success.
char NativeFunction0::MarshallAndDispatch_BGSListForm_ToUInt(int* arSelf /* name src: FO4_PDB */, long long arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, long long arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */) {
    BSScript__StackFrame* arStackFrame = (BSScript__StackFrame*)arStackFrame__p;
    SKD_FN(140a30170);
    typedef unsigned (*Fn)(long long, unsigned, long long);
    char dispatched = 0;  // src: GUESS (high)
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)arStackFrame->parent, (unsigned long long)(arStackFrame));
    Fn callback = (Fn)this->stub;  // src: GUESS (medium)
    long long target = BSScript_TypeTraits_BGSListForm_ExtractFromVariable(arSelf, arVM);  // src: GUESS (medium)
    if (target) {
        unsigned long long tmp[2];  // src: GUESS (medium)
        tmp[0] = 3;
        tmp[1] = callback(arVM, auiStackID, target);
        BSScript_Variable_Assign((unsigned long long*)arRetVal, tmp);
        VariantGuard guard = {tmp};  // src: GUESS (low)
        dispatched = 1;
    }
    return dispatched;  // src: GUESS (low)
}

// sub_140a30220  name: BSScript::NativeFunction0<BGSListForm,void>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VBGSListForm@@X@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VBGSListForm@@X@BSScript)
// sub_140a30220: cloned from sub_140a174e0 (same instruction shape; address references re-pointed by shapeclone.py)
// Lazy-init TLS-guarded dispatch: resolve via sub_140a2ffd0, invoke callback if found, run one-time init and Variant cleanup.
unsigned int NativeFunction0::MarshallAndDispatch_BGSListForm(int* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */) {
    BSScript__StackFrame* arStackFrame = (BSScript__StackFrame*)arStackFrame__p;
    SKD_FN(140a30220);
    VarGuard_140a30220 tmp;  // src: GUESS (low) - scoped Variant cleaned up on return
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)arStackFrame->parent, (unsigned long long)(arStackFrame));
    void (*callback)(void*, unsigned, void*) = *(void (**)(void*, unsigned, void*))(&this->stub);  // src: GUESS (medium) - slot at +0x50 is invoked when resolve succeeds
    unsigned char found = 1;  // src: GUESS (medium) - success flag returned to caller
    BGSListForm* resolved = (BGSListForm*)((void* (*)(void* p, void* q))BSScript_TypeTraits_BGSListForm_ExtractFromVariable)(arSelf, arVM);  // src: GUESS (medium) - lookup result
    if (resolved) {
        callback(arVM, auiStackID, resolved);
    } else {
        found = 0;
    }
    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > *(int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x2a08)) {
        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant = 0;
            BSScript_LinkerProcessor_ConvertObjectVariables_static_qword = 0;
            crt_atexit(dtor_1417ad9c0);
            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }
    tmp.d[0] = 0;
    *(unsigned*)&tmp.d[0] = 0;
    tmp.d[1] = 0;
    BSScript_Variable_Assign(tmp.d, &BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
    BSScript_Variable_Assign(arRetVal, tmp.d);
    return (unsigned int)(unsigned char)(found);
}

// sub_140a33820  name: BSScript::NativeFunction0<SpellItem,void>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// sub_140a33820: deleting-dtor style wrapper; runs sub_1414aa340(self), frees 0x58-byte object if flag&1, returns self.
NativeFunction0* NativeFunction0::DeletingDtor_SpellItem(unsigned int flag) {
    SKD_FN(140a33820);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a33860  name: BSScript::NativeFunction0<SpellItem,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<SpellItem,bool>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a33860: scalar deleting destructor (base dtor, then sized delete of 0x58 bytes if flag bit 0 set)
NativeFunction0* NativeFunction0::DeletingDtor_SpellItem_ToBool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a33860);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a33ac0  name: BSScript::NativeFunction0<SpellItem,void>::MarshallAndDispatch  // src: GUESS (confidence: high) (by vtable slot: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a33ac0: dispatch via this->+0x50 on lookup success, then copy a Variant temp into a5 with RAII cleanup.
long long NativeFunction0::InvokeHandler(int* key /* src: GUESS (low) */, void* arg /* src: GUESS (low) */, unsigned int index /* src: GUESS (low) */, unsigned long long* dst /* src: GUESS (medium) */, unsigned long long* ctx__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* ctx = (BSScript__StackFrame*)ctx__p;
    SKD_FN(140a33ac0);
    unsigned char ok = 1;  // cleared when the lookup fails (src: GUESS (low))
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)ctx->parent, (unsigned long long)(ctx));
    void (*handler)(void*, unsigned int, void*) = *(void (**)(void*, unsigned int, void*))(&this->stub);  // src: GUESS (medium)
    SpellItem* found = (SpellItem*)BSScript_TypeTraits_SpellItem_ExtractFromVariable(key, arg);  // src: GUESS (medium)
    if (found)
        handler(arg, index, found);
    else
        ok = 0;
    Opaque_140a33ac0_tmp* tmp = (Opaque_140a33ac0_tmp*)BSScript_GetNoneVariable();  // src: GUESS (medium)
    VarGuard_140a33ac0 guard;  // src: GUESS (low)
    BSScript_Variable_Assign(guard.v, (unsigned long long*)tmp);  // src: GUESS (low)
    BSScript_Variable_Assign(dst, guard.v);  // src: GUESS (low)
    return ok;  // src: GUESS (low)
}

// sub_140a33b80  name: BSScript::NativeFunction0<SpellItem,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VSpellItem@@_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VSpellItem@@_N@BSScript)
// sub_140a33b80: looks up an object, calls this->vfn[0x50] on it, and on success forwards a Variant{5, result} to sub_141491b00 and releases it.
char NativeFunction0::MarshallAndDispatch_SpellItem(int* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned int auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */) {
    BSScript__StackFrame* arStackFrame = (BSScript__StackFrame*)arStackFrame__p;
    SKD_FN(140a33b80);
    unsigned char (*slotFn)(void*, unsigned int, void*);  // fn loaded from this+0x50 // src: GUESS (medium)
    SpellItem* obj;  // src: GUESS (medium)
    unsigned long long variant[4];  // src: GUESS (medium)
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)arStackFrame->parent, (unsigned long long)(arStackFrame));
    slotFn = *(unsigned char (**)(void*, unsigned int, void*))(&this->stub);
    obj = (SpellItem*)BSScript_TypeTraits_SpellItem_ExtractFromVariable(arSelf, arVM);
    if (obj) {
        variant[0] = 5;
        variant[1] = slotFn(arVM, auiStackID, obj) != 0;
        BSScript_Variable_Assign(arRetVal, variant);
        VariantRelease g = {variant};  // RAII release of variant on return // src: GUESS (medium)
        return 1;
    }
    return 0;
}

// sub_140a36290  name: BSScript::NativeFunction0<TESFaction,unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESFaction,unsigned int>::`scalar deleting destructor', vtable sim 0.74)
// Destroys object (sub_1414aa340) and, if flags&1, frees it via sub_1415a743c(self, 0x58); returns self.
NativeFunction0* NativeFunction0::DeletingDtor_TESFaction_ToUInt(unsigned int flags) {
    SKD_FN(140a36290);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a362d0  name: BSScript::NativeFunction0<TESFaction,void>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESFaction,void>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a362d0: scalar deleting destructor (base dtor, optional sized free of 0x58 bytes), returns this.
NativeFunction0* NativeFunction0::DeletingDtor_TESFaction(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a362d0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a36310  name: BSScript::NativeFunction0<TESFaction,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESFaction,bool>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a36310: scalar deleting destructor (base dtor, optional delete of 0x58-byte object), returns this.
NativeFunction0* NativeFunction0::DeletingDtor_TESFaction_ToBool(unsigned int flags) {
    SKD_FN(140a36310);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a367e0  name: BSScript::NativeFunction0<TESFaction,unsigned int>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VTESFaction@@I@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VTESFaction@@I@BSScript)
// sub_140a367e0: resolves a(n) via sub_140a365d0, invokes vtable slot +0x50 of a1, and stores a tagged variant result
char NativeFunction0::MarshallAndDispatch_TESFaction_ToUInt(int* arSelf /* name src: FO4_PDB */, long long arVM /* name src: FO4_PDB */, unsigned int auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */) {
    BSScript__StackFrame* arStackFrame = (BSScript__StackFrame*)arStackFrame__p;
    SKD_FN(140a367e0);
    typedef unsigned int (*fn_t)(long long, unsigned int, long long);
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)arStackFrame->parent, (unsigned long long)(arStackFrame));
    fn_t invoke = (fn_t)this->stub;  // src: GUESS (low)
    long long resolved = BSScript_TypeTraits_TESFaction_ExtractFromVariable(arSelf, arVM);  // src: GUESS (medium)
    if (resolved) {
        VariantGuard_140a367e0 guard;  // src: GUESS (low)
        u64 ret = invoke(arVM, auiStackID, resolved);  // src: GUESS (medium)
        guard.v[0] = 3;
        guard.v[1] = ret;
        BSScript_Variable_Assign(arRetVal, guard.v);  // src: GUESS (low)
        return 1;
    }
    return resolved;
}

// sub_140a36890  name: BSScript::NativeFunction0<TESFaction,void>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VTESFaction@@X@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VTESFaction@@X@BSScript)
// sub_140a36890: resolve a3/a2 via sub_140a365d0, dispatch through this+0x50 if found, then copy a variant into a5.
unsigned int NativeFunction0::MarshallAndDispatch_TESFaction(int* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned int auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */) {
    BSScript__StackFrame* arStackFrame = (BSScript__StackFrame*)arStackFrame__p;
    SKD_FN(140a36890);
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)arStackFrame->parent, (unsigned long long)(arStackFrame));
    // +0x50 holds the dispatcher pointer; no header member exists at this offset
    void (*dispatch)(void*, unsigned int, void*) =  // src: GUESS (medium)
        *(void (**)(void*, unsigned int, void*))(&this->stub);
    unsigned char found = 1;  // src: GUESS (medium)
    TESFaction* resolved = (TESFaction*)((void* (*)(void* a, void* b))BSScript_TypeTraits_TESFaction_ExtractFromVariable)(arSelf, arVM);  // src: GUESS (medium)
    if (resolved) {
        dispatch(arVM, auiStackID, resolved);
    } else {
        found = 0;
    }
    Opaque_140a36890_srcVar* srcVar = (Opaque_140a36890_srcVar*)BSScript_GetNoneVariable();  // src: GUESS (medium)
    VarGuard_140a36890 tmp;  // src: GUESS (medium)
    tmp.d[0] = 0;
    *(unsigned int*)&tmp.d[0] = 0;
    tmp.d[1] = 0;
    BSScript_Variable_Assign(&tmp.d[0], (unsigned long long*)srcVar);
    BSScript_Variable_Assign(arRetVal, &tmp.d[0]);
    return (unsigned int)(unsigned char)(found);
}

// sub_140a36950  name: BSScript::NativeFunction0<TESFaction,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VTESFaction@@_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VTESFaction@@_N@BSScript)
// sub_140a36950: looks up target, invokes a1+0x50 callback, forwards bool variant {5, result} via 141491b00/141491a00; returns 1 on success.
char NativeFunction0::MarshallAndDispatch_TESFaction_ToBool(int* arSelf /* name src: FO4_PDB */, long long arVM /* name src: FO4_PDB */, unsigned int auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */) {
    BSScript__StackFrame* arStackFrame = (BSScript__StackFrame*)arStackFrame__p;
    SKD_FN(140a36950);
    unsigned char (*callback)(long long, unsigned int, void*);  // stored at this+0x50
    TESFaction* target;  // src: GUESS (medium) result of lookup
    unsigned long long variant[4];  // src: GUESS (medium) bool variant {type, value}
    char result = 0;  // src: GUESS (high) returned flag
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)arStackFrame->parent, (unsigned long long)(arStackFrame));
    callback = *(unsigned char (**)(long long, unsigned int, void*))(&this->stub);
    target = (TESFaction*)((void* (*)(int* a, long long b))BSScript_TypeTraits_TESFaction_ExtractFromVariable)(arSelf, arVM);
    if (target) {
        variant[0] = 5;
        variant[1] = callback(arVM, auiStackID, target) != 0;
        BSScript_Variable_Assign(arRetVal, variant);
        BSScript_Variable_Cleanup(variant);
        result = 1;
    }
    return result;
}

// sub_140a38f80  name: BSScript::NativeFunction0<TESForm,int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESForm,int>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction0* NativeFunction0::DeletingDtor_TESForm_ToInt(unsigned int freeMemory /* src: GUESS (high) */) {
    SKD_FN(140a38f80);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 requests freeing the object (delete with size 0x58)
    if (freeMemory & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a38fc0  name: BSScript::NativeFunction0<TESForm,unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESForm,unsigned int>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a38fc0: calls sub_1414aa340(this); if (flags & 1) sub_1415a743c(this, 0x58) (sized delete); returns this.
NativeFunction0* NativeFunction0::DeletingDtor_TESForm_ToUInt(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a38fc0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 requests freeing the object itself
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a39000  name: BSScript::NativeFunction0<TESForm,void>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESForm,void>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting destructor: base dtor sub_1414aa340, then sized free (0x58) if flag bit0 set; returns this.
NativeFunction0* NativeFunction0::DeletingDtor_TESForm(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a39000);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a39040  name: BSScript::NativeFunction0<TESForm,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESForm,bool>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a39040: scalar deleting destructor (base dtor, conditional free of 0x58-byte object, returns this)
NativeFunction0* NativeFunction0::DeletingDtor_TESForm_ToBool(unsigned int flags) {
    SKD_FN(140a39040);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a39350  name: BSScript::NativeFunction0<TESForm,int>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; the LE vtable of the class has the same number of slots and this function there; 184 of 184 other sourced functions in this slot have the name)
// sub_140a39350: cloned from sub_140a30170 (same instruction shape; address references re-pointed by shapeclone.py)
// Dispatches a virtual-table callback on a looked-up handle and stores the result as a Variant; returns true on success.
char NativeFunction0::Call(int* key /* src: GUESS (low) */, long long lookupArg /* src: GUESS (low) */, unsigned extraArg /* src: GUESS (low) */, long long outVariant /* src: GUESS (low) */, unsigned long long* handleRef__p /* src: GUESS (low) */) {
    BSScript__StackFrame* handleRef = (BSScript__StackFrame*)handleRef__p;
    SKD_FN(140a39350);
    typedef unsigned (*Fn)(long long, unsigned, long long);
    char ok = 0;  // src: GUESS (medium) result flag returned to caller
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)handleRef->parent, (unsigned long long)(handleRef));
    Fn callback = (Fn)this->stub;  // src: GUESS (medium) vtable slot 0x50 callback
    long long lookupResult = BSScript_TypeTraits_TESForm_ExtractFromVariable(key, lookupArg);  // src: GUESS (medium) handle from lookup
    if (lookupResult) {
        unsigned long long variantBuf[2];  // src: GUESS (medium) Variant payload: tag 3 then value
        variantBuf[0] = 3;
        variantBuf[1] = callback(lookupArg, extraArg, lookupResult);
        BSScript_Variable_Assign((unsigned long long*)outVariant, variantBuf);
        VariantGuard_140a39350 guard = {variantBuf};  // src: GUESS (medium) scope guard releasing the Variant
        ok = 1;
    }
    return ok;  // src: GUESS (low)
}

// sub_140a39400  name: BSScript::NativeFunction0<TESForm,unsigned int>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; the LE vtable of the class has the same number of slots and this function there; 184 of 184 other sourced functions in this slot have the name)
// sub_140a39400: calls a1->fn(a3,a4,sub_140a391c0(a2,a3)); on non-null result builds Variant{3,r} and forwards it, returns 1.
char NativeFunction0::MarshallAndDispatch_TESForm_ToUInt(int* key /* src: GUESS (low) */, void* arg /* src: GUESS (low) */, unsigned int index /* src: GUESS (low) */, unsigned long long* out /* src: GUESS (medium) */, unsigned long long* handle__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* handle = (BSScript__StackFrame*)handle__p;
    SKD_FN(140a39400);
    unsigned long long variant[4];  // src: GUESS (medium) Variant payload, 4 qwords
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)handle->parent, (unsigned long long)(handle));
    unsigned int (*handler)(void*, unsigned int, void*) = *(unsigned int (**)(void*, unsigned int, void*))(&this->stub);  // src: GUESS (medium) function pointer stored at this+0x50
    TESForm* objRef = (TESForm*)((void* (*)(int* p, void* q))BSScript_TypeTraits_TESForm_ExtractFromVariable)(key, arg);  // src: GUESS (medium) result of Variant_IsValidObjectRef
    if (objRef) {
        // Wrap the result as a Variant (type tag 3) and forward it to out.
        variant[0] = 3;
        variant[1] = handler(arg, index, objRef);
        BSScript_Variable_Assign(out, variant);
        BSScript_Variable_Cleanup(variant);
        return 1;
    }
    return 0;
}

// sub_140a394b0  name: BSScript::NativeFunction0<TESForm,void>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VTESForm@@X@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VTESForm@@X@BSScript)
// sub_140a394b0: cloned from sub_140a174e0 (same instruction shape; address references re-pointed by shapeclone.py)
// Lazy-init TLS-guarded dispatch: resolve via sub_140a391c0, invoke callback if found, run one-time init and Variant cleanup.
unsigned int NativeFunction0::MarshallAndDispatch_TESForm(/* src: GUESS (medium) object whose +0x50 slot holds a callback */
                                                          int* lookupKey, /* src: GUESS (low) key passed to sub_140a391c0 */
                                                          void* arg, /* src: GUESS (low) forwarded to resolver and callback */
                                                          unsigned argFlags, /* src: GUESS (low) forwarded to callback */
                                                          unsigned long long* dst, /* src: GUESS (medium) receives copy of the TLS-guarded global */
                                                          unsigned long long* arStackFrame__p /* name src: FO4_PDB */) {
    BSScript__StackFrame* arStackFrame = (BSScript__StackFrame*)arStackFrame__p;
    SKD_FN(140a394b0);
    VarGuard_140a394b0 guard;  // src: GUESS (medium) Variant cleanup on scope exit
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)arStackFrame->parent, (unsigned long long)(arStackFrame));
    void (*callback)(void*, unsigned, void*) = *(void (**)(void*, unsigned, void*))(&this->stub);  // src: GUESS (medium) slot 0x50 callback
    unsigned char found = 1;  // src: GUESS (medium) set to 0 when no handler resolved
    TESForm* handler = (TESForm*)((void* (*)(void* p, void* q))BSScript_TypeTraits_TESForm_ExtractFromVariable)(lookupKey, arg);  // src: GUESS (medium) resolver result
    if (handler) {
        callback(arg, argFlags, handler);
    } else {
        found = 0;
    }
    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > *(int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x2a08)) {
        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant = 0;
            BSScript_LinkerProcessor_ConvertObjectVariables_static_qword = 0;
            crt_atexit(dtor_1417ad9c0);
            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }
    guard.d[0] = 0;
    *(unsigned*)&guard.d[0] = 0;
    guard.d[1] = 0;
    BSScript_Variable_Assign(guard.d, &BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
    BSScript_Variable_Assign(dst, guard.d);
    return (unsigned int)(unsigned char)(found);
}

// sub_140a395e0  name: BSScript::NativeFunction0<TESForm,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VTESForm@@_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VTESForm@@_N@BSScript)
// sub_140a395e0: cloned from sub_140a61a60 (same instruction shape; address references re-pointed by shapeclone.py)
// Conditional dispatch via a1+0x50 fn-ptr, builds a variant result and forwards it to sub_141491b00.
char NativeFunction0::MarshallAndDispatch_TESForm_ToBool(int* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */) {
    BSScript__StackFrame* arStackFrame = (BSScript__StackFrame*)arStackFrame__p;
    SKD_FN(140a395e0);
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)arStackFrame->parent, (unsigned long long)(arStackFrame));
    // +0x50 is past the named NativeFunction0 members, so it is read as a raw fn-ptr slot
    unsigned char (*predicate)(void*, unsigned, void*) =  // src: GUESS (medium)
        *(unsigned char (**)(void*, unsigned, void*))(&this->stub);
    TESForm* entry = (TESForm*)((void* (*)(int* a, void* b))BSScript_TypeTraits_TESForm_ExtractFromVariable)(arSelf, arVM);  // src: GUESS (medium)
    if (!entry)
        return 0;
    {
        VGuard_140a395e0 result;  // src: GUESS (medium)
        result.w[0] = 5;
        result.w[1] = predicate(arVM, auiStackID, entry) != 0;
        BSScript_Variable_Assign(arRetVal, result.w);
    }
    return 1;
}

// sub_140a3a110  name: BSScript::NativeFunction0<TESGlobal,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESGlobal,float>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a3a110: scalar deleting dtor wrapper; calls base dtor, frees (size 0x58) if flags&1, returns this.
NativeFunction0* NativeFunction0::DeletingDtor_TESGlobal(int flags) {
    SKD_FN(140a3a110);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a3a2a0  name: BSScript::NativeFunction0<TESGlobal,float>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VTESGlobal@@M@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VTESGlobal@@M@BSScript)
// sub_140a3a2a0: lookup via sub_140a3a190, call this->vfn[0x50] for a float, box it as Variant{4,float} and forward to sub_141491b00.
char NativeFunction0::MarshallAndDispatch_140a3a2a0(int* arSelf /* name src: FO4_PDB */, __int64 arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame /* name src: FO4_PDB */) {
    SKD_FN(140a3a2a0);
    // side-effect call on the slot's target; return value is not used
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)*arStackFrame, (unsigned long long)(arStackFrame));
    float (*getValue)(__int64, unsigned, __int64) =  // src: GUESS (medium) vfn[0x50] of this
        *(float (**)(__int64, unsigned, __int64))(&this->stub);
    TESGlobal* lookupResult = (TESGlobal*)BSScript_Variable_GetObjectHandle(arSelf, arVM);  // src: GUESS (medium)
    if (!lookupResult)
        return 0;
    {
        VarGuard_140a3a2a0 guard;  // src: GUESS (medium) Variant box, released by destructor
        union {
            float f;
            unsigned u;
        } floatBits;  // src: GUESS (high) reinterpret float as u32
        guard.v[0] = 4;
        floatBits.f = getValue(arVM, auiStackID, (__int64)lookupResult);
        guard.v[1] = floatBits.u;
        BSScript_Variable_Assign(arRetVal, guard.v);
    }
    return 1;
}

// sub_140a3aa10  name: BSScript::NativeFunction0<TESImageSpaceModifier,void>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESImageSpaceModifier,void>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting destructor: base dtor, optional sized delete (size 0x58), returns this.
NativeFunction0* NativeFunction0::DeletingDtor_TESImageSpaceModifier(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a3aa10);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a3abf0  name: BSScript::NativeFunction0<TESImageSpaceModifier,void>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VTESImageSpaceModifier@@X@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VTESImageSpaceModifier@@X@BSScript)
// sub_140a3abf0: cloned from sub_140a174e0 (same instruction shape; address references re-pointed by shapeclone.py)
// Lazy-init TLS-guarded dispatch: resolve via sub_140a3aad0, invoke callback if found, run one-time init and Variant cleanup.
unsigned int NativeFunction0::MarshallAndDispatch_TESImageSpaceModifier(int* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */) {
    BSScript__StackFrame* arStackFrame = (BSScript__StackFrame*)arStackFrame__p;
    SKD_FN(140a3abf0);
    VarGuard_140a3abf0 tmp;  // src: GUESS (medium) RAII cleanup of a Variant-sized slot
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)arStackFrame->parent, (unsigned long long)(arStackFrame));
    void (*callback)(void*, unsigned, void*) = *(void (**)(void*, unsigned, void*))(&this->stub);  // src: GUESS (medium)
    unsigned char handled = 1;  // src: GUESS (medium)
    void* resolved = BSScript_TypeTraits_TESImageSpaceModifier_ExtractFromVariable(arSelf, arVM);  // src: GUESS (medium)
    if (resolved) {
        callback(arVM, auiStackID, resolved);
    } else {
        handled = 0;
    }
    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > *(int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x2a08)) {
        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant = 0;
            BSScript_LinkerProcessor_ConvertObjectVariables_static_qword = 0;
            crt_atexit(dtor_1417ad9c0);
            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }
    tmp.d[0] = 0;
    *(unsigned*)&tmp.d[0] = 0;
    tmp.d[1] = 0;
    BSScript_Variable_Assign(tmp.d, &BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
    BSScript_Variable_Assign(arRetVal, tmp.d);
    return (unsigned int)(unsigned char)(handled);
}

// sub_140a3b3e0  name: BSScript::NativeFunction0<TESLevCharacter,void>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESLevCharacter,void>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a3b3e0: scalar deleting destructor thunk (base dtor, then free 0x58-byte object if flags&1); returns this.
NativeFunction0* NativeFunction0::DeletingDtor_TESLevCharacter(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a3b3e0);
    // base destructor first, then optional free when bit 0 (delete flag) is set
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a3b570  name: BSScript::NativeFunction0<TESLevCharacter,void>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VTESLevCharacter@@X@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VTESLevCharacter@@X@BSScript)
unsigned int NativeFunction0::MarshallAndDispatch_TESLevCharacter(int* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */) {
    BSScript__StackFrame* arStackFrame = (BSScript__StackFrame*)arStackFrame__p;
    SKD_FN(140a3b570);
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)arStackFrame->parent, (unsigned long long)(arStackFrame));
    // optional hook stored at this+0x50; only fired when the lookup finds an entry
    void (*callback)(void*, unsigned, void*) = *(void (**)(void*, unsigned, void*))(&this->stub);  // src: GUESS (medium)
    bool handled = true;  // src: GUESS (medium)
    TESLevCharacter* entry = (TESLevCharacter*)BSScript_TypeTraits_TESLevCharacter_ExtractFromVariable(arSelf, arVM);  // src: GUESS (medium)
    if (entry)
        callback(arVM, auiStackID, entry);
    else
        handled = false;
    // per-thread guard: refill the shared table once the thread-local counter is behind the global one
    unsigned tlsSlot = g_tls_index;  // src: GUESS (medium)
    Struct_140a3b570_tlsBlock* tlsBlock = (Struct_140a3b570_tlsBlock*)((char**)__readgsqword(0x58))[tlsSlot];  // src: GUESS (medium)
    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > tlsBlock->unk2A08) {
        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant = 0;
            BSScript_LinkerProcessor_ConvertObjectVariables_static_qword = 0;
            crt_atexit(dtor_1417ad9c0);
            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }
    VarGuard_140a3b570 guard;  // src: GUESS (low)
    guard.v.a = 0;
    *(unsigned*)&guard.v.a = 0;
    guard.v.b = 0;
    BSScript_Variable_Assign((unsigned long long*)&guard.v, &BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
    BSScript_Variable_Assign(arRetVal, (unsigned long long*)&guard.v);
    return (unsigned int)(bool)(handled);
}

// sub_140a3bc80  name: BSScript::NativeFunction0<TESLevItem,void>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESLevItem,void>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a3bc80: call sub_1414aa340(self); if (flags & 1) sub_1415a743c(self, 0x58); return self.
NativeFunction0* NativeFunction0::DeletingDtor_TESLevItem(unsigned int flags) {
    SKD_FN(140a3bc80);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a3be10  name: BSScript::NativeFunction0<TESLevItem,void>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VTESLevItem@@X@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VTESLevItem@@X@BSScript)
// sub_140a3be10: cached-once init-guard lookup; calls resolver, optional fn-ptr dispatch, then copies a cached pair into a6/a5 and releases a temp.
unsigned int NativeFunction0::MarshallAndDispatch_TESLevItem(int* arSelf /* name src: FO4_PDB */, long long arVM /* name src: FO4_PDB */, unsigned int auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */) {
    BSScript__StackFrame* arStackFrame = (BSScript__StackFrame*)arStackFrame__p;
    SKD_FN(140a3be10);
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)arStackFrame->parent, (unsigned long long)(arStackFrame));
    void (*dispatch)(long long, unsigned int, long long) =  // src: GUESS (medium)
        *(void (**)(long long, unsigned int, long long))(&this->stub);
    unsigned char dispatched = 1;  // src: GUESS (medium)
    long long resolved = (long long)BSScript_TypeTraits_TESLevItem_ExtractFromVariable(arSelf, arVM);  // src: GUESS (medium)
    if (resolved) {
        dispatch(arVM, auiStackID, resolved);
    } else {
        dispatched = 0;
    }
    unsigned long threadSlot = (g_tls_index);  // src: GUESS (low)
    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > *(int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)threadSlot * 8) + 0x2a08)) {
        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant = 0;
            BSScript_LinkerProcessor_ConvertObjectVariables_static_qword = 0;
            crt_atexit(BSScript_Variant_AtExit);
            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }
    TmpPair tmp;  // src: GUESS (medium)
    tmp.v[0] = 0;
    *(int*)&tmp.v[0] = 0;
    tmp.v[1] = 0;
    BSScript_Variable_Assign(tmp.v, &BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
    BSScript_Variable_Assign(arRetVal, tmp.v);
    return (unsigned int)(unsigned char)(dispatched);
}

// sub_140a3c570  name: BSScript::NativeFunction0<TESLevSpell,void>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESLevSpell,void>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a3c570: scalar deleting destructor; base dtor, then optional sized free (0x58) when flags&1.
NativeFunction0* NativeFunction0::DeletingDtor_TESLevSpell(unsigned int flags) {
    SKD_FN(140a3c570);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a3c700  name: BSScript::NativeFunction0<TESLevSpell,void>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VTESLevSpell@@X@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VTESLevSpell@@X@BSScript)
// sub_140a3c700: dispatches through this->+0x50 with a resolved pointer, then runs a TLS-guarded one-time init and copies a guarded value into a6/a5.
unsigned int NativeFunction0::MarshallAndDispatch_TESLevSpell(void* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned int auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */) {
    BSScript__StackFrame* arStackFrame = (BSScript__StackFrame*)arStackFrame__p;
    SKD_FN(140a3c700);
    Scope copy;  // src: GUESS (low)
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)arStackFrame->parent, (unsigned long long)(arStackFrame));
    typedef void (*Fn)(void*, unsigned int, void*);
    Fn callback = (Fn)this->stub;  // src: GUESS (medium)
    bool ok = true;  // src: GUESS (medium)
    Opaque_140a3c700_resolved* resolved = (Opaque_140a3c700_resolved*)BSScript_TypeTraits_TESLevSpell_ExtractFromVariable(arSelf, arVM);  // src: GUESS (medium)
    if (resolved) {
        callback(arVM, auiStackID, resolved);
    } else {
        ok = false;
    }
    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > *(int*)(*(char**)(__readgsqword(0x58) + _tls_index * 8) + 0x2a08)) {
        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant = 0;
            BSScript_LinkerProcessor_ConvertObjectVariables_static_qword = 0;
            crt_atexit(BSScript_Variant_AtExit);
            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }
    copy.d[0] = 0;
    copy.d[1] = 0;
    BSScript_Variable_Assign(copy.d, &BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
    BSScript_Variable_Assign(arRetVal, copy.d);
    return (unsigned int)(bool)(ok);
}

// sub_140a3de70  name: BSScript::NativeFunction0<TESNPC,int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESNPC,int>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a3de70: scalar deleting destructor (base dtor, optional free of 0x58-byte object, returns this)
NativeFunction0* NativeFunction0::DeletingDtor_TESNPC_ToInt(unsigned int flags) {
    SKD_FN(140a3de70);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a3deb0  name: BSScript::NativeFunction0<TESNPC,BGSListForm * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESNPC,BGSListForm * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a3deb0: scalar deleting destructor (base dtor, optional sized free of 0x58 bytes, returns this)
NativeFunction0* NativeFunction0::DeletingDtor_TESNPC_ToBGSListForm(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a3deb0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of flags: free the 0x58-byte object after the base destructor runs
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a3def0  name: BSScript::NativeFunction0<TESNPC,TESClass * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESNPC,TESClass * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a3def0: calls sub_1414aa340(self); if (flag & 1) sub_1415a743c(self, 0x58); returns self.
NativeFunction0* NativeFunction0::DeletingDtor_TESNPC_ToTESClass(unsigned int flag) {
    SKD_FN(140a3def0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flag & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a3df30  name: BSScript::NativeFunction0<TESNPC,TESRace * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESNPC,TESRace * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a3df30: calls sub_1414aa340(self); if (flags & 1) sub_1415a743c(self, 0x58); returns self.
NativeFunction0* NativeFunction0::DeletingDtor_TESNPC_ToTESRace(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a3df30);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of flags selects the extra call with size 0x58
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a3df70  name: BSScript::NativeFunction0<TESNPC,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESNPC,bool>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a3df70: call sub_1414aa340(self); if (flag & 1) sub_1415a743c(self, 0x58); return self
NativeFunction0* NativeFunction0::DeletingDtor_TESNPC_ToBool(unsigned int flag) {
    SKD_FN(140a3df70);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flag & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a3e2c0  name: BSScript::NativeFunction0<TESNPC,int>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VTESNPC@@H@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VTESNPC@@H@BSScript)
// sub_140a3e2c0: call sub_14149e7f0, dispatch through this+0x50 on a non-null lookup result, build a 4-slot variant, hand it to sub_141491b00 and release it.
char NativeFunction0::MarshallAndDispatch_TESNPC_ToInt(int* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */) {
    BSScript__StackFrame* arStackFrame = (BSScript__StackFrame*)arStackFrame__p;
    SKD_FN(140a3e2c0);
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)arStackFrame->parent, (unsigned long long)(arStackFrame));
    unsigned (*dispatch)(void*, unsigned, void*) =  // src: GUESS (medium) fn ptr at this+0x50
        *(unsigned (**)(void*, unsigned, void*))(&this->stub);
    TESNPC* lookup = (TESNPC*)BSScript_TypeTraits_TESNPC_ExtractFromVariable(arSelf, arVM);  // src: GUESS (medium)
    if (!lookup)
        return 0;
    {
        VarGuard_140a3e2c0 g;
        g.v[0] = 3;
        g.v[1] = dispatch(arVM, auiStackID, lookup);
        BSScript_Variable_Assign(arRetVal, g.v);
    }
    return 1;
}

// sub_140a3e370  name: BSScript::NativeFunction0<TESNPC,BGSListForm *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// Calls sub_140a3e170 to get a value, calls through the vfunc at this+0x50, and copies the result into a5; returns 1 on success, 0 otherwise.
char NativeFunction0::MarshallAndDispatch_140a3e370(int* lookup /* src: GUESS (medium) */, char* ctx /* src: GUESS (medium) */, unsigned int arg /* src: GUESS (low) */, void* out /* src: GUESS (medium) */, unsigned long long* handle__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* handle = (BSScript__StackFrame*)handle__p;
    SKD_FN(140a3e370);
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)handle->parent, (unsigned long long)(handle));
    void* (*vfunc)(void*, unsigned int, void*) = *(void* (**)(void*, unsigned int, void*))(&this->stub);  // src: GUESS (medium)
    TESNPC* lookupResult = (TESNPC*)BSScript_TypeTraits_TESNPC_ExtractFromVariable(lookup, ctx);  // src: GUESS (medium)
    char result = 0;  // src: GUESS (high)
    if (lookupResult) {
        Opaque_140a3d660_key* callResult = (Opaque_140a3d660_key*)vfunc(ctx, arg, lookupResult);  // src: GUESS (medium)
        Scratch_140a3e370 scratch;  // src: GUESS (medium)
        sub_140a3d660(scratch.d, callResult, ctx);
        BSScript_Variable_Assign((unsigned long long*)out, scratch.d);
        result = 1;
    }
    return result;
}

// sub_140a3e410  name: BSScript::NativeFunction0<TESNPC,TESClass *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a3e410: call a2-lookup, indirect vfunc at this+0x50, convert result into a4-slot Variant and copy to a5.
char NativeFunction0::TryGetValue(int* lookup /* src: GUESS (medium) */, __int64 key /* src: GUESS (low) */, unsigned int slot /* src: GUESS (medium) */, unsigned long long* dst /* src: GUESS (medium) */, unsigned long long* srcRef__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* srcRef = (BSScript__StackFrame*)srcRef__p;
    SKD_FN(140a3e410);
    unsigned long long result[4];  // src: GUESS (medium) Variant buffer filled by sub_140a3d910
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)srcRef->parent, (unsigned long long)(srcRef));
    __int64 (*vfn)(__int64, unsigned int, __int64) =  // src: GUESS (medium) virtual at this+0x50
        *(__int64 (**)(__int64, unsigned int, __int64))((__int64)this + 0x50);
    TESNPC* lookupResult = (TESNPC*)((__int64 (*)(int* a, __int64 b))BSScript_TypeTraits_TESNPC_ExtractFromVariable)(lookup, key);  // src: GUESS (medium)
    if (lookupResult) {
        __int64 callResult = vfn(key, slot, (__int64)lookupResult);  // src: GUESS (medium)
        BSScript_Internal_VirtualMachine_GetObjectForForm(result, callResult, key);
        BSScript_Variable_Assign(dst, result);
        BSScript_Variable_Cleanup(result);
        return 1;
    }
    return 0;
}

// sub_140a3e4b0  name: BSScript::NativeFunction0<TESNPC,TESRace *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a3e4b0: resolve via sub_140a3e170, call through this+0x50 thunk, copy result into dst via Variant temp; returns 1 on success, 0 otherwise.
char NativeFunction0::MarshallAndDispatch_TESNPC_ToTESRace(int* key /* src: GUESS (medium) */, void* owner /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (low) */, unsigned long long* out /* src: GUESS (medium) */, unsigned long long* srcVar__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* srcVar = (BSScript__StackFrame*)srcVar__p;
    SKD_FN(140a3e4b0);
    void* (*invoke)(void*, unsigned int, void*);  // thunk stored at this+0x50  // src: GUESS (medium)
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)srcVar->parent, (unsigned long long)(srcVar));
    invoke = *(void* (**)(void*, unsigned int, void*))(&this->stub);
    TESNPC* resolved = (TESNPC*)BSScript_TypeTraits_TESNPC_ExtractFromVariable(key, owner);  // src: GUESS (medium)
    if (resolved) {
        VarGuard_140a3e4b0 tmp;  // src: GUESS (medium)
        Opaque_140a3dbc0_ctx* result = (Opaque_140a3dbc0_ctx*)invoke(owner, flags, resolved);  // src: GUESS (medium)
        BSScript_TypeTraits_TESRace_CreateVarFromValue_3dbc0(tmp.d, result, owner);
        BSScript_Variable_Assign(out, tmp.d);
        return 1;
    }
    return (char)(unsigned long long)resolved;
}

// sub_140a3e550  name: BSScript::NativeFunction0<TESNPC,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VTESNPC@@_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VTESNPC@@_N@BSScript)
// sub_140a3e550: dispatch through this->vtbl[+0x50], build a {5, bool} variant, copy it to a5, release it.
char NativeFunction0::MarshallAndDispatch_TESNPC_ToBool(int* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, void* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */) {
    BSScript__StackFrame* arStackFrame = (BSScript__StackFrame*)arStackFrame__p;
    SKD_FN(140a3e550);
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)arStackFrame->parent, (unsigned long long)(arStackFrame));
    // vtable slot +0x50 holds the predicate to call
    unsigned char (*invoke)(void*, unsigned, void*) =  // src: GUESS (medium)
        *(unsigned char (**)(void*, unsigned, void*))(&this->stub);
    TESNPC* found = (TESNPC*)BSScript_TypeTraits_TESNPC_ExtractFromVariable(arSelf, arVM);  // src: GUESS (medium)
    if (found) {
        unsigned long long variant[4];  // src: GUESS (medium)
        variant[0] = 5;
        variant[1] = invoke(arVM, auiStackID, found) != 0;
        VarGuard_140a3e550 guard{variant};  // src: GUESS (medium)
        BSScript_Variable_Assign((unsigned long long*)arRetVal, variant);
        return 1;
    }
    return 0;
}

// sub_140a3eb50  name: BSScript::NativeFunction0<TESObjectARMO,float>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// sub_140a3eb50: scalar deleting dtor wrapper (base dtor, then sized free of 0x58 bytes if flags&1)
NativeFunction0* NativeFunction0::DeletingDtor_TESObjectARMO(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a3eb50);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of flags requests the sized delete
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a3eba0  name: BSScript::NativeFunction0<TESObjectARMO,float>::MarshallAndDispatch  // src: GUESS (confidence: high) (by vtable slot: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a3eba0: validates a tagged variant, resolves two interface lookups, calls a float getter and stores {4, float bits} into a Variant.
char NativeFunction0::InvokeFloatGetter_140a3eba0(unsigned* variant /* src: GUESS (medium) */, void* arg /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, unsigned long long* result /* src: GUESS (medium) */, unsigned long long* slot /* src: GUESS (medium) */) {
    SKD_FN(140a3eba0);
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)*slot, (unsigned long long)(slot));
    float (*getter)(void*, unsigned, void*) = *(float (**)(void*, unsigned, void*))(&this->stub);  // src: GUESS (medium)
    unsigned variantType = *variant;  // src: GUESS (medium)
    if (variantType >= 0x10) {
        variantType = ((variantType - 0xb) <= 4u || (*(unsigned char*)variant & 1)) ? 0xb : 1;
    }
    if (variantType != 1) return 0;
    Opaque_140a3eba0_payload* payload = (Opaque_140a3eba0_payload*)*(void**)sub_141490780(variant);  // src: GUESS (medium)
    if (!payload) return 0;
    Struct_140a22f20_vtbl1* vtbl = (Struct_140a22f20_vtbl1*)*(void**)(*(void**)&BSScript_Object_pHandlePolicy);  // src: GUESS (high)
    void* handle = ((BSScript__Object*)payload)->GetHandle();  // src: GUESS (medium)
    if (!((unsigned char (*)(void*, unsigned int, void*))((const SkyrimScript__HandlePolicy_vtbl*)vtbl)->HandleIsType)(BSScript_Object_pHandlePolicy, 0x1a, handle))
        return 0;
    Opaque_140a3eba0_payload2* payload2 = (Opaque_140a3eba0_payload2*)*(void**)sub_141490780(variant);  // src: GUESS (low)
    if (!payload2) return 0;
    void* handle2 = ((BSScript__Object*)payload2)->GetHandle();  // src: GUESS (low)
    if (!((SkyrimScript__HandlePolicy*)(*(void**)&BSScript_Object_pHandlePolicy))->IsHandleLoaded((uint64_t)handle2))
        return 0;
    Opaque_140a3eba0_iface* iface = (Opaque_140a3eba0_iface*)(*(void* (**)(void*, unsigned, void*))((char*)(*(void**)(*(void**)&BSScript_Object_pHandlePolicy)) + 0x40))(BSScript_Object_pHandlePolicy, 0x1a, handle2);  // src: GUESS (low)
    if (!iface) return 0;
    float value = getter(arg, flags, iface);  // src: GUESS (medium)
    VGuard outVariant;  // src: GUESS (medium)
    outVariant.d[0] = 4;
    union {
        float f;
        unsigned u;
    } bits;  // src: GUESS (medium)
    bits.f = value;
    outVariant.d[1] = bits.u;
    BSScript_Variable_Assign(result, outVariant.d);
    return 1;
}

// sub_140a3fce0  name: BSScript::NativeFunction0<TESObjectCELL,TESFaction * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESObjectCELL,TESFaction * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting destructor: base dtor, conditional sized delete (0x58), returns this.
NativeFunction0* NativeFunction0::DeletingDtor_TESObjectCELL_ToTESFaction(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a3fce0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 requests freeing the object (size 0x58)
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a3fd20  name: BSScript::NativeFunction0<TESObjectCELL,TESNPC * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESObjectCELL,TESNPC * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a3fd20: scalar deleting destructor (base dtor, then sized free if flags&1)
NativeFunction0* NativeFunction0::DeletingDtor_TESObjectCELL_ToTESNPC(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a3fd20);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of flags requests freeing the object (0x58 bytes)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a3fd60  name: BSScript::NativeFunction0<TESObjectCELL,void>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESObjectCELL,void>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction0* NativeFunction0::DeletingDtor_TESObjectCELL(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a3fd60);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a3fda0  name: BSScript::NativeFunction0<TESObjectCELL,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESObjectCELL,bool>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting destructor: base dtor sub_1414aa340, then sized free (0x58) if flag bit0, returns this.
NativeFunction0* NativeFunction0::DeletingDtor_TESObjectCELL_ToBool(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a3fda0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a40140  name: BSScript::NativeFunction0<TESObjectCELL,TESFaction *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a40140: looks up a handler via a1+0x50 on a2/a3, invokes it, and stores the result into a5 via a 4-slot Variant temp.
char NativeFunction0::MarshallAndDispatch_TESObjectCELL_ToTESFaction(int* lookupArg /* src: GUESS (low) */, void* target /* src: GUESS (medium) */, unsigned argIndex /* src: GUESS (low) */, unsigned long long* outResult /* src: GUESS (medium) */, unsigned long long* handle__p /* src: GUESS (low) */) {
    BSScript__StackFrame* handle = (BSScript__StackFrame*)handle__p;
    SKD_FN(140a40140);
    unsigned long long tempVariant[4];  // src: GUESS (medium)
    try {
        BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)handle->parent, (unsigned long long)(handle));
        // handler slot lives at +0x50 of the owner object
        long long (*fn)(void*, unsigned, long long) =
            *(long long (**)(void*, unsigned, long long))(&this->stub);
        long long resolved = BSScript_TypeTraits_TESObjectCELL_ExtractFromVariable(lookupArg);  // src: GUESS (medium)
        if (resolved) {
            long long handlerResult = fn(target, argIndex, resolved);  // src: GUESS (medium)
            sub_140a3f780(tempVariant, (void*)handlerResult, target);
            BSScript_Variable_Assign(outResult, tempVariant);
            BSScript_Variable_Cleanup(tempVariant);
            return 1;
        }
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_140a401e0  name: BSScript::NativeFunction0<TESObjectCELL,TESNPC *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a401e0: resolves a value via a callback, stores it through a Variant temp into a5, returns success flag.
char NativeFunction0::GetResolvedValue(int* lookup /* src: GUESS (medium) */, unsigned long long ctx /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */, unsigned long long* outValue /* src: GUESS (medium) */, unsigned long long* handle__p /* src: GUESS (low) */) {
    BSScript__StackFrame* handle = (BSScript__StackFrame*)handle__p;
    SKD_FN(140a401e0);
    bool ok = false;  // src: GUESS (medium)
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)handle->parent, (unsigned long long)(handle));
    unsigned long long (*resolve)(unsigned long long, unsigned int, unsigned long long) =  // src: GUESS (medium)
        *(unsigned long long (**)(unsigned long long, unsigned int, unsigned long long))(&this->stub);
    unsigned long long resolved = ((unsigned long long (*)(int* a, unsigned long long b))BSScript_TypeTraits_TESObjectCELL_ExtractFromVariable)(lookup, ctx);  // src: GUESS (medium)
    if (resolved) {
        VarGuard_140a401e0 guard;  // src: GUESS (medium)
        unsigned long long value = resolve(ctx, flags, resolved);  // src: GUESS (medium)
        sub_140a3fa30(guard.v, value, ctx);
        BSScript_Variable_Assign(outValue, guard.v);
        ok = true;
    }
    return ok;
}

// sub_140a40280  name: BSScript::NativeFunction0<TESObjectCELL,void>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VTESObjectCELL@@X@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VTESObjectCELL@@X@BSScript)
// sub_140a40280: cloned from sub_140a174e0 (same instruction shape; address references re-pointed by shapeclone.py)
// Lazy-init TLS-guarded dispatch: resolve via sub_140a3ffc0, invoke callback if found, run one-time init and Variant cleanup.
unsigned int NativeFunction0::MarshallAndDispatch_TESObjectCELL(int* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */) {
    BSScript__StackFrame* arStackFrame = (BSScript__StackFrame*)arStackFrame__p;
    SKD_FN(140a40280);
    VarGuard_140a40280 varGuard;  // src: GUESS (medium) destroyed on return; releases the Variant temp
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)arStackFrame->parent, (unsigned long long)(arStackFrame));
    void (*callback)(void*, unsigned, void*) = *(void (**)(void*, unsigned, void*))(&this->stub);  // src: GUESS (medium) virtual slot +0x50 callback
    unsigned char invoked = 1;  // src: GUESS (medium) cleared when no resolver hit
    TESObjectCELL* resolved = (TESObjectCELL*)((void* (*)(void* p, void* q))BSScript_TypeTraits_TESObjectCELL_ExtractFromVariable)(arSelf, arVM);  // src: GUESS (medium) resolver result
    if (resolved) {
        callback(arVM, auiStackID, resolved);
    } else {
        invoked = 0;
    }
    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > *(int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x2a08)) {
        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant = 0;
            BSScript_LinkerProcessor_ConvertObjectVariables_static_qword = 0;
            crt_atexit(dtor_1417ad9c0);
            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }
    varGuard.d[0] = 0;
    *(unsigned*)&varGuard.d[0] = 0;
    varGuard.d[1] = 0;
    BSScript_Variable_Assign(varGuard.d, &BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
    BSScript_Variable_Assign(arRetVal, varGuard.d);
    return (unsigned int)(unsigned char)(invoked);
}

// sub_140a403b0  name: BSScript::NativeFunction0<TESObjectCELL,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VTESObjectCELL@@_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VTESObjectCELL@@_N@BSScript)
// sub_140a403b0: looks up a handler, calls it via a1+0x50, and pushes a Variant result via sub_141491b00 / sub_141491a00.
char NativeFunction0::MarshallAndDispatch_TESObjectCELL_ToBool(void* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned int auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame /* name src: FO4_PDB */) {
    SKD_FN(140a403b0);
    typedef unsigned char (*Fn)(void*, unsigned int, void*);
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)*arStackFrame, (unsigned long long)(arStackFrame));
    Fn invoke = (Fn)this->stub;  // handler stored at +0x50 of this (src: GUESS (low))
    TESObjectCELL* handler = (TESObjectCELL*)((void* (*)(void* arSelf /* src: GUESS (low) */, void* name /* src: GUESS (low) */))BSScript_TypeTraits_TESObjectCELL_ExtractFromVariable)(arSelf, arVM);  // src: GUESS (medium)
    if (!handler)
        return 0;
    {
        VariantGuard_140a403b0 guard;  // src: GUESS (medium)
        unsigned char ret = invoke(arVM, auiStackID, handler);  // src: GUESS (medium)
        u64 tagged = 0;  // src: GUESS (medium)
        *(unsigned*)&tagged = 5;
        guard.d[0] = tagged;
        guard.d[1] = (ret != 0);
        BSScript_Variable_Assign(arRetVal, guard.d);
    }
    return 1;
}

// sub_140a413e0  name: BSScript::NativeFunction0<TESObjectLIGH,float>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// Scalar deleting dtor: base dtor, then sized delete (0x58) if flags bit0 set; returns this.
NativeFunction0* NativeFunction0::DeletingDtor_TESObjectLIGH(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a413e0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a53b30  name: BSScript::NativeFunction0<TESObjectREFR,int>::NativeFunction0<TESObjectREFR,int>  // src: FO4_PDB (BSScript::NativeFunction0<TESObjectREFR,int>::NativeFunction0<TESObjectREFR,int>, vtref sim 0.84)
// Ctor: base init via sub_1414aa0f0, vtable set, stores a4 at +0x50 and tag 3 at +0x28, TLS slot +0x768 round-trip.
NativeFunction0* NativeFunction0::Construct_140a53b30(const char* name /* src: GUESS (medium) */, const char* cls /* src: GUESS (medium) */, void* owner /* src: GUESS (low) */) {
    SKD_FN(140a53b30);
    ((BSScript__NF_util__NativeFunctionBase*)this)->NativeFunctionBase_1414aa0f0(name, cls, 0, 0);
    unsigned tlsIndex = (g_tls_index);  // src: GUESS (medium) index into the TLS block
    (*(void**)this) = BSScript_NativeFunction0_TESObjectREFR_int_vftable_2;  // vtable pointer at offset 0
    ModuleTlsBlock** tlsBlock = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) thread-local pointer array
    this->stub = owner;  // owner slot past the header's known fields
    unsigned* tlsSlot = &tlsBlock[tlsIndex]->allocTag;  // src: GUESS (low) per-thread slot
    unsigned long long typeTag = 0;  // src: GUESS (medium) tag stored at +0x28
    *(unsigned*)&typeTag = 3;
    *(unsigned long long*)&this->_retType = typeTag;
    unsigned value = *tlsSlot;  // src: GUESS (low) read-back of the TLS slot
    *tlsSlot = value;
    return this;
}

// sub_140a53bb0  name: BSScript::NativeFunction0<TESObjectREFR,unsigned int>::NativeFunction0<TESObjectREFR,unsigned int>  // src: FO4_PDB (BSScript::NativeFunction0<TESObjectREFR,unsigned int>::NativeFunction0<TESObjectREFR,unsigned int>, vtref sim 0.84)
// BSScript NativeFunction-derived ctor: base init, vtable, +0x50 = arg, +0x28 = 3, TLS word round-trip.
NativeFunction0* NativeFunction0::Construct_140a53bb0(const char* name /* src: GUESS (medium) */, const char* cls /* src: GUESS (medium) */, void* arg /* src: GUESS (medium) */) {
    SKD_FN(140a53bb0);
    ((BSScript__NF_util__NativeFunctionBase*)this)->NativeFunctionBase_1414aa0f0(name, cls, 0, 0);
    unsigned int tlsSlot = (g_tls_index);  // src: GUESS (low) (index into TLS table)
    (*(void**)this) = BSScript_NativeFunction0_TESObjectREFR_int_vftable;
    Opaque_140a53bb0_tlsBlock* tlsBlock = (Opaque_140a53bb0_tlsBlock*)__readgsqword(0x58);  // src: GUESS (medium) (TEB TLS array pointer)
    this->stub = arg;
    unsigned int* threadWord = (unsigned int*)(((char**)tlsBlock)[tlsSlot] + 0x768);  // src: GUESS (low) (per-thread flag word)
    unsigned long long packed = 0;  // src: GUESS (low) (zero-init then low dword set)
    *(unsigned int*)&packed = 3;
    unsigned int savedWord = *threadWord;  // src: GUESS (low) (saved before the store)
    *(unsigned long long*)&this->_retType = packed;
    *threadWord = savedWord;
    return this;
}

// sub_140a53c30  name: BSScript::NativeFunction0<TESObjectREFR,float>::NativeFunction0<TESObjectREFR,float>  // src: FO4_PDB (BSScript::NativeFunction0<TESObjectREFR,float>::NativeFunction0<TESObjectREFR,float>, vtref sim 0.84)
NativeFunction0* NativeFunction0::Construct_140a53c30(const char* funcName /* src: GUESS (medium) */, const char* className /* src: GUESS (medium) */, long long initData /* src: GUESS (low) */) {
    SKD_FN(140a53c30);
    ((BSScript__NF_util__NativeFunctionBase*)this)->NativeFunctionBase_1414aa0f0(funcName, className, 0, 0);  // base ctor first
    *(void**)this = BSScript_NativeFunction0_TESObjectREFR_float_vftable;  // install vtable
    *(long long*)&this->stub = initData;  // +0x50 is past the header's last member
    Opaque_140a53c30_threadLocals* threadLocals = (Opaque_140a53c30_threadLocals*)__readgsqword(0x58);  // src: GUESS (low)
    unsigned int tlsIndex = (g_tls_index);  // src: GUESS (low)
    unsigned int* tagPtr = (unsigned int*)(((char**)threadLocals)[tlsIndex] + 0x768);  // src: GUESS (low)
    unsigned int oldTag = *tagPtr;  // src: GUESS (low)
    unsigned long long flagsValue = 0;  // src: GUESS (low)
    *(unsigned int*)&flagsValue = 4;
    *(unsigned long long*)&this->_retType = flagsValue;
    *tagPtr = oldTag;  // restore saved tag
    return this;  // src: GUESS (low)
}

// sub_140a53dd0  name: BSScript::NativeFunction0<TESObjectREFR,void>::NativeFunction0<TESObjectREFR,void>  // src: FO4_PDB (BSScript::NativeFunction0<TESObjectREFR,void>::NativeFunction0<TESObjectREFR,void>, vtref sim 0.78)
// sub_140a53dd0: NativeFunction0<TESObjectREFR,void> ctor
NativeFunction0* NativeFunction0::Construct_140a53dd0(long long name /* src: GUESS (medium) */, long long cls /* src: GUESS (medium) */, void* owner /* src: GUESS (low) */) {
    SKD_FN(140a53dd0);
    ((BSScript__NF_util__NativeFunctionBase*)this)->NativeFunctionBase_1414aa0f0((const char*)name, (const char*)cls, 0, 0);
    *(void**)this = vtbl_1419ac4c0;
    // +0x50 lies past the end of the header struct, so it stays a raw offset
    this->stub = owner;
    unsigned int* tlsTag = &core1_tlsAllocTag;  // src: GUESS (medium)
    unsigned int savedTag = *tlsTag;  // src: GUESS (medium)
    *(unsigned long long*)&this->_retType = 0;
    // restore the TLS alloc tag after zeroing the +0x28 field
    *tlsTag = savedTag;
    return this;
}

// sub_140a53e40  name: BSScript::NativeFunction0<TESObjectREFR,bool>::NativeFunction0<TESObjectREFR,bool>  // src: FO4_PDB (BSScript::NativeFunction0<TESObjectREFR,bool>::NativeFunction0<TESObjectREFR,bool>, vtref sim 0.84)
NativeFunction0* NativeFunction0::Construct_140a53e40(void* name /* src: GUESS (medium) */, void* cls /* src: GUESS (medium) */, void* owner /* src: GUESS (low) */) {
    SKD_FN(140a53e40);
    ((BSScript__NF_util__NativeFunctionBase*)this)->NativeFunctionBase_1414aa0f0((const char*)name, (const char*)cls, 0, 0);
    unsigned tlsSlot = (g_tls_index);  // src: GUESS (medium)
    *(char**)this = BSScript_NativeFunction0_TESObjectREFR_bool_vftable;
    ModuleTlsBlock** tlsBlock = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    *(void**)&this->stub = owner;
    // Swap in the per-thread tag for this slot and restore it afterwards.
    volatile unsigned* tlsTag = &tlsBlock[tlsSlot]->allocTag;  // src: GUESS (low)
    volatile unsigned long long stateValue = 0;  // src: GUESS (low)
    *(volatile unsigned*)&stateValue = 5;
    unsigned savedTag = *tlsTag;  // src: GUESS (low)
    *(unsigned long long*)this->_retType = stateValue;  // +0x28 = 5
    *tlsTag = savedTag;
    return this;
}

// sub_140a54dd0  name: BSScript::NativeFunction0<TESObjectREFR,int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESObjectREFR,int>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a54dd0: scalar deleting dtor (base dtor; if (flags & 1) sized delete of 0x58 bytes); returns this.
NativeFunction0* NativeFunction0::DeletingDtor_TESObjectREFR_ToInt(unsigned int flags) {
    SKD_FN(140a54dd0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a54e10  name: BSScript::NativeFunction0<TESObjectREFR,unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESObjectREFR,unsigned int>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a54e10: calls sub_1414aa340(self); if (flag & 1) sub_1415a743c(self, 0x58); returns self
NativeFunction0* NativeFunction0::DeletingDtor_TESObjectREFR_ToUInt(unsigned int flag /* src: GUESS (low) (bit 0 gates the second call) */) {
    SKD_FN(140a54e10);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a54e50  name: BSScript::NativeFunction0<TESObjectREFR,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESObjectREFR,float>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a54e50: calls sub_1414aa340(self); if (flag & 1) sub_1415a743c(self, 0x58); returns self.
NativeFunction0* NativeFunction0::DeletingDtor_TESObjectREFR_ToFloat(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(140a54e50);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of flags selects the extra call with argument 0x58
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a54e90  name: BSScript::NativeFunction0<TESObjectREFR,BGSLocation * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESObjectREFR,BGSLocation * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting destructor: base dtor, optional sized free (0x58) when flag bit0 set; returns this.
NativeFunction0* NativeFunction0::DeletingDtor_TESObjectREFR_ToBGSLocation(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a54e90);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a54ed0  name: BSScript::NativeFunction0<TESObjectREFR,BGSScene * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESObjectREFR,BGSScene * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a54ed0: scalar deleting destructor (base dtor, conditional sized delete of 0x58 bytes, returns this)
NativeFunction0* NativeFunction0::DeletingDtor_TESObjectREFR_ToBGSScene(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a54ed0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a54f10  name: BSScript::NativeFunction0<TESObjectREFR,BGSVoiceType * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESObjectREFR,BGSVoiceType * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a54f10: scalar deleting dtor, base dtor then sized free (0x58) if flags&1
NativeFunction0* NativeFunction0::DeletingDtor_TESObjectREFR_ToBGSVoiceType(unsigned int flags) {
    SKD_FN(140a54f10);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a54f50  name: BSScript::NativeFunction0<TESObjectREFR,TESFaction *>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
NativeFunction0* NativeFunction0::DeletingDtor_TESObjectREFR_ToTESFaction(unsigned int flags) {
    SKD_FN(140a54f50);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of flags: free the 0x58-byte object after destruction
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a54f90  name: BSScript::NativeFunction0<TESObjectREFR,TESForm *>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// Scalar deleting-wrapper: run sub_1414aa340(this); if (flag & 1) sub_1415a743c(this, 0x58); return this.
NativeFunction0* NativeFunction0::DeletingDtor_TESObjectREFR_ToTESForm(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a54f90);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 set: free the storage, size 0x58
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a54fd0  name: BSScript::NativeFunction0<TESObjectREFR,TESKey * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESObjectREFR,TESKey * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a54fd0: scalar deleting destructor (base dtor, then optional free of 0x58-byte object), returns this.
NativeFunction0* NativeFunction0::DeletingDtor_TESObjectREFR_ToTESKey(unsigned int flags) {
    SKD_FN(140a54fd0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a55010  name: BSScript::NativeFunction0<TESObjectREFR,TESNPC *>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// sub_140a55010: scalar deleting destructor (base dtor; if (flags & 1) sized free 0x58); returns this.
NativeFunction0* NativeFunction0::DeletingDtor_TESObjectREFR_ToTESNPC(unsigned int flags) {
    SKD_FN(140a55010);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a55050  name: BSScript::NativeFunction0<TESObjectREFR,TESObjectCELL * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESObjectREFR,TESObjectCELL * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a55050: scalar deleting destructor; calls base dtor, frees (size 0x58) if flags & 1, returns this.
NativeFunction0* NativeFunction0::DeletingDtor_TESObjectREFR_ToTESObjectCELL(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a55050);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a55090  name: BSScript::NativeFunction0<TESObjectREFR,TESWorldSpace * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESObjectREFR,TESWorldSpace * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction0* NativeFunction0::DeletingDtor_TESObjectREFR_ToTESWorldSpace(unsigned int flag) {
    SKD_FN(140a55090);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flag & 1)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a550d0  name: BSScript::NativeFunction0<TESObjectREFR,void>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESObjectREFR,void>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a550d0: call sub_1414aa340(self); if (flag & 1) sub_1415a743c(self, 0x58); return self.
NativeFunction0* NativeFunction0::DeletingDtor_TESObjectREFR(unsigned int flag) {
    SKD_FN(140a550d0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a55110  name: BSScript::NativeFunction0<TESObjectREFR,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESObjectREFR,bool>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a55110: scalar deleting destructor (base dtor, then conditional free of 0x58-byte object)
NativeFunction0* NativeFunction0::DeletingDtor_TESObjectREFR_ToBool(unsigned int flags) {
    SKD_FN(140a55110);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a57560  name: BSScript::NativeFunction0<TESObjectREFR,int>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; the LE vtable of the class has the same number of slots and this function there; 184 of 184 other sourced functions in this slot have the name)
// Looks up a key; on success writes a type-3 variant (value from the callback at self+0x50) into outVariant.
char NativeFunction0::MarshallAndDispatch_TESObjectREFR_ToInt(void* lookupKey /* src: GUESS (low) */, void* target /* src: GUESS (low) */, unsigned int arg /* src: GUESS (low) */, unsigned long long* outVariant /* src: GUESS (medium) */, unsigned long long* ctx__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* ctx = (BSScript__StackFrame*)ctx__p;
    SKD_FN(140a57560);
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)ctx->parent, (unsigned long long)(ctx));
    // callback pointer stored at this+0x50
    unsigned int (*resolve)(void*, unsigned int, long long) =
        *(unsigned int (**)(void*, unsigned int, long long))(&this->stub);
    long long found /* src: GUESS (medium) */ = BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable(lookupKey, target);
    if (found) {
        unsigned long long variant[4] /* src: GUESS (medium) */;
        variant[0] = 3;
        variant[1] = resolve(target, arg, found);
        BSScript_Variable_Assign(outVariant, variant);
        BSScript_Variable_Cleanup(variant);
        return 1;
    }
    return 0;
}

// sub_140a57610  name: BSScript::NativeFunction0<TESObjectREFR,unsigned int>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_140a57610: cloned from sub_140a30170 (same instruction shape; address references re-pointed by shapeclone.py)
// Dispatches a virtual-table callback on a looked-up handle and stores the result as a Variant; returns true on success.
char NativeFunction0::MarshallAndDispatch_TESObjectREFR_ToUInt(int* lookupKey /* src: GUESS (low) */, long long ctx /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, long long outVariant /* src: GUESS (medium) */, unsigned long long* handleSlot__p /* src: GUESS (low) */) {
    BSScript__StackFrame* handleSlot = (BSScript__StackFrame*)handleSlot__p;
    SKD_FN(140a57610);
    typedef unsigned (*Fn)(long long, unsigned, long long);
    char ok = 0;  // src: GUESS (medium)
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)handleSlot->parent, (unsigned long long)(handleSlot));
    Fn callback = (Fn)this->stub;  // src: GUESS (medium)
    long long handle = ((long long (*)(int* a, long long b))BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable)(lookupKey, ctx);  // src: GUESS (medium)
    if (handle) {
        unsigned long long buf[2];  // src: GUESS (medium)
        buf[0] = 3;
        buf[1] = callback(ctx, flags, handle);
        BSScript_Variable_Assign((unsigned long long*)outVariant, buf);
        VariantGuard_140a57610 g = {buf};
        ok = 1;
    }
    return ok;  // src: GUESS (low)
}

// sub_140a576c0  name: BSScript::NativeFunction0<TESObjectREFR,float>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VTESObjectREFR@@M@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VTESObjectREFR@@M@BSScript)
// sub_140a576c0: look up a handle, invoke vtable slot 0x50 on a1, and push the float result as a Variant into a5.
char NativeFunction0::MarshallAndDispatch_TESObjectREFR_ToFloat(int* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame /* name src: FO4_PDB */) {
    SKD_FN(140a576c0);
    typedef float (*Fn)(void*, unsigned, long long);
    unsigned long long result[4];  // src: GUESS (medium) Variant staging buffer
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)*arStackFrame, (unsigned long long)(arStackFrame));
    Fn invoke = (Fn)this->stub;  // src: GUESS (medium) function pointer stored at +0x50
    long long handle = BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable(arSelf, arVM);  // src: GUESS (medium) handle lookup result
    if (!handle)
        return 0;
    result[0] = 4;
    float value = invoke(arVM, auiStackID, handle);  // src: GUESS (medium) call result
    unsigned bits;  // src: GUESS (medium) raw bit pattern of value
    *(float*)&bits = value;
    result[1] = bits;
    BSScript_Variable_Assign(arRetVal, result);
    BSScript_Variable_Cleanup(result);
    return 1;
}

// sub_140a57780  name: BSScript::NativeFunction0<TESObjectREFR,BGSLocation *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a57780: dispatch through a[0x50] on a lookup hit, copy result into a5 via a temp Variant, return bool.
char NativeFunction0::MarshallAndDispatch_TESObjectREFR_ToBGSLocation(int* lookupKey /* src: GUESS (low) */, long long arg /* src: GUESS (low) */, unsigned argCount /* src: GUESS (low) */, unsigned long long* result /* src: GUESS (medium) */, unsigned long long* handle__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* handle = (BSScript__StackFrame*)handle__p;
    SKD_FN(140a57780);
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)handle->parent, (unsigned long long)(handle));
    // Callback pointer stored past the header's known fields (no typed member at 0x50).
    long long (*fn)(long long, unsigned, long long) =  // src: GUESS (medium)
        *(long long (**)(long long, unsigned, long long))(&this->stub);
    long long lookup = ((long long (*)(unsigned* self))BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable)((unsigned*)lookupKey);  // src: GUESS (medium)
    char found = 0;  // src: GUESS (high)
    if (lookup) {
        {
            VarHolder temp;  // src: GUESS (medium) temp Variant for the call result
            BGSLocation* value = (BGSLocation*)fn(arg, argCount, lookup);  // src: GUESS (low)
            BSScript_TypeTraits_BGSLocation_CreateVarFromValue(temp.d, value, arg);
            BSScript_Variable_Assign(result, temp.d);
        }
        found = 1;
    }
    return found;  // src: GUESS (low)
}

// sub_140a57820  name: BSScript::NativeFunction0<TESObjectREFR,BGSScene *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a57820: cloned from sub_140a1c270 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140a57820: resolve via sub_140a56b20, call this->vfn+0x50, build a Variant temp, copy to out, return success flag.
char NativeFunction0::MarshallAndDispatch_TESObjectREFR_ToBGSScene(int* objType /* src: GUESS (medium) */, long long vm /* src: GUESS (low) */, unsigned int callFlags /* src: GUESS (low) */, void* outVariant /* src: GUESS (medium) */, unsigned long long* handle__p /* src: GUESS (low) */) {
    BSScript__StackFrame* handle = (BSScript__StackFrame*)handle__p;
    SKD_FN(140a57820);
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)handle->parent, (unsigned long long)(handle));
    long long (*fn)(long long, unsigned int, long long) =  // src: GUESS (medium)
        *(long long (**)(long long, unsigned int, long long))(&this->stub);
    long long resolved = ((long long (*)(int* a2, long long a3))BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable)(objType, vm);  // src: GUESS (medium)
    if (resolved) {
        s64 callResult = fn(vm, callFlags, resolved);  // src: GUESS (medium)
        {
            VGuard_140a57820 g(callResult, vm);  // src: GUESS (medium)
            BSScript_Variable_Assign((unsigned long long*)outVariant, g.d);
        }
        return 1;
    }
    return 0;
}

// sub_140a578c0  name: BSScript::NativeFunction0<TESObjectREFR,BGSVoiceType *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a578c0: dispatches via this+0x50 on a looked-up value, copies result into a5 and releases temp.
char NativeFunction0::TryInvokeLookup(int* owner /* src: GUESS (low) */, void* ctx /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, unsigned long long* out /* src: GUESS (medium) */, unsigned long long** tempSlot /* src: GUESS (low) */) {
    SKD_FN(140a578c0);
    unsigned long long tmp[4];  // src: GUESS (medium)
    // release the temp reference before dispatching
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)*tempSlot, (unsigned long long)(tempSlot));
    // slot pointer read from this+0x50 lies past the header's known members, so it stays a raw load
    long long (*dispatch)(void*, unsigned, long long) =  // src: GUESS (medium)
        *(long long (**)(void*, unsigned, long long))(&this->stub);
    long long lookup = BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable(owner, ctx);  // src: GUESS (medium)
    if (lookup) {
        BGSVoiceType* value = (BGSVoiceType*)dispatch(ctx, flags, lookup);  // src: GUESS (medium)
        BSScript_TypeTraits_BGSVoiceType_CreateVarFromValue(tmp, value, ctx);
        BSScript_Variable_Assign(out, tmp);
        BSScript_Variable_Cleanup(tmp);
        lookup = 1;
    }
    return lookup;
}

// sub_140a57960  name: BSScript::NativeFunction0<TESObjectREFR,TESFaction *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a57960: resolves an entry via sub_140a56b20, dispatches through a1->fn[0x50], stores a Variant result into a5.
char NativeFunction0::MarshallAndDispatch_TESObjectREFR_ToTESFaction(unsigned* resolver /* src: GUESS (medium) */, long long ctx /* src: GUESS (low) */, unsigned argIndex /* src: GUESS (low) */, unsigned long long* outResult /* src: GUESS (medium) */, unsigned long long* handle__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* handle = (BSScript__StackFrame*)handle__p;
    SKD_FN(140a57960);
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)handle->parent, (unsigned long long)(handle));
    // +0x50 lies past the shared NativeFunction0 prefix (ends at 0x50), so it stays a raw offset
    long long (*dispatch)(long long, unsigned, long long) = *(long long (**)(long long, unsigned, long long))(&this->stub);  // src: GUESS (medium)
    long long entry = ((long long (*)(unsigned* self, long long a3))BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable)(resolver, ctx);  // src: GUESS (medium)
    char ok = 0;  // src: GUESS (high)
    if (entry) {
        VarGuard_140a57960 g;
        long long retVal = dispatch(ctx, argIndex, entry);  // src: GUESS (medium)
        BSScript_Internal_VirtualMachine_GetObjectVariantFromHandle(g.v, retVal, ctx);
        BSScript_Variable_Assign(outResult, g.v);
        ok = 1;
    }
    return ok;  // src: GUESS (low)
}

// sub_140a57a00  name: BSScript::NativeFunction0<TESObjectREFR,TESForm *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
// sub_140a57a00: calls a2-lookup, dispatches through this->+0x50, copies result into a5 via a Variant temp.
char NativeFunction0::LookupAndInvoke(int* lookup /* src: GUESS (low) */, uint64_t addr /* src: GUESS (medium) */, unsigned arg /* src: GUESS (low) */, uint64_t out /* src: GUESS (medium) */, uint64_t* tableRef__p /* src: GUESS (low) */) {
    BSScript__StackFrame* tableRef = (BSScript__StackFrame*)tableRef__p;
    SKD_FN(140a57a00);
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)tableRef->parent, (unsigned long long)(tableRef));
    long long (*fn)(unsigned long long, unsigned, long long) =  // src: GUESS (medium) dispatch slot at +0x50
        (long long (*)(unsigned long long, unsigned int, long long))this->stub;
    s64 hit = ((long long (*)(int* self, unsigned long long a3))BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable)(lookup, addr);  // src: GUESS (medium)
    char ret = hit;  // src: GUESS (medium)
    if (hit) {
        VarGuard_140a57a00 guard;  // src: GUESS (medium) scoped Variant temp, cleared on scope exit
        TESBoundObject* value = (TESBoundObject*)fn(addr, arg, hit);  // src: GUESS (medium)
        BSScript_TypeTraits_TESForm_CreateVarFromValue_52b10(guard.v, value, addr);
        BSScript_Variable_Assign((unsigned long long*)out, guard.v);
        ret = 1;
    }
    return ret;  // src: GUESS (low)
}

// sub_140a57aa0  name: BSScript::NativeFunction0<TESObjectREFR,TESKey *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a57aa0: look up a handler via sub_140a56b20, invoke its vtable-slot callback, copy the Variant result into a5 (returns 1 on success, 0 if no handler).
char NativeFunction0::MarshallAndDispatch_TESObjectREFR_ToTESKey(int* owner /* src: GUESS (low) */, long long context /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */, unsigned long long* result /* src: GUESS (medium) */, unsigned long long* slot__p /* src: GUESS (low) */) {
    BSScript__StackFrame* slot = (BSScript__StackFrame*)slot__p;
    SKD_FN(140a57aa0);
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)slot->parent, (unsigned long long)(slot));
    // 0x50 is past the end of the NativeFunction0 header, so it is read as a raw offset
    FnT callback = *(FnT*)((char*)this + 0x50);  // src: GUESS (medium)
    long long handler = ((long long (*)(int* self, long long a))BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable)(owner, context);  // src: GUESS (medium)
    if (handler) {
        Var_140a57aa0 value;  // src: GUESS (medium)
        long long callResult = callback(context, flags, handler);  // src: GUESS (medium)
        BSScript_Internal_VirtualMachine_GetBoundObjectFromHandle(&value, callResult, context);
        BSScript_Variable_Assign(result, (unsigned long long*)&value);
        return 1;
    }
    return 0;
}

// sub_140a57b40  name: BSScript::NativeFunction0<TESObjectREFR,TESNPC *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a57b40: look up a callable via a3/a2, invoke it, marshal the result into a5 via a Variant temp; returns 1 on success, 0 if lookup fails.
char NativeFunction0::MarshallAndDispatch_TESObjectREFR_ToTESNPC(unsigned* lookupSelf /* src: GUESS (low) */, long long context /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, unsigned long long* resultOut /* src: GUESS (medium) */, unsigned long long* tableSlot__p /* src: GUESS (low) */) {
    BSScript__StackFrame* tableSlot = (BSScript__StackFrame*)tableSlot__p;
    SKD_FN(140a57b40);
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)tableSlot->parent, (unsigned long long)(tableSlot));
    long long (*invoke)(long long, unsigned, long long) =  // src: GUESS (medium)
        *(long long (**)(long long, unsigned, long long))(&this->stub);
    long long target = ((long long (*)(unsigned*, long long))BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable)(lookupSelf, context);  // src: GUESS (medium)
    if (target) {
        long long rawResult = invoke(context, flags, target);  // src: GUESS (medium)
        VarGuard_140a57b40 g;
        sub_140a53070(g.d, rawResult, context);
        BSScript_Variable_Assign(resultOut, g.d);  // marshal through Variant temp
        return 1;
    }
    return 0;
}

// sub_140a57be0  name: BSScript::NativeFunction0<TESObjectREFR,TESObjectCELL *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a57be0: looks up handler via a2/a3, calls this->fn[0x50], copies result to a5 via RAII temp; returns 1 on success.
char NativeFunction0::MarshallAndDispatch_TESObjectREFR_ToTESObjectCELL(void* key /* src: GUESS (low) */, void* ctx /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, void* out /* src: GUESS (medium) */, unsigned long long* table__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* table = (BSScript__StackFrame*)table__p;
    SKD_FN(140a57be0);
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)table->parent, (unsigned long long)(table));
    // fn pointer lives at +0x50, past the fields the header names, so it is read by raw offset
    long long (*callFn)(void*, unsigned, long long) =  // src: GUESS (medium)
        *(long long (**)(void*, unsigned, long long))(&this->stub);
    long long found = BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable(key, ctx);  // src: GUESS (medium)
    if (found) {
        Guard_140a57be0 result(callFn(ctx, flags, found), ctx);  // src: GUESS (medium)
        BSScript_Variable_Assign((unsigned long long*)out, (unsigned long long*)&result);
        return 1;
    }
    return 0;
}

// sub_140a57c80  name: BSScript::NativeFunction0<TESObjectREFR,TESWorldSpace *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
char NativeFunction0::MarshallAndDispatch_TESObjectREFR_ToTESWorldSpace(int* key /* src: GUESS (low) */, long long handlerArg /* src: GUESS (low) */, unsigned int handlerFlags /* src: GUESS (low) */, unsigned long long* dst /* src: GUESS (medium) */, unsigned long long* srcVar__p /* src: GUESS (low) */) {
    BSScript__StackFrame* srcVar = (BSScript__StackFrame*)srcVar__p;
    SKD_FN(140a57c80);
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)srcVar->parent, (unsigned long long)(srcVar));
    long long (*handler)(long long, unsigned int, long long) =  // src: GUESS (medium)
        *(long long (**)(long long, unsigned int, long long))(&this->stub);
    long long target = ((long long (*)(unsigned* self))BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable)((unsigned*)key);  // src: GUESS (low)
    if (target) {
        TESWorldSpace* result = (TESWorldSpace*)handler(handlerArg, handlerFlags, target);  // src: GUESS (medium)
        VarTmp tmp;  // src: GUESS (medium)
        sub_140a53880(tmp.d, result, handlerArg);
        BSScript_Variable_Assign(dst, tmp.d);
        return 1;
    }
    return 0;
}

// sub_140a57d20  name: BSScript::NativeFunction0<TESObjectREFR,void>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VTESObjectREFR@@X@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VTESObjectREFR@@X@BSScript)
// Calls a1's vfunc-slot 0x50 on a successful lookup, then merges a 16-byte scratch variant into a5 and releases it.
unsigned int NativeFunction0::MarshallAndDispatch_TESObjectREFR(int* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, void** arStackFrame /* name src: FO4_PDB */) {
    SKD_FN(140a57d20);
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)*arStackFrame, (unsigned long long)(arStackFrame));
    void (*onFound)(void*, unsigned, void*) = *(void (**)(void*, unsigned, void*))(&this->stub);  // src: GUESS (medium) vfunc slot 0x50
    bool hit = true;  // src: GUESS (medium) success flag returned to caller
    long long lookupResult = ((long long (*)(unsigned* self))BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable)((unsigned*)arSelf);  // src: GUESS (medium) lookup result
    if (lookupResult) {
        onFound(arVM, auiStackID, (void*)lookupResult);
    } else {
        hit = false;
    }
    Opaque_140a57d20_scratchSrc* scratchSrc = (Opaque_140a57d20_scratchSrc*)BSScript_GetNoneVariable();  // src: GUESS (low) scratch source
    Scrap s;  // src: GUESS (medium) 16-byte scratch variant
    s.d[0] = 0;
    _ReadWriteBarrier();
    *(unsigned*)s.d = 0;
    _ReadWriteBarrier();
    s.d[1] = 0;
    BSScript_Variable_Assign(s.d, (unsigned long long*)scratchSrc);
    BSScript_Variable_Assign(arRetVal, s.d);
    return (unsigned int)(bool)(hit);
}

// sub_140a57de0  name: BSScript::NativeFunction0<TESObjectREFR,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VTESObjectREFR@@_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VTESObjectREFR@@_N@BSScript +1 more)
// sub_140a57de0: cloned from sub_140a61a60 (same instruction shape; address references re-pointed by shapeclone.py)
// Conditional dispatch via a1+0x50 fn-ptr, builds a variant result and forwards it to sub_141491b00.
char NativeFunction0::MarshallAndDispatch_TESObjectREFR_ToBool(int* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */) {
    BSScript__StackFrame* arStackFrame = (BSScript__StackFrame*)arStackFrame__p;
    SKD_FN(140a57de0);
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)arStackFrame->parent, (unsigned long long)(arStackFrame));
    unsigned char (*dispatch)(void*, unsigned, void*) =  // src: GUESS (medium) (fn-ptr at this+0x50)
        *(unsigned char (**)(void*, unsigned, void*))(&this->stub);
    TESObjectREFR* result = (TESObjectREFR*)((void* (*)(int* a, void* b))BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable)(arSelf, arVM);  // src: GUESS (medium)
    if (!result)
        return 0;
    {
        VGuard_140a57de0 g;  // src: GUESS (low) (RAII holder for the variant result)
        g.w[0] = 5;
        g.w[1] = dispatch(arVM, auiStackID, result) != 0;
        BSScript_Variable_Assign(arRetVal, g.w);
    }
    return 1;
}

// sub_140a5f0f0  name: BSScript::NativeFunction0<TESPackage,TESQuest * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESPackage,TESQuest * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a5f0f0: scalar deleting-dtor thunk for a 0x58-byte object (base dtor, then optional sized free)
NativeFunction0* NativeFunction0::DeletingDtor_TESPackage_ToTESQuest(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140a5f0f0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a5f130  name: BSScript::NativeFunction0<TESPackage,TESPackage const * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESPackage,TESPackage const * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a5f130: base-dtor call, then conditional sized free (0x58) of this; returns this (deleting-dtor shape)
NativeFunction0* NativeFunction0::DeletingDtor_TESPackage_ToTESPackage(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140a5f130);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of the flags requests the sized free after the base dtor
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a5f270  name: BSScript::NativeFunction0<TESPackage,TESQuest *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
// sub_140a5f270: resolve a variant via vtable slot 0x50 of a1, then copy result into a5 and release temp.
char NativeFunction0::MarshallAndDispatch_TESPackage_ToTESQuest(int* key /* src: GUESS (low) */, void* ctx /* src: GUESS (low) */, unsigned int arg /* src: GUESS (low) */, unsigned long long* dst /* src: GUESS (medium) */, unsigned long long* ref__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* ref = (BSScript__StackFrame*)ref__p;
    SKD_FN(140a5f270);
    unsigned long long resultBuf[4];  // src: GUESS (medium) temp Variant released below
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)ref->parent, (unsigned long long)(ref));
    // slot at +0x50 is not a named member in the header; read it as a raw function pointer
    void* (*resolveFn)(void*, unsigned int, void*) = *(void* (**)(void*, unsigned int, void*))(&this->stub);  // src: GUESS (medium) vtable slot 0x50
    TESPackage* match = (TESPackage*)sub_140a5f170(key, ctx);  // src: GUESS (medium) lookup result
    if (match) {
        TESQuest* resolved = (TESQuest*)resolveFn(ctx, arg, match);  // src: GUESS (medium) resolved value
        BSScript_Internal_VirtualMachine_GetBoundMemberVariant(resultBuf, resolved, ctx);  // BSScript::Internal::VirtualMachine::GetBoundMemberVariant
        BSScript_Variable_Assign(dst, resultBuf);  // BSScript::Variant::operator=
        BSScript_Variable_Cleanup(resultBuf);  // BSScript::Variant::Clear
        return 1;
    }
    return 0;
}

// sub_140a5f310  name: BSScript::NativeFunction0<TESPackage,TESPackage const *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
// sub_140a5f310: cloned from sub_140a1c270 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140a5f310: resolve via sub_140a5f170, call this->vfn+0x50, build a Variant temp, copy to out, return success flag.
char NativeFunction0::MarshallAndDispatch_TESPackage_ToTESPackage(int* key /* src: GUESS (low) */, long long argument /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */, void* out /* src: GUESS (medium) */, unsigned long long* handle__p /* src: GUESS (low) */) {
    BSScript__StackFrame* handle = (BSScript__StackFrame*)handle__p;
    SKD_FN(140a5f310);
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)handle->parent, (unsigned long long)(handle));
    // vfn slot at +0x50 lies past the header's known members, so it is read raw
    long long (*callback)(long long, unsigned int, long long) =  // src: GUESS (medium)
        *(long long (**)(long long, unsigned int, long long))(&this->stub);
    long long resolved = ((long long (*)(int* a2, long long a3))sub_140a5f170)(key, argument);  // src: GUESS (medium)
    if (resolved) {
        s64 result = callback(argument, flags, resolved);  // src: GUESS (medium)
        {
            VGuard_140a5f310 guard(result, argument);  // src: GUESS (low)
            BSScript_Variable_Assign((unsigned long long*)out, guard.d);
        }
        return 1;
    }
    return 0;
}

// sub_140a61450  name: BSScript::NativeFunction0<TESQuest,unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESQuest,unsigned int>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a61450: call sub_1414aa340(this); if (flags & 1) sized-free(this, 0x58); return this.
NativeFunction0* NativeFunction0::DeletingDtor_TESQuest_ToUInt(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a61450);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a61490  name: BSScript::NativeFunction0<TESQuest,void>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESQuest,void>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a61490: call sub_1414aa340(self); if (flags & 1) sub_1415a743c(self, 0x58); return self.
NativeFunction0* NativeFunction0::DeletingDtor_TESQuest(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a61490);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)  // flag bit 0 requests the extra call with size 0x58
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a614d0  name: BSScript::NativeFunction0<TESQuest,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESQuest,bool>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a614d0: run sub_1414aa340 on self; if (flag & 1), sub_1415a743c(self, 0x58); return self.
NativeFunction0* NativeFunction0::DeletingDtor_TESQuest_ToBool(unsigned int flag) {
    SKD_FN(140a614d0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // flag bit 0 selects the release path; 0x58 is passed as the object size
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a61880  name: BSScript::NativeFunction0<TESQuest,unsigned int>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VTESQuest@@I@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VTESQuest@@I@BSScript)
// sub_140a61880: dispatch via this+0x50 on lookup hit, store {3,result} Variant into a5, return 1 on hit else 0
char NativeFunction0::MarshallAndDispatch_TESQuest_ToUInt(int* arSelf /* name src: FO4_PDB */, long long arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */) {
    BSScript__StackFrame* arStackFrame = (BSScript__StackFrame*)arStackFrame__p;
    SKD_FN(140a61880);
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)arStackFrame->parent, (unsigned long long)(arStackFrame));
    unsigned (*dispatch)(long long, unsigned, void*) =  // src: GUESS (medium) (function pointer loaded from owner+0x50)
        *(unsigned (**)(long long, unsigned, void*))(&this->stub);
    TESQuest* obj = (TESQuest*)BSScript_TypeTraits_TESQuest_ExtractFromVariable(arSelf, arVM);  // src: GUESS (low)
    if (obj) {
        unsigned ret = dispatch(arVM, auiStackID, obj);  // src: GUESS (low)
        Var_140a61880 tmp;  // src: GUESS (medium)
        tmp.d[0] = 3;
        tmp.d[1] = ret;
        BSScript_Variable_Assign(arRetVal, tmp.d);
        return 1;
    }
    return 0;
}

// sub_140a61930  name: BSScript::NativeFunction0<TESQuest,void>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VTESQuest@@X@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VTESQuest@@X@BSScript)
// sub_140a61930: cloned from sub_140a174e0 (same instruction shape; address references re-pointed by shapeclone.py)
// Lazy-init TLS-guarded dispatch: resolve via sub_140a61710, invoke callback if found, run one-time init and Variant cleanup.
unsigned int NativeFunction0::MarshallAndDispatch_TESQuest(int* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */) {
    BSScript__StackFrame* arStackFrame = (BSScript__StackFrame*)arStackFrame__p;
    SKD_FN(140a61930);
    VarGuard_140a61930 guard;  // src: GUESS (medium) destroyed on return to release the temp Variant
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)arStackFrame->parent, (unsigned long long)(arStackFrame));
    void (*invokeCallback)(void*, unsigned, void*) = *(void (**)(void*, unsigned, void*))(&this->stub);  // src: GUESS (medium) vtable slot 0x50
    unsigned char found = 1;  // src: GUESS (medium) set to 0 when lookup fails
    TESQuest* resolved = (TESQuest*)((void* (*)(void* p, void* q))BSScript_TypeTraits_TESQuest_ExtractFromVariable)(arSelf, arVM);  // src: GUESS (medium) lookup result
    if (resolved) {
        invokeCallback(arVM, auiStackID, resolved);
    } else {
        found = 0;
    }
    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > *(int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x2a08)) {
        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant = 0;
            BSScript_LinkerProcessor_ConvertObjectVariables_static_qword = 0;
            crt_atexit(dtor_1417ad9c0);
            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }
    guard.d[0] = 0;
    *(unsigned*)&guard.d[0] = 0;
    guard.d[1] = 0;
    BSScript_Variable_Assign(guard.d, &BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
    BSScript_Variable_Assign(arRetVal, guard.d);
    return (unsigned int)(unsigned char)(found);
}

// sub_140a61a60  name: BSScript::NativeFunction0<TESQuest,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VTESQuest@@_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VTESQuest@@_N@BSScript +1 more)
// Conditional dispatch via a1+0x50 fn-ptr, builds a variant result and forwards it to sub_141491b00.
char NativeFunction0::MarshallAndDispatch_TESQuest_ToBool(int* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */) {
    BSScript__StackFrame* arStackFrame = (BSScript__StackFrame*)arStackFrame__p;
    SKD_FN(140a61a60);
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)arStackFrame->parent, (unsigned long long)(arStackFrame));
    // +0x50 is past the header's known members, so it is read as a raw function pointer.
    unsigned char (*dispatch)(void*, unsigned, void*) =  // src: GUESS (medium)
        *(unsigned char (**)(void*, unsigned, void*))(&this->stub);
    TESQuest* found = (TESQuest*)((void* (*)(int* a, void* b))BSScript_TypeTraits_TESQuest_ExtractFromVariable)(arSelf, arVM);  // src: GUESS (low)
    if (!found)
        return 0;
    {
        VGuard_140a61a60 guard;  // src: GUESS (medium)
        guard.w[0] = 5;
        guard.w[1] = dispatch(arVM, auiStackID, found) != 0;
        BSScript_Variable_Assign(arRetVal, guard.w);
    }
    return 1;
}

// sub_140a634e0  name: BSScript::NativeFunction0<TESTopic,void>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESTopic,void>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a634e0: call sub_1414aa340(self); if (flags & 1) release self via thunk (size 0x58); return self.
NativeFunction0* NativeFunction0::DeletingDtor_TESTopic(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a634e0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a636f0  name: BSScript::NativeFunction0<TESTopic,void>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VTESTopic@@X@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VTESTopic@@X@BSScript)
// sub_140a636f0: calls sub_14149e7f0((char*)(*a6), (unsigned long long)(a6)), then tail-jumps to sub_140a63520(a2, a1->+0x50, a3, a4, a5).
__int64 NativeFunction0::MarshallAndDispatch_140a636f0(int* arg2 /* src: GUESS (low) */, __int64 a3, unsigned int a4, __int64 a5, __int64* slot__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* slot = (BSScript__StackFrame*)slot__p;
    SKD_FN(140a636f0);
    // slot holds a table pointer; its address is passed along as the second argument
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)slot->parent, (unsigned long long)(slot));
    // tail-forwards to BSScript::Internal::VirtualMachine::FindObjectForVariant; 0x50 is past the header's named members
    return sub_140a63520(arg2, *(void**)((__int64)this + 0x50), a3, a4, a5);
}

// sub_140a63bd0  name: BSScript::NativeFunction0<TESTopicInfo,TESQuest * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESTopicInfo,TESQuest * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a63bd0: scalar deleting destructor; base dtor, then sized free (0x58) if flags&1; returns this.
NativeFunction0* NativeFunction0::DeletingDtor_TESTopicInfo(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a63bd0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a63c20  name: BSScript::NativeFunction0<TESTopicInfo,TESQuest *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a63c20: guarded vtable lookup chain, builds a Variant via sub_140a63920 and copies it to a5.
char NativeFunction0::MarshallAndDispatch_TESTopicInfo(int* argVariant /* src: GUESS (low) */, void* vm /* src: GUESS (low) */, unsigned stackID /* src: GUESS (low) */, unsigned long long* dst /* src: GUESS (medium) */, unsigned long long* args__p /* src: GUESS (low) */) {
    BSScript__StackFrame* args = (BSScript__StackFrame*)args__p;
    SKD_FN(140a63c20);
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)args->parent, (unsigned long long)(args));
    // vtable slot +0x50 of this, called later with the built handle
    void* (*getValue)(void*, unsigned, void*) = *(void* (**)(void*, unsigned, void*))(&this->stub);  // src: GUESS (low)
    int kind = *argVariant;  // src: GUESS (medium)
    if ((unsigned)*argVariant >= 0x10) {
        kind = 1;
        if (((unsigned char*)argVariant)[0] & 1)
            kind = 0xB;
    }
    if (kind != 1)
        return 0;
    BSScript__Object* form = (BSScript__Object*)*(void**)sub_141490780((unsigned*)argVariant);  // src: GUESS (low)
    if (!form)
        return 0;
    char* vt = *(char**)BSScript_Object_pHandlePolicy;  // src: GUESS (low)
    void* handle = form->GetHandle();  // src: GUESS (medium)
    if (!((unsigned char (*)(void*, unsigned int, void*))((const SkyrimScript__HandlePolicy_vtbl*)vt)->HandleIsType)(BSScript_Object_pHandlePolicy, 0x4C, handle))
        return 0;
    BSScript__Object* form2 = (BSScript__Object*)*(void**)sub_141490780((unsigned*)argVariant);  // src: GUESS (low)
    if (!form2)
        return 0;
    void* handle2 = form2->GetHandle();  // src: GUESS (low)
    if (!((BSScript__IObjectHandlePolicy*)BSScript_Object_pHandlePolicy)->IsHandleLoaded((uint64_t)handle2))
        return 0;
    void* fn = ((BSScript__IObjectHandlePolicy*)BSScript_Object_pHandlePolicy)->GetObjectForHandle(0x4C, (uint64_t)handle2);  // src: GUESS (low)
    if (!fn)
        return 0;
    TESQuest* result = (TESQuest*)getValue(vm, stackID, fn);  // src: GUESS (low)
    unsigned long long tmp[4];  // src: GUESS (low)
    BSScript_TypeTraits_TESQuest_CreateVarFromValue_63920(tmp, result, vm);
    BSScript_Variable_Assign(dst, tmp);
    BSScript_Variable_Cleanup(tmp);
    return 1;
}

// sub_140a64750  name: BSScript::NativeFunction0<BSScript::StaticFunctionTag,unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<BSScript::StaticFunctionTag,unsigned int>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a64750: scalar deleting destructor thunk (base dtor, then sized delete if flag bit 0 set; returns this)
NativeFunction0* NativeFunction0::DeletingDtor_Global_ToUInt(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a64750);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 requests sized delete of the 0x58-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a64790  name: BSScript::NativeFunction0<BSScript::StaticFunctionTag,TESWeather * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<BSScript::StaticFunctionTag,TESWeather * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a64790: deleting-dtor shape: base dtor, optional sized delete (0x58), return this
NativeFunction0* NativeFunction0::DeletingDtor_Global_ToTESWeather(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(140a64790);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a647d0  name: BSScript::NativeFunction0<TESWeather,int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESWeather,int>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a647d0: calls sub_1414aa340(this); if (flags & 1) sub_1415a743c(this, 0x58); returns this.
NativeFunction0* NativeFunction0::DeletingDtor_TESWeather(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a647d0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a64aa0  name: BSScript::NativeFunction0<BSScript::StaticFunctionTag,TESWeather*>::MarshallAndDispatch  // src: FO4_PDB (order: BSScript::NativeFunction0<BSScript::StaticFunctionTag,TESWeather * __ptr64>::MarshallAndDispatch; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 137, here 123)
// sub_140a64aa0: calls *(this+0x50)(a3,a4,0), builds a temp via sub_140a644a0, copies it to a5 via sub_141491b00, then destroys it.
char NativeFunction0::MarshallAndDispatch_Global_ToTESWeather(void* ctx /* src: GUESS (low) */, void* target /* src: GUESS (low) */, unsigned int slot /* src: GUESS (low) */, unsigned long long* outResult /* src: GUESS (medium) */, unsigned long long* keyHolder__p /* src: GUESS (low) */) {
    BSScript__StackFrame* keyHolder = (BSScript__StackFrame*)keyHolder__p;
    SKD_FN(140a64aa0);
    Tmp tmp;  // src: GUESS (low) temp built by sub_140a644a0, copied to outResult
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)keyHolder->parent, (unsigned long long)(keyHolder));
    // function pointer stored at this+0x50 (not a vtbl slot; no header member at that offset)
    TESWeather* result = (TESWeather*)(((void* (*)(void*, unsigned int, void*))(this->stub))(target, slot, 0));  // src: GUESS (low) callee returns a value
    BSScript_TypeTraits_TESWeather_CreateVarFromValue(tmp.d, result, target);
    BSScript_Variable_Assign(outResult, tmp.d);
    return 1;
}

// sub_140a64b20  name: BSScript::NativeFunction0<TESWeather,int>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VTESWeather@@H@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VTESWeather@@H@BSScript)
// sub_140a64b20: call-through-slot helper that builds a 2-slot variant {3, result} and forwards it to sub_141491b00.
char NativeFunction0::MarshallAndDispatch_TESWeather(int* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned int auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame /* name src: FO4_PDB */) {
    SKD_FN(140a64b20);
    BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)*arStackFrame, (unsigned long long)(arStackFrame));
    unsigned int (*callback)(void*, unsigned int, void*) = *(unsigned int (**)(void*, unsigned int, void*))(&this->stub);  // src: GUESS (medium) (slot read at +0x50)
    TESWeather* result = (TESWeather*)BSScript_TypeTraits_TESWeather_ExtractFromVariable(arSelf, arVM);  // src: GUESS (medium)
    if (result) {
        unsigned long long variant[4];  // src: GUESS (medium) (2-slot variant buffer)
        unsigned long long tag = 0;  // src: GUESS (high)
        // type tag 3 in the low dword is what sub_141491b00 expects in slot 0
        *(unsigned int*)&tag = 3;  // type tag 3 in low dword
        variant[0] = tag;
        variant[1] = callback(arVM, auiStackID, result);
        BSScript_Variable_Assign(arRetVal, variant);
        BSScript_Variable_Cleanup(variant);
        return 1;
    }
    return 0;
}
