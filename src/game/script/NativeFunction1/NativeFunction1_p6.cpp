// NativeFunction1: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction1.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NativeFunction1.cpp.
#include "types/BSScript__StackFrame.h"
#include "types/TESGlobal.h"
#include "types/TESForm.h"
#include "types/TESFaction.h"
#include "types/TESObjectCELL.h"
#include "types/BGSRefAlias.h"
#include "types/NativeFunction1.h"
#include <intrin.h>
#include <windows.h>
#include <string.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

namespace {
// Struct_140a15870_DAT_143259160: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140a15870_DAT_143259160 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_140a3a360_arStackFrame: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a3a360_arStackFrame {
    unsigned char _pad_0[0x38];
    unsigned int argCount;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a3a360_arStackFrame) == 0x3C, "Struct_140a3a360_arStackFrame layout");
}

// Opaque_140a1ebc0_resolved: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a1ebc0_resolved;

namespace {
// Struct_140a15870_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a15870_entry {
    unsigned int type;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    float resultValue;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140a15870_entry) == 0x10, "Struct_140a15870_entry layout");
}
struct Variant;
extern "C" long long BSScript_TypeTraits_Actor_ExtractFromVariable(unsigned* self);  // 140a0d920
extern "C" void BSScript_Variable_Cleanup(Variant* variant);  // 141491a00
extern "C" void BSScript_Variable_Assign(unsigned long long* dst, unsigned long long* src);  // 141491b00
extern "C" unsigned BSScript_Stack_GetPageForFrame(char* table, unsigned long long addr);  // 14149e7f0
extern "C" void* BSScript_Stack_GetFrameVariableObjectHandle(void* self, int zero, unsigned v);  // 140a0dde0
// BSScript::Stack::GetFrameVariableObjectHandle
namespace {
struct VarGuard {
    unsigned long long d[4];
    ~VarGuard() { BSScript_Variable_Cleanup((Variant*)d); }
};
typedef unsigned (*Fn5)(void*, unsigned, long long, void*, unsigned long long);
}
extern "C" void* BSScript_TypeTraits_TESForm_GetFromStackFrame(void* self, unsigned z, unsigned v);  // 140a0dee0
typedef unsigned char (*DispatchFn)(void*, unsigned, long long, void*, unsigned long long);
// sub_140a15870: dispatches a callback through a Variant_140a15870-typed lookup with a lazily-initialised TLS slot; returns success flag.
struct Variant_140a15870;
extern "C" long long BSScript_Stack_GetStackFrameVariable(char* self, void* a, void* b, unsigned idx);  // 14149e860
extern "C" long long BSScript_TypeTraits_BGSBaseAlias_ExtractFromVariable(int* a, void* b);  // 140a15560
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void dtor_1417ad9c0(void);
extern "C" int DAT_143259170;
extern "C" char DAT_143259160[];
extern "C" unsigned DAT_14369a278;
namespace {
struct Guard {
    unsigned long long v[3];
    ~Guard() { BSScript_Variable_Cleanup((Variant*)v); }
};
}
// sub_140a1ecf0: dispatches a callback through a Variant_140a1ecf0-typed lookup with a lazily-initialised TLS slot; returns success flag.
struct Variant_140a1ecf0;
extern "C" long long BSScript_TypeTraits_BGSSoundCategory_ExtractFromVariable(int* a, void* b);  // 140a1eac0
namespace {
struct Guard_140a1ecf0 {
    unsigned long long v[3];
    ~Guard_140a1ecf0() { BSScript_Variable_Cleanup((Variant*)v); }
};
}
extern "C" long long BSScript_TypeTraits_BGSListForm_ExtractFromVariable(int* p, void* ctx);  // 140a2ffd0
namespace {
typedef unsigned int (*Fn4)(long long, unsigned int, long long, long long);
struct VarGuard_140a30350 {
    Variant* v;
    ~VarGuard_140a30350() { BSScript_Variable_Cleanup(v); }
};
}
struct Variant_140a3a360 {
    unsigned int type;
    unsigned int pad;
    unsigned long long data;
};
extern "C" void* BSScript_Variable_GetObjectHandle(void* a, void* b);  // 140a3a190
extern "C" void BSScript_Variant_AtExit(void);  // 1417ad9c0
extern "C" unsigned long long DAT_143259168;
typedef void (*CbFn)(void*, unsigned, void*, float);
namespace {
struct VarScope {
    Variant_140a3a360 v;
    ~VarScope() { BSScript_Variable_Cleanup((Variant*)&v); }
};
}
// sub_140a3ad20: dispatches a callback through a Variant_140a3ad20-typed lookup with a lazily-initialised TLS slot; returns success flag.
struct Variant_140a3ad20;
extern "C" long long BSScript_TypeTraits_TESImageSpaceModifier_ExtractFromVariable(int* a, void* b);  // 140a3aad0
namespace {
struct Guard_140a3ad20 {
    unsigned long long v[3];
    ~Guard_140a3ad20() { BSScript_Variable_Cleanup((Variant*)v); }
};
}
// sub_140a40460: dispatches a callback through a Variant_140a40460-typed lookup with a lazily-initialised TLS slot; returns success flag.
struct Variant_140a40460;
extern "C" long long BSScript_TypeTraits_TESObjectCELL_ExtractFromVariable(int* a, void* b);  // 140a3ffc0
namespace {
struct Guard_140a40460 {
    unsigned long long v[3];
    ~Guard_140a40460() { BSScript_Variable_Cleanup((Variant*)v); }
};
}

// sub_140a0f1b0  name: BSScript::NativeFunction1<Actor,int,TESFaction *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
// sub_140a0f1b0: resolves a 2-stage lookup, calls a fn-ptr at this+0x50 and stores a 3-tagged result into a5 via a Variant guard.
char NativeFunction1::MarshallAndDispatch_Actor_TESFaction_ToInt(void* ctx /* src: GUESS (low) */, void* owner /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, void* result /* src: GUESS (medium) */, void** handle /* src: GUESS (medium) */) {
    SKD_FN(140a0f1b0);
    unsigned slotId = BSScript_Stack_GetPageForFrame((char*)(*handle), (unsigned long long)(handle));  // src: GUESS (low)
    TESFaction* slotPtr = (TESFaction*)BSScript_Stack_GetFrameVariableObjectHandle(handle, 0, slotId);  // src: GUESS (low)
    Fn5 fn = (Fn5)this->stub;  // src: GUESS (medium)
    long long resolved = ((long long (*)(void*, void*))BSScript_TypeTraits_Actor_ExtractFromVariable)(ctx, owner);  // src: GUESS (low)
    if (resolved) {
        VarGuard guard;  // src: GUESS (medium)
        guard.d[0] = 3;
        guard.d[1] = fn(owner, flags, resolved, slotPtr, 0xFFFFFFFFFFFFFFFEull);
        BSScript_Variable_Assign((unsigned long long*)result, guard.d);
        return 1;
    }
    return 0;
}

// sub_140a10ba0  name: BSScript::NativeFunction1<Actor,bool,TESForm *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
// sub_140a10ba0: dispatch through this->vfn[0x50] over a looked-up record, store result into a5 via Variant.
char NativeFunction1::MarshallAndDispatch_Actor_TESForm_ToBool(unsigned* lookup /* src: GUESS (low) */, void* ctx /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, unsigned long long* out /* src: GUESS (medium) */, unsigned long long* key__p /* src: GUESS (low) */) {
    BSScript__StackFrame* key = (BSScript__StackFrame*)key__p;
    SKD_FN(140a10ba0);
    unsigned long long result[4];  // src: GUESS (medium) Variant payload, copied to out
    unsigned keyId = BSScript_Stack_GetPageForFrame((char*)key->parent, (unsigned long long)(key));  // src: GUESS (low)
    TESForm* handle = (TESForm*)BSScript_TypeTraits_TESForm_GetFromStackFrame(key, 0, keyId);  // src: GUESS (low)
    DispatchFn dispatch = (DispatchFn)this->stub;  // src: GUESS (medium) vfn slot 0x50
    long long record = ((long long (*)(unsigned*, void*))BSScript_TypeTraits_Actor_ExtractFromVariable)(lookup, ctx);  // src: GUESS (low)
    if (!record)
        return 0;
    result[0] = 5;
    result[1] = dispatch(ctx, flags, record, handle, -2) != 0;
    BSScript_Variable_Assign(out, result);
    BSScript_Variable_Cleanup((Variant*)result);
    return 1;
}

// sub_140a15870  name: BSScript::NativeFunction1<BGSBaseAlias,void,float>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction1@VBGSBaseAlias@@XM@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction1@VBGSBaseAlias@@XM@BSScript)
// sub_140a15870: cloned from sub_140a1ecf0 (same instruction shape; address references re-pointed by shapeclone.py)
unsigned int NativeFunction1::MarshallAndDispatch_BGSBaseAlias(int* lookup /* src: GUESS (low) */, long long arg /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, long long outVariant /* src: GUESS (low) */, unsigned long long* frame__p /* src: GUESS (low) */) {
    BSScript__StackFrame* frame = (BSScript__StackFrame*)frame__p;
    SKD_FN(140a15870);
    Guard g;
    unsigned tableIndex = BSScript_Stack_GetPageForFrame((char*)frame->parent, (unsigned long long)(frame));  // src: GUESS (low)
    float value;  // src: GUESS (low)
    if (frame->size) {
        Struct_140a15870_entry* entry = (Struct_140a15870_entry*)BSScript_Stack_GetStackFrameVariable((char*)frame->parent, frame, 0, tableIndex);  // src: GUESS (low)
        if (entry->type == 4)
            value = entry->resultValue;
        else
            value = 0.0f;
    } else {
        value = 0.0f;
    }
    // callback pointer stored at +0x50 of the object (not in the shared prefix header)
    void (*callback)(long long, unsigned, long long, float) =  // src: GUESS (medium)
        *(void (**)(long long, unsigned, long long, float))(&this->stub);
    unsigned char success = 1;  // src: GUESS (medium)
    BGSRefAlias* result = (BGSRefAlias*)BSScript_TypeTraits_BGSBaseAlias_ExtractFromVariable(lookup, (void*)arg);  // src: GUESS (low)
    if (result)
        callback(arg, flags, (long long)result, value);
    else
        success = 0;
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (low)
    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > tls->initThreadEpoch) {
        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            *(unsigned long long*)&BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant[0] = 0;
            ((Struct_140a15870_DAT_143259160*)BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant)->unk08 = 0;
            crt_atexit(dtor_1417ad9c0);
            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }
    g.v[0] = 0;
    *(unsigned*)&g.v[0] = 0;
    g.v[1] = 0;
    BSScript_Variable_Assign(g.v, (unsigned long long*)BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
    BSScript_Variable_Assign((unsigned long long*)outVariant, g.v);
    return (unsigned int)(unsigned char)(success);
}

// sub_140a1ecf0  name: BSScript::NativeFunction1<BGSSoundCategory,void,float>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction1@VBGSSoundCategory@@XM@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction1@VBGSSoundCategory@@XM@BSScript)
unsigned int NativeFunction1::MarshallAndDispatch_BGSSoundCategory(int* arSelf /* name src: FO4_PDB */, long long arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, long long arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */) {
    BSScript__StackFrame* arStackFrame = (BSScript__StackFrame*)arStackFrame__p;
    SKD_FN(140a1ecf0);
    Guard_140a1ecf0 g;  // src: GUESS (low)
    unsigned idx = BSScript_Stack_GetPageForFrame((char*)arStackFrame->parent, (unsigned long long)(arStackFrame));  // src: GUESS (medium)
    float value;  // src: GUESS (medium)
    if (arStackFrame->size) {
        Struct_140a15870_entry* entry = (Struct_140a15870_entry*)BSScript_Stack_GetStackFrameVariable((char*)arStackFrame->parent, arStackFrame, 0, idx);  // src: GUESS (medium)
        if (entry->type == 4)
            value = entry->resultValue;
        else
            value = 0.0f;
    } else {
        value = 0.0f;
    }
    void (*callback)(long long, unsigned, long long, float) =  // src: GUESS (medium)
        *(void (**)(long long, unsigned, long long, float))(&this->stub);
    unsigned char success = 1;  // src: GUESS (medium)
    Opaque_140a1ebc0_resolved* resolved = (Opaque_140a1ebc0_resolved*)BSScript_TypeTraits_BGSSoundCategory_ExtractFromVariable(arSelf, (void*)arVM);  // src: GUESS (medium)
    if (resolved)
        callback(arVM, auiStackID, (long long)resolved, value);
    else
        success = 0;
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > tls->initThreadEpoch) {
        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            *(unsigned long long*)&BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant[0] = 0;
            *(unsigned long long*)&BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant[8] = 0;
            crt_atexit(dtor_1417ad9c0);
            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }
    g.v[0] = 0;
    *(unsigned*)&g.v[0] = 0;
    g.v[1] = 0;
    BSScript_Variable_Assign(g.v, (unsigned long long*)BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
    BSScript_Variable_Assign((unsigned long long*)arRetVal, g.v);
    return (unsigned int)(unsigned char)(success);
}

// sub_140a30350  name: BSScript::NativeFunction1<BGSListForm,int,TESForm *>::MarshallAndDispatch  // src: FO4_PDB (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
// sub_140a30350: resolves via a1+0x50 callback, builds a 3-tagged Variant result into a5 (returns true if found)
char NativeFunction1::ResolveVariantResult(int* key /* src: GUESS (low) */, long long ctx /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (low) */, void* out /* src: GUESS (medium) */, unsigned long long* tableRef__p /* src: GUESS (low) */) {
    BSScript__StackFrame* tableRef = (BSScript__StackFrame*)tableRef__p;
    SKD_FN(140a30350);
    char result /* src: GUESS (high) */ = 0;
    unsigned int formId /* src: GUESS (medium) */ = BSScript_Stack_GetPageForFrame((char*)tableRef->parent, (unsigned long long)(tableRef));
    long long handler /* src: GUESS (low) */ = ((long long (*)(void* self, unsigned int z, unsigned int id, void* ctx))BSScript_TypeTraits_TESForm_GetFromStackFrame)(tableRef, 0, formId, (void*)ctx);
    Fn4 callback /* src: GUESS (medium) */ = (Fn4)this->stub;
    long long found /* src: GUESS (medium) */ = BSScript_TypeTraits_BGSListForm_ExtractFromVariable(key, (void*)ctx);
    if (found) {
        unsigned long long variant[4];  // Variant tagged with 3 in slot 0
        variant[0] = 3;
        variant[1] = callback(ctx, flags, found, handler);
        {
            VarGuard_140a30350 g = {(Variant*)variant};
            BSScript_Variable_Assign((unsigned long long*)out, variant);
        }
        result = 1;
    }
    return result;
}

// sub_140a3a360  name: BSScript::NativeFunction1<TESGlobal,void,float>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction1@VTESGlobal@@XM@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction1@VTESGlobal@@XM@BSScript)
// sub_140a3a360: resolve a record, dispatch through a1+0x50 callback when a helper returns non-null, then copy shared Variant global into a5.
unsigned int NativeFunction1::ResolveAndDispatch(void* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, void* arRetVal /* name src: FO4_PDB */, char** arStackFrame /* name src: FO4_PDB */) {
    SKD_FN(140a3a360);
    unsigned resolvedIdx = BSScript_Stack_GetPageForFrame(*arStackFrame, (unsigned long long)(arStackFrame));  // src: GUESS (medium)
    float x6 = 0.0f;  // src: GUESS (low)
    if (((Struct_140a3a360_arStackFrame*)arStackFrame)->argCount) {
        Struct_140a15870_entry* rec = (Struct_140a15870_entry*)BSScript_Stack_GetStackFrameVariable(*arStackFrame, arStackFrame, nullptr, resolvedIdx);  // src: GUESS (medium)
        unsigned kind = rec->type;  // src: GUESS (medium)
        unsigned slotKind = 1;  // src: GUESS (low)
        if (kind >= 0x10) {
            if (kind - 0xb <= 4 || (kind & 1)) slotKind = 0xb;
        } else {
            slotKind = kind;
        }
        if (slotKind == 4) x6 = rec->resultValue;
    }
    CbFn callback = (CbFn)this->stub;  // src: GUESS (medium)
    bool ok = true;
    TESGlobal* result = (TESGlobal*)BSScript_Variable_GetObjectHandle(arSelf, arVM);  // src: GUESS (medium)
    if (result)
        callback(arVM, auiStackID, result, x6);
    else
        ok = false;

    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (low)
    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > tlsBlock->initThreadEpoch) {
        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            (*(unsigned long long*)&BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant) = 0;
            BSScript_LinkerProcessor_ConvertObjectVariables_static_qword = 0;
            crt_atexit(BSScript_Variant_AtExit);
            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }

    VarScope s;
    *(unsigned long long*)&s.v = 0;
    s.v.type = 0;
    s.v.data = 0;
    BSScript_Variable_Assign((unsigned long long*)&s.v, &(*(unsigned long long*)&BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant));
    BSScript_Variable_Assign((unsigned long long*)arRetVal, (unsigned long long*)&s.v);
    unsigned char ret = ok ? 1 : 0;  // src: GUESS (low)
    return (unsigned int)(unsigned char)(ret);
}

// sub_140a3ad20  name: BSScript::NativeFunction1<TESImageSpaceModifier,void,float>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction1@VTESImageSpaceModifier@@XM@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction1@VTESImageSpaceModifier@@XM@BSScript)
// sub_140a3ad20: cloned from sub_140a1ecf0 (same instruction shape; address references re-pointed by shapeclone.py)
unsigned int NativeFunction1::MarshallAndDispatch_TESImageSpaceModifier(int* arSelf /* name src: FO4_PDB */, long long arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, long long arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */) {
    BSScript__StackFrame* arStackFrame = (BSScript__StackFrame*)arStackFrame__p;
    SKD_FN(140a3ad20);
    Guard_140a3ad20 guard;  // src: GUESS (medium)
    unsigned slotIndex = BSScript_Stack_GetPageForFrame((char*)arStackFrame->parent, (unsigned long long)(arStackFrame));  // src: GUESS (medium)
    float resultValue;  // src: GUESS (medium)
    if (arStackFrame->size) {
        Struct_140a15870_entry* var = (Struct_140a15870_entry*)BSScript_Stack_GetStackFrameVariable((char*)arStackFrame->parent, arStackFrame, 0, slotIndex);  // src: GUESS (medium)
        if (var->type == 4)
            resultValue = var->resultValue;
        else
            resultValue = 0.0f;
    } else {
        resultValue = 0.0f;
    }
    // 0x50 lies past the header's known layout (struct ends at 0x50), so it stays a raw offset.
    void (*callback)(long long, unsigned, long long, float) =  // src: GUESS (medium)
        *(void (**)(long long, unsigned, long long, float))(&this->stub);
    unsigned char success = 1;  // src: GUESS (medium)
    char* entry = (char*)BSScript_TypeTraits_TESImageSpaceModifier_ExtractFromVariable(arSelf, (void*)arVM);  // src: GUESS (medium)
    if (entry)
        callback(arVM, auiStackID, (long long)entry, resultValue);
    else
        success = 0;
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (low)
    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > tlsBlock->initThreadEpoch) {
        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            *(unsigned long long*)&BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant[0] = 0;
            ((Struct_140a15870_DAT_143259160*)BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant)->unk08 = 0;
            crt_atexit(dtor_1417ad9c0);
            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }
    guard.v[0] = 0;
    *(unsigned*)&guard.v[0] = 0;
    guard.v[1] = 0;
    BSScript_Variable_Assign(guard.v, (unsigned long long*)BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
    BSScript_Variable_Assign((unsigned long long*)arRetVal, guard.v);
    return (unsigned int)(unsigned char)(success);
}

// sub_140a40460  name: BSScript::NativeFunction1<TESObjectCELL,void,float>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction1@VTESObjectCELL@@XM@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction1@VTESObjectCELL@@XM@BSScript)
// sub_140a40460: cloned from sub_140a1ecf0 (same instruction shape; address references re-pointed by shapeclone.py)
unsigned int NativeFunction1::MarshallAndDispatch_TESObjectCELL_Float(int* arSelf /* name src: FO4_PDB */, long long arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, long long arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */) {
    BSScript__StackFrame* arStackFrame = (BSScript__StackFrame*)arStackFrame__p;
    SKD_FN(140a40460);
    Guard_140a40460 g;
    unsigned slot = BSScript_Stack_GetPageForFrame((char*)arStackFrame->parent, (unsigned long long)(arStackFrame));  // src: GUESS (low)
    float value;  // src: GUESS (medium)
    if (arStackFrame->size) {
        Struct_140a15870_entry* entry = (Struct_140a15870_entry*)BSScript_Stack_GetStackFrameVariable((char*)arStackFrame->parent, arStackFrame, 0, slot);  // src: GUESS (low)
        if (entry->type == 4)
            value = entry->resultValue;
        else
            value = 0.0f;
    } else {
        value = 0.0f;
    }
    void (*callback)(long long, unsigned, long long, float) =  // src: GUESS (medium)
        *(void (**)(long long, unsigned, long long, float))(&this->stub);
    unsigned char ok = 1;  // src: GUESS (medium)
    TESObjectCELL* found = (TESObjectCELL*)BSScript_TypeTraits_TESObjectCELL_ExtractFromVariable(arSelf, (void*)arVM);  // src: GUESS (low)
    if (found)
        callback(arVM, auiStackID, (long long)found, value);
    else
        ok = 0;
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (low)
    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > tls->initThreadEpoch) {
        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            *(unsigned long long*)&BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant[0] = 0;
            *(unsigned long long*)&BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant[8] = 0;
            crt_atexit(dtor_1417ad9c0);
            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }
    g.v[0] = 0;
    *(unsigned*)&g.v[0] = 0;
    g.v[1] = 0;
    BSScript_Variable_Assign(g.v, (unsigned long long*)BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
    BSScript_Variable_Assign((unsigned long long*)arRetVal, g.v);
    return (unsigned int)(unsigned char)(ok);
}
