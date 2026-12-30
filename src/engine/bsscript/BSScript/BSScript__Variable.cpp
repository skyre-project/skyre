// BSScript__Variable: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__Variable.h
#include "types/BSScript__Variable.h"
#include "types/ScriptBoundObjectRef.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include "skd_ints.h"
#include <windows.h>
#include <stdint.h>
#include "types/BSScript__IVMSaveLoadInterface.h"
#include "types/Struct_1414aafe0.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/SkyrimScript__Store.h"
#include "types/MemoryManager.h"
#include "types/BSScript__Object.h"
#include <stdlib.h>
#include "types/CompiledScriptStringTable.h"
#include "types/SkyrimScript__HandlePolicy.h"
#include "types/BSScript__ObjectTypeInfo.h"
#include "global_names.h"  // global names
#include "types/Struct_1414d3850.h"
#include "types/BSMemStorage.h"
#include "types/Struct_140ec2310.h"

namespace {
// Struct_Arr_data_2: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_Arr_data_2 {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
}
namespace {
// Struct_141490410_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141490410_self {
    unsigned char _pad_0[0x8];
    long long value;  // 08  // src: FO4_PDB (confidence: medium) (BSScript::Variable::uiValue)
};
static_assert(sizeof(Struct_141490410_self) == 0x10, "Struct_141490410_self layout");
}
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void BSScript_Variable_FromObject_90830(void* self, void* srcObj);  // 141490830
extern "C" void* BSScript_Variable_FromArray(void* self, void* out);  // 141490a30
extern "C" long long BSScript_Variable_FromString(void* self, void* p);  // 1414906d0
namespace {
// Struct_1414906d0_state: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414906d0_state {
    unsigned char _pad_0[0x8];
    void* text;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414906d0_state) == 0x10, "Struct_1414906d0_state layout");
}
struct Variant;
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" unsigned int DAT_14369a278;
namespace {
struct TagScope {
    int* slot;
    int old;
    TagScope(int* s, int v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}
namespace {
// Struct_141490830_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141490830_self {
    unsigned char _pad_0[0x8];
    long long value;  // 08  // src: FO4_PDB (confidence: medium) (BSScript::Variable::uiValue)
};
static_assert(sizeof(Struct_141490830_self) == 0x10, "Struct_141490830_self layout");
}
extern "C" void BSScript_Object_IncRef(void*) throw(...);  // 14148eeb0
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
// retail module TLS +0x768 (same name as module_tls_alloc_fields.h)
namespace {
struct TagScope_141490830 {
    unsigned saved;
    explicit TagScope_141490830(unsigned v) {
        saved = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_141490830() { core1_tlsAllocTag = saved; }
};
}
namespace {
__forceinline unsigned KindOf(const unsigned* p /* src: GUESS (medium) */) {
    unsigned k = *p;  // src: GUESS (medium)
    if (k >= 0x10) {
        _ReadWriteBarrier();
        bool isRef = (k - 0xb <= 4) || ((*(unsigned char*)p & 1) != 0);  // src: GUESS (medium)
        k = isRef ? 0xb : 1;
    }
    return k;
}
}
struct BSScript__Object;
// 14148eeb0
namespace {
struct TagScope_1414908f0 {
    unsigned old;
    explicit TagScope_1414908f0(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope_1414908f0() { core1_tlsAllocTag = old; }
};
}
extern "C" int DAT_1433d37b0;
extern "C" long long DAT_1433d37a8;
extern "C" void ReleaseSharedGlobalRefCounted(void);  // 1417c03e0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
namespace {
// Struct_141490a30_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141490a30_dst {
    unsigned int typeTag;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    void* value;  // 08  // src: FO4_PDB (confidence: medium) (BSScript::Variable::uiValue)
};
static_assert(sizeof(Struct_141490a30_dst) == 0x10, "Struct_141490a30_dst layout");
}
// 141491a00
namespace {
extern "C" __declspec(thread) unsigned g_tlsTag768;
}
// Opaque_141490ac0_valueObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141490ac0_valueObj;
extern "C" void* BSScript_Variable_AsStringReference(void* v);  // 141490600
extern "C" void BSScript_Internal_WritableStringTable_AddToStringTableCI(void* a1, void* a2);  // 1414ab2b0
extern "C" unsigned long long BSScriptHashTable_FindOrInsert(void* a, void* b);  // 1414aafe0
struct BSScript__ObjectTypeInfo;
struct CompiledScriptStringTable;
struct MemoryManager;
struct Rec;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" bool BSFixedString_EqualsNoCase(const void* a, const char* b);  // 140eb1280
extern "C" void BSScript_Object_Dtor(void* r);  // 14148e1a0
extern "C" void BSScript_Variable_SetToNone(void* self);  // 141490410
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void BSScript_Array_dtor(void* self);  // 14149bce0
extern "C" bool CompiledScriptLoader_ReadStringIndex_aa930(CompiledScriptStringTable* strtab, void* store, void* out);  // 1414aa930
extern "C" bool BSScript_Internal_ReadableStringTable_ReadString(CompiledScriptStringTable* strtab, void* store, void* out);  // 1414aaa10
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
// 1415a743c
namespace {

struct TagScope_141491000 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_141491000(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope_141491000() {
        *slot = old;
    }
};

struct FixedStr {
    const char* data;
    __forceinline FixedStr() : data(nullptr) {}
    __forceinline FixedStr(void* const* src) {
        BSFixedString_ctor_b1040(&data, (void*)src);
    }
    __forceinline ~FixedStr() {
        BSFixedString_Release(&data);
    }
};

struct TypeInfoPtr {
    volatile long* p;
    __forceinline TypeInfoPtr() : p(nullptr) {}
    __forceinline ~TypeInfoPtr() {
        volatile long* v = p;
        if (v && _InterlockedExchangeAdd(v, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)v);
            operator_delete_sized((__int64)v);
        }
    }
};

struct ArrayPtr {
    volatile long* p;
    __forceinline ArrayPtr() : p(nullptr) {}
    __forceinline ~ArrayPtr() {
        volatile long* v = p;
        if (v && _InterlockedExchangeAdd(v, -1) == 1) {
            BSScript_Array_dtor((void*)v);
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate((void*)v, false);
        }
    }
};

struct ObjectPtr {
    BSScript__Object* p;
    __forceinline ObjectPtr() : p(nullptr) {}
    __forceinline ~ObjectPtr() {
        BSScript__Object* v = p;
        if (v && !v->DecRef()) {
            BSScript_Object_Dtor(v);
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(v, false);
        }
    }
};

}
namespace {
// Struct_1414915c0_fmtVtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414915c0_fmtVtbl {
    unsigned char _pad_0[0x58];
    unsigned char unk58[0x8];  // 58  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414915c0_fmtVtbl) == 0x60, "Struct_1414915c0_fmtVtbl layout");
}
namespace {
}
extern "C" __declspec(thread) int boot_tls2a08;
extern "C" __declspec(dllimport) int __cdecl strncpy_s(char* dst, unsigned long long size, const char* src,
                                                       unsigned long long count);
extern "C" void* BSScript_Object_GetHandle(BSScript__Object* obj);  // 14148e250
extern "C" unsigned int* BSScript_Variable_AsObjectReference(void* var);  // 141490780
extern "C" void BSScript_Array_CastToString(long long arr, char* buf, unsigned size, unsigned char flag);  // 14149bd30
extern "C" void dtor_1417c03e0(void);
extern "C" void* DAT_1433d3750;
extern "C" const char* DAT_1420d64a0;
extern "C" const char* DAT_1420d64a8;
extern "C" const char* DAT_1420d64b0;
extern "C" const char* DAT_1420d64b8;
extern "C" const char* DAT_1420d64c0;
extern "C" const char* DAT_1420d64c8;
extern "C" long _InterlockedIncrement(long volatile*);
extern "C" long _InterlockedExchangeAdd(long volatile*, long);
#pragma intrinsic(_InterlockedIncrement, _InterlockedExchangeAdd)
namespace {
// Inlined Variable::GetType(): array types report 0xb+, tagged object pointers report 1/0xb.
__forceinline unsigned var_type(const unsigned* v) {
    unsigned t = v[0];
    if (t - 0xB <= 4)
        return t;
    if (t >= 0x10)
        return ((*(const unsigned long long*)v & 1) ? 0xB : 1);
    return t;
}
__forceinline bool var_is_array(const unsigned* v) {
    unsigned t = v[0];
    return (t - 0xB <= 4) || (t >= 0x10 && ((*(const unsigned long long*)v & 1) != 0));
}
}
// sub_140340550 -- tiny EH-framed wrapper (atexit-dtor style): calls sub_141491a00 (args pass-through, none in Ghidra view)
// Opaque_140340550_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140340550_arg;
extern "C" extern __declspec(thread) int _Init_thread_epoch;
extern "C" void __cdecl _Init_thread_header(int* guard);
extern "C" void __cdecl _Init_thread_footer(int* guard);
extern "C" void __cdecl _Init_thread_abort(int* guard);
extern "C" int atexit(void(__cdecl*)(void));
extern "C" void dtor_1417c0450(void);
extern "C" extern int DAT_1433d37a0;  // thread-safe static guard
extern "C" extern char DAT_1433d3798[];  // fallback object
namespace {
// Struct_141490c60_var: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSScript::Variable at the same offsets
struct Struct_141490c60_var {
    unsigned int typeTag;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned int value;  // 08
};
static_assert(sizeof(Struct_141490c60_var) == 0xC, "Struct_141490c60_var layout");
}
extern "C" int BSStorage_PrepareStreamBuffer(void* stream, unsigned n);  // 1402fec00
extern "C" long long* BSScript_Variable_AsArrayReference(void* var);  // 1414909a0
extern "C" bool BSScript_Internal_WritableStringTable_WriteString(void* helper, void* stream, void* str);  // 1414ab550
extern "C" bool BSScript_Internal_WritableStringTable_WriteStringCI(void* helper, void* stream, void* name);  // 1414ab680
extern "C" int BSStorage_Write_unsigned_int64(void* stream, unsigned long long handle);  // 141491d90

// sub_141490410  name: BSScript::Variable::SetToNone  // src: LE_MAP (?SetToNone@Variable@BSScript@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_141490410: reset a Variant's payload (qword at +8) to its zero value according to its base kind
// (type id < 0x10 is its own kind; ids >= 0x10 are kind 1 (object) or 0xb (array) by bit 0):
//   array kinds 0xb..0xf          -> sub_141490a30(v, &zero)
//   kind 1 (object ref)           -> sub_141490830(v, &zero)
//   kind 2 (string)               -> sub_1414906d0(v, sub_14017eed0())  (tail call, the shared empty string)
//   kinds 3 / 4 / 5 (int/float/bool) -> payload = 0 (when the kind is really 3/4/5)
void BSScript__Variable::SetToNone() {
    SKD_FN(141490410);
    Struct_141490410_self* self /* src: GUESS (medium) */ = (Struct_141490410_self*)this;
    unsigned typeId = ((unsigned*)self)[0];  // src: GUESS (medium) (type id read from the Variant header)
    ScriptBoundObjectRef* zeroValue;  // src: GUESS (medium) (zero payload passed by address) [retyped zeroValue -> ScriptBoundObjectRef: GUESS (confidence: low), read off the code]
    if (typeId - 0xBu <= 4u || (typeId >= 0x10u && (*(unsigned char*)self & 1))) {
        zeroValue = 0;
        BSScript_Variable_FromArray(self, &zeroValue);
        return;
    }
    unsigned kind = (typeId >= 0x10u) ? 1u : typeId;  // src: GUESS (medium) (base kind of the value)
    switch (kind) {
    case 1:
        zeroValue = 0;
        BSScript_Variable_FromObject_90830(self, &zeroValue);
        return;
    case 2:
        BSScript_Variable_FromString(self, InputEvent_QUserEvent_7eed0());
        return;
    case 3:
    case 4:
    case 5:
        self->value = 0;
        return;
    default:
        return;
    }
}

// sub_1414906d0  name: BSScript::Variable::FromString  // src: LE_MAP (?FromString@Variable@BSScript@@QAEXABVBSFixedString@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1414906d0: state-dispatch on *a1; state 2 runs TLS-tagged copy via sub_141491a00/sub_140eb1040.
long long BSScript__Variable::FromString(void* const* src /* src: GUESS (medium) */) {
    SKD_FN(1414906d0);
    Struct_1414906d0_state* state /* src: GUESS (medium) */ = (Struct_1414906d0_state*)this;
    long long ret = *(unsigned int*)state;  // src: GUESS (medium)
    if ((unsigned int)ret >= 0x10) {
        bool needsReset = (*(unsigned int*)state - 0xbu <= 4u) || ((*(unsigned char*)state & 1) != 0);  // src: GUESS (low)
        ret = 1;
        if (needsReset)
            ret = 0xb;
    }
    if ((int)ret == 2) {
        ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
        TagScope tagGuard((int*)&tls->memContext, 0x14);  // src: GUESS (medium)
        BSScript_Variable_Cleanup(state);
        ret = (long long)BSFixedString_ctor_b1040(&state->text, (void*)src);  // src: GUESS (low)
    }
    return ret;  // src: GUESS (low)
}

// sub_141490830  name: BSScript::Variable::FromObject  // src: LE_MAP (?FromObject@Variable@BSScript@@QAEXABV?$BSTSmartPointer@VObject@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_141490830 -- if the value's normalised kind is 1 (kind word <0x10 stays as-is; >=0x10 maps to 0xb when
// (kind-0xb)<5 or bit0 set, else 1): under TagScope(0x14) on the module-TLS alloc tag, re-init the value
// (sub_141491a00), store *srcObj at +8, and add-ref it (sub_14148eeb0) when non-null.
void BSScript__Variable::FromObject(ScriptBoundObjectRef** srcObj /* src: GUESS (medium) */) {
    SKD_FN(141490830);
    Struct_141490830_self* self /* src: GUESS (medium) */ = (Struct_141490830_self*)this;
    if (KindOf((unsigned*)self) == 1) {
        TagScope_141490830 scope(0x14);  // src: GUESS (low)
        BSScript_Variable_Cleanup(self);
        self->value = (long long)*srcObj;
        if ((*srcObj) != nullptr)
            BSScript_Object_IncRef(*srcObj);
    }
}

// sub_1414908f0  name: BSScript::Variable::FromObject  // src: LE_MAP (?FromObject@Variable@BSScript@@QAEXABV?$BSTSmartPointer@VObject@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@ABV?$BSTSmartPointer@VObjectTypeInfo@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void BSScript__Variable::FromObject_1414908f0(s64* src /* src: GUESS (medium) */, s64* srcPtr /* src: GUESS (medium) */) {
    SKD_FN(1414908f0);
    long long* dst /* src: GUESS (medium) */ = (long long*)this;
    TagScope_1414908f0 tagScope(0x14);  // src: GUESS (low)
    BSScript_Variable_Cleanup(dst);
    volatile long long value = 0;  // src: GUESS (low)
    long long payload = *srcPtr;  // src: GUESS (low)
    if (payload)
        value = payload;
    else
        *(volatile int*)&value = 1;
    *dst = value;
    ((Struct_Arr_data_2*)dst)->unk08 = *src;
    if (*src)
        ((unsigned int (*)(BSScript__Object* p))BSScript_Object_IncRef)((BSScript__Object*)(*src));  // BSScript::Object::IncRef on the copied reference
}

// sub_1414909a0  name: BSScript::Variable::AsArrayReference  // src: LE_MAP (?AsArrayReference@Variable@BSScript@@QBEABV?$BSTSmartPointer@VArray@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@XZ, matched within its source file (tools: small pool), confidence: medium: score 10.1, gap 5.9)
long long* BSScript__Variable::AsArrayReference() {
    SKD_FN(1414909a0);
    unsigned int* key /* src: GUESS (low) */ = (unsigned int*)this;
    unsigned int tlsSlotIndex = g_tls_index;  // src: GUESS (medium) (index into TLS slot table)
    ModuleTlsBlock* threadBlock = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)tlsSlotIndex * 8);  // src: GUESS (medium) (per-thread block from TLS)
    // Lazy one-time init of the guard, serialised through sub_1415a7d0c/7cac.
    if (BSScript_Variable_Assign_guard > threadBlock->initThreadEpoch) {
        crt_Init_thread_header(&BSScript_Variable_Assign_guard);
        if (BSScript_Variable_Assign_guard == -1) {
            crt_atexit(ReleaseSharedGlobalRefCounted);
            crt_Init_thread_footer(&BSScript_Variable_Assign_guard);
        }
    }
    unsigned int kind = *key;  // src: GUESS (low) (tag read from the first dword)
    if (kind - 0xB <= 4 || (kind >= 0x10 && (kind & 1) != 0))
        return (long long*)(key + 2);
    return &BSScript_Variable_Assign_static_data;
}

// sub_141490a30  name: BSScript::Variable::FromArray  // src: LE_MAP (?FromArray@Variable@BSScript@@QAEXABV?$BSTSmartPointer@VArray@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_141490a30: type-checked Variant assign (copy *src into dst+8, addref) under TLS tag 0x14 guard
void* BSScript__Variable::FromArray(ScriptBoundObjectRef** src /* src: GUESS (medium) */) {
    SKD_FN(141490a30);
    Struct_141490a30_dst* dst /* src: GUESS (medium) */ = (Struct_141490a30_dst*)this;
    unsigned typeTag = dst->typeTag;  // src: GUESS (medium) variant type tag at offset 0
    void* copied = (void*)(uintptr_t)(unsigned)(typeTag - 0xB);  // src: GUESS (low)
    // Only tag ranges 0xB..0xF and odd tags >= 0x10 take the guarded assign path.
    if ((unsigned)(typeTag - 0xB) <= 4 || (typeTag >= 0x10 && (typeTag & 1) != 0)) {
        int* tlsTagPtr = (int*)&g_tlsTag768;  // src: GUESS (medium)
        int savedTag = *tlsTagPtr;  // src: GUESS (medium)
        *tlsTagPtr = 0x14;
        BSScript_Variable_Cleanup(dst);  // Variant::Clear on the destination before overwrite
        dst->value = *src;
        copied = *src;
        if (copied)
            _InterlockedIncrement((volatile long*)copied);  // addref the copied object
        *tlsTagPtr = savedTag;
    }
    return copied;  // src: GUESS (low)
}

// sub_141490ac0  name: BSScript::Variable::PreSave  // src: FO4_PDB (?PreSave@Variable@BSScript@@QEBAXAEAVIVMSaveLoadInterface@2@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.8, gap 13.3)
// Tagged-value release: decode *value tag, dispatch via visitor->vtbl[+0x88] to sub_1414ab2b0 / sub_1414aafe0.
void BSScript__Variable::PreSave(BSScript__IVMSaveLoadInterface* visitor /* src: GUESS (low) */) {
    SKD_FN(141490ac0);
    int* value /* src: GUESS (medium) */ = (int*)this;
    // Low 32 bits of the tagged word; small values (<0x10) are inline tags, larger ones are pointers.
    unsigned int tagWord = *(unsigned int*)value;  // src: GUESS (medium) low 32 bits of the tagged word
    unsigned int tagOffset = tagWord - 0xB;  // src: GUESS (low) tag rebased so 0xB..0xF map to 0..4
    unsigned int kind;  // src: GUESS (low) resolved type kind
    unsigned int lowKind;  // src: GUESS (low) kind candidate from low word
    unsigned int payloadWord;  // src: GUESS (low) payload selector
    unsigned int kindAdj;  // src: GUESS (low) kind minus 0xA, reset when out of range
    unsigned int kindDefault;  // src: GUESS (low) default kind when no pointer tag bit
    unsigned int kindFromPtr;  // src: GUESS (low) kind derived from pointer tag bit
    unsigned long long ptr;  // src: GUESS (medium) payload pointer with tag bit cleared
    unsigned long long rawPayload;  // src: GUESS (medium) raw 64-bit payload word
    bool isNull;  // src: GUESS (medium) payload pointer is null

    if (tagOffset <= 4) {
        kind = tagWord;
        goto LABEL_24;
    }
    if (tagWord < 0x10) {
        lowKind = tagWord;
        goto LABEL_7;
    }
    lowKind = *(unsigned long long*)value;
    if ((*(unsigned long long*)value & 1) == 0)
        goto LABEL_7;
    kind = *(unsigned long long*)value;
    if ((*(unsigned long long*)value & 1) == 0)
        return;

LABEL_24:
    if (kind >= 0x10) {
        kind = 1;
        if (*(unsigned char*)value & 1)
            kind = 0xB;
    }
    kindAdj = kind - 0xA;
    if ((kind - 0xB) > 4)
        kindAdj = kind;
    if (kindAdj == 1) {
        if (tagOffset <= 4) {
            rawPayload = *(unsigned long long*)value;
            goto LABEL_34;
        }
        if (tagWord >= 0x10) {
            rawPayload = *(unsigned long long*)value;
            if (rawPayload & 1)
                goto LABEL_34;
        }
    }
    return;

LABEL_7:
    kindDefault = 1;
    if (lowKind >= 0x10) {
        payloadWord = *(unsigned long long*)value;
        kindFromPtr = 1;
        if (payloadWord & 1)
            kindFromPtr = 0xB;
        lowKind = kindFromPtr;
    } else {
        payloadWord = lowKind;
    }
    if (lowKind == 1) {
        if ((unsigned int)payloadWord >= 0x10 && (tagWord < 0x10 || (*(unsigned char*)value & 1) == 0)) {
            ptr = *(unsigned long long*)value;
            isNull = (*(unsigned long long*)value == 0);
            goto LABEL_35;
        }
    } else {
        if ((unsigned int)payloadWord >= 0x10) {
            if (*(unsigned char*)value & 1)
                kindDefault = 0xB;
            payloadWord = kindDefault;
        }
        if ((unsigned int)payloadWord == 2) {
            // Handle-typed value: resolve the object and release it through the visitor.
            Opaque_141490ac0_valueObj* valueObj = (Opaque_141490ac0_valueObj*)BSScript_Variable_AsStringReference(value);  // src: GUESS (medium) resolved from tagged value
            Struct_1414aafe0* ownerObj = (Struct_1414aafe0*)((void* (*)(void*))(*(BSScript__IVMSaveLoadInterface_vtbl**)visitor)->GetWritableStringTable2)(visitor);  // src: GUESS (medium) vtbl+0x88 accessor
            BSScriptHashTable_FindOrInsert(ownerObj, valueObj);
        }
    }
    return;

LABEL_34:
    ptr = rawPayload & 0xFFFFFFFFFFFFFFFEull;
    isNull = (ptr == 0);
LABEL_35:
    if (!isNull) {
        // Pointer payload: pass the target and the object at +8 to the release helper.
        Struct_1414aafe0* target = (Struct_1414aafe0*)((void* (*)(void*))(*(BSScript__IVMSaveLoadInterface_vtbl**)visitor)->GetWritableStringTable2)(visitor);  // src: GUESS (medium) vtbl+0x88 accessor
        BSScript_Internal_WritableStringTable_AddToStringTableCI(target, (void*)(ptr + 8));
    }
}

// sub_141491000  name: BSScript::Variable::ReadVariable  // src: FO4_PDB (order: between 141490ac0 and 1414915c0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 2178, here 1459)
// sub_141491000: BSScript::Variable stream deserialize
bool BSScript__Variable::ReadVariable(SkyrimScript__Store* stream /* src: GUESS (medium) */, BSScript__IVMSaveLoadInterface* reader /* src: GUESS (medium) */, BSScript__IVirtualMachine* log /* src: GUESS (medium) */, bool* okFlag /* src: GUESS (medium) */) {
    SKD_FN(141491000);
    uint64_t* var /* src: GUESS (medium) */ = (uint64_t*)this;
    TagScope_141491000 tag(0x14);
    BSScript_Variable_Cleanup(var);

    uint8_t rawType = 0;
    uint8_t typeId = 0;  // src: GUESS (medium) variable type id read from stream
    bool canRead = false;  // src: GUESS (medium) stream value is readable for this type
    if (((unsigned int (*)(uint8_t*, uint64_t, uint8_t*))(*(SkyrimScript__Store_vtbl**)stream)->Read)((uint8_t*)stream, 1, &rawType) == 0) {
        typeId = rawType;
        if (rawType <= 5u || (uint8_t)(rawType - 0xB) <= 4u)
            canRead = true;
    }

    bool valid = true;
    if (typeId == 1 || typeId == 0xB) {
        TypeInfoPtr typePtr;
        FixedStr typeName((void* const*)InputEvent_QUserEvent_7eed0());
        if (canRead) {
            CompiledScriptStringTable* strtab = (CompiledScriptStringTable*)((char* (*)(void*))(*(BSScript__IVMSaveLoadInterface_vtbl**)reader)->GetReadableStringTable)(reader);
            if (BSScript_Internal_ReadableStringTable_ReadString(strtab, stream, &typeName.data))
                canRead = true;
            else
                canRead = false;
        } else {
            canRead = false;
        }

        if (!log->GetScriptObjectType1(&typeName.data, &typePtr.p) || !typePtr.p) {
            if (!BSFixedString_EqualsNoCase(&typeName.data, "ccqdrsse002_shelterscript") ||
                (valid = true, !log->GetScriptObjectType1(&typeName.data, &typePtr.p))) {
                char buf[1024];
                crt_sprintf_s_18990(buf, 0x400, "Variable object type %s is unknown - data will be ignored", typeName.data);
                ((void (*)(void*, char*, uint64_t))(*(BSScript__IVirtualMachine_vtbl**)log)->PostErrorToLogger_3)(log, buf, 2);
                valid = false;
            }
        }

        u64 typeHandle = (uint64_t)typePtr.p;  // src: GUESS (medium) resolved type object pointer
        if (typeHandle) {
            u64 resolvedType = 0;  // src: GUESS (medium) type value stored into the variable
            if (typeHandle) {
                if (typeId == 0xB)
                    typeHandle |= 1u;
                resolvedType = typeHandle;
            } else {
                uint32_t defaultType = (typeId == 0xB) ? 0xB : 1;  // src: GUESS (low) fallback type tag
                resolvedType = defaultType;
            }
            *var = resolvedType;
        }
    } else {
        uint64_t tmp = 0;
        *(uint32_t*)&tmp = typeId;
        *var = tmp;
    }

    bool ok = false;
    uint16_t version = ((uint16_t (*)(void*))(*(BSScript__IVMSaveLoadInterface_vtbl**)reader)->GetSaveGameVersion)(reader);  // src: GUESS (medium) stream format version
    uint32_t varType = *(uint32_t*)var;  // src: GUESS (medium) variable type tag
    if (version >= 3u && ((uint32_t)(varType - 0xB) <= 4u || (varType >= 0x10u && (varType & 1) != 0))) {
        uint64_t arrHandle = 0;
        if (canRead && (*(bool(__fastcall**)(void*, uint8_t*, uint64_t*))(*(uint64_t*)reader + 0x70))(reader, (uint8_t*)stream, &arrHandle)) {
            ok = true;
            if (!arrHandle) {
                ScriptBoundObjectRef* nullArr = nullptr;
                BSScript_Variable_FromArray(var, &nullArr);
            } else {
                ArrayPtr arrPtr;
                if ((*(bool(__fastcall**)(void*, uint64_t, volatile long**))(*(uint64_t*)reader + 0x68))(reader, arrHandle, &arrPtr.p) && arrPtr.p) {
                    BSScript_Variable_FromArray(var, &arrPtr.p);
                } else {
                    valid = false;
                    char buf[1024];
                    crt_sprintf_s_18990(buf, 0x400, "Array handle 0x%X is missing from the array table - variable value will be cleared", arrHandle);
                    ((void (*)(void*, char*, uint64_t))(*(BSScript__IVirtualMachine_vtbl**)log)->PostErrorToLogger_3)(log, buf, 2);
                }
            }
        } else {
            ok = false;
            BSScript_Variable_SetToNone(var);
            goto done;
        }
    } else {
        uint32_t kind = *(uint32_t*)var;
        if (kind >= 0x10u) {
            bool isArr = (uint32_t)(kind - 0xB) <= 4u || (kind & 1) != 0;
            kind = isArr ? 0xB : 1;
        }
        if (kind == 1) {
            uint64_t objHandle = 0;
            if (canRead && (*(bool(__fastcall**)(void*, uint8_t*, uint64_t*))(*(uint64_t*)reader + 0x70))(reader, (uint8_t*)stream, &objHandle)) {
                ok = true;
                if (!objHandle) {
                    long long nullObj = 0;
                    BSScript_Variable_FromObject_90830(var, &nullObj);
                } else {
                    ObjectPtr objPtr;
                    if ((*(bool(__fastcall**)(void*, uint64_t, BSScript__Object**))(*(uint64_t*)reader + 0x50))(reader, objHandle, &objPtr.p) && objPtr.p) {
                        BSScript_Variable_FromObject_90830(var, &objPtr.p);
                    } else {
                        valid = false;
                        char buf[1024];
                        crt_sprintf_s_18990(buf, 0x400, "Object handle 0x%X is missing from the object table - variable value will be cleared", objHandle);
                        ((void (*)(void*, char*, uint64_t))(*(BSScript__IVirtualMachine_vtbl**)log)->PostErrorToLogger_3)(log, buf, 2);
                    }
                }
            } else {
                ok = false;
                BSScript_Variable_SetToNone(var);
                goto done;
            }
        } else if (kind == 2) {
            FixedStr strVal;
            if (canRead) {
                CompiledScriptStringTable* strtab = (CompiledScriptStringTable*)((char* (*)(void*))(*(BSScript__IVMSaveLoadInterface_vtbl**)reader)->GetReadableStringTable)(reader);
                if (CompiledScriptLoader_ReadStringIndex_aa930(strtab, stream, &strVal.data)) {
                    ok = true;
                    BSScript_Variable_FromString(var, &strVal.data);
                } else {
                    ok = false;
                }
            } else {
                ok = false;
            }
            if (!ok) {
                BSScript_Variable_SetToNone(var);
                goto done;
            }
        } else {
            uint32_t val = 0;  // src: GUESS (medium) 32-bit scalar read from stream
            if (canRead && ((unsigned int (*)(uint8_t*, uint64_t, uint32_t*))(*(SkyrimScript__Store_vtbl**)stream)->Read)((uint8_t*)stream, 4, &val) == 0) {
                volatile uint32_t tmp = val;
                if (stream->swapBytes) {  // big-endian stream: swap the scalar
                    tmp = _byteswap_ulong(tmp);
                    val = tmp;
                }
                ok = true;
                var[1] = val;
            } else {
                ok = false;
                var[1] = 0;
            }
            if (!ok) {
                BSScript_Variable_SetToNone(var);
                goto done;
            }
        }
    }

    if (!valid)
        BSScript_Variable_SetToNone(var);

done:
    *okFlag = *okFlag && valid;
    return ok;
}

// sub_1414915c0  name: BSScript::Variable::CastToString  // src: LE_MAP (?CastToString@Variable@BSScript@@QBEXPADI_N@Z, matched by unique string "[%s <%s>]")
// sub_1414915c0: Papyrus VM variable -> text. Formats the variable a1 (16 bytes: type word + payload) into the
// buffer a2 of size a3 for logging/debug output: None, objects as "[<type> <name>]" (or just the name when a5),
// strings (quoted when a4), ints "%d", floats "%f", bools "True"/"False", arrays through sub_14149bd30.
void BSScript__Variable::CastToString(char* buf /* src: GUESS (high) */, unsigned bufSize /* src: GUESS (high) */, char quoteStr /* src: GUESS (medium) */, unsigned char nameOnly /* src: GUESS (medium) */) {
    SKD_FN(1414915c0);
    if (!buf)
        return;
    unsigned maxIdx = bufSize - 1;  // src: GUESS (medium)
    u64 bufSizeU64 = bufSize;  // src: GUESS (medium)
    const char* text;  // src: GUESS (medium)
    if (var_is_array((unsigned*)this)) {
        if ((*(volatile int*)&BSScript_Variable_Assign_guard) > boot_tls2a08) {
            crt_Init_thread_header((void*)&(*(volatile int*)&BSScript_Variable_Assign_guard));
            if ((*(volatile int*)&BSScript_Variable_Assign_guard) == -1) {
                BSScript_Variable_Assign_static_data = 0;
                ((int (*)(void (*f)(void)))crt_atexit)(dtor_1417c03e0);
                crt_Init_thread_footer((void*)&(*(volatile int*)&BSScript_Variable_Assign_guard));
            }
        }
        long long* arrSlot = var_is_array((unsigned*)this) ? (long long*)&this->value : &BSScript_Variable_Assign_static_data;  // src: GUESS (medium)
        if (*arrSlot) {
            BSScript_Array_CastToString(*arrSlot, buf, bufSize, nameOnly);
            buf[maxIdx] = 0;
            return;
        }
        text = g_BSScript_Variable_CastToString_ptr;
        goto copy;
    }
    {
        unsigned varKind = ((unsigned*)this)[0] >= 0x10 ? 1 : ((unsigned*)this)[0];  // src: GUESS (medium)
        switch (varKind) {
        case 0:
            text = g_pszNone_2;
            goto copy;
        case 1: {
            s64* objVar = (s64*)BSScript_Variable_AsObjectReference(this);  // src: GUESS (medium)
            if (!*objVar) {
                text = g_pszNone_2;
                goto copy;
            }
            char* objName = 0;  // src: GUESS (medium)
            Struct_1414915c0_fmtVtbl* fmtVtbl = (Struct_1414915c0_fmtVtbl*)*(void***)BSScript_Object_pHandlePolicy;  // src: GUESS (low)
            void* objHandle = BSScript_Object_GetHandle((BSScript__Object*)(*objVar));  // src: GUESS (medium)
            ((void (*)(void*, void*, char**))((const SkyrimScript__HandlePolicy_vtbl*)fmtVtbl)->ConvertHandleToString)(BSScript_Object_pHandlePolicy, objHandle, &objName);
            if (nameOnly) {
                strncpy_s(buf, (unsigned long long)maxIdx + 1, objName, maxIdx);
            } else {
                BSScript__ObjectTypeInfo* refHeld = 0;  // src: GUESS (low)
                BSScript__ObjectTypeInfo* rawName = (BSScript__ObjectTypeInfo*)*(char**)&((BSScript__Object*)(*objVar))->type;  // src: GUESS (low)
                if (rawName) {
                    refHeld = rawName;
                    _InterlockedIncrement((volatile long*)rawName);
                }
                crt_sprintf_s_18990(buf, bufSizeU64, "[%s <%s>]", (const char*)refHeld->name.data, objName);
                if (_InterlockedExchangeAdd((volatile long*)refHeld, -1) == 1) {
                    refHeld->Destruct_141491e00();
                    ((void (*)(void* p, unsigned long long size))operator_delete_sized)(refHeld, 0x38);
                }
            }
            BSFixedString_Release(&objName);
            break;
        }
        case 2: {
            if (!quoteStr) {
                text = (const char*)*((long long* (*)(void* var))BSScript_Variable_AsStringReference)(this);
                goto copy;
            }
            if (bufSize >= 3) {
                char* strVal = 0;  // src: GUESS (medium)
                BSFixedString_ctor_b1040(&strVal, ((long long* (*)(void* var))BSScript_Variable_AsStringReference)(this));
                if (strVal) {
                    u64 strLen = -1;  // src: GUESS (medium)
                    do
                        ++strLen;
                    while (strVal[strLen]);
                    u64 maxCopy = bufSize - 3;  // src: GUESS (medium)
                    if (strLen <= maxCopy) {
                        crt_sprintf_s_18990(buf, bufSizeU64, "\"%s\"", strVal);
                    } else {
                        buf[0] = '"';
                        strncpy_s(buf + 1, maxCopy + 1, strVal, maxCopy);
                        buf[bufSize - 2] = '"';
                    }
                } else {
                    strncpy_s(buf, (unsigned long long)maxIdx + 1, g_BSScript_Variable_CastToString_ptr_2, maxIdx);
                }
                BSFixedString_Release(&strVal);
            }
            break;
        }
        case 3: {
            int intVal = 0;  // src: GUESS (medium)
            if (var_type((unsigned*)this) == 3)
                intVal = *(unsigned*)&this->value;
            crt_sprintf_s_18990(buf, bufSizeU64, "%d", intVal);
            break;
        }
        case 4: {
            float floatVal = 0.0f;  // src: GUESS (medium)
            if (var_type((unsigned*)this) == 4)
                floatVal = this->value;
            crt_sprintf_s_18990(buf, bufSizeU64, "%f", (double)floatVal);
            break;
        }
        case 5: {
            bool boolVal = var_type((unsigned*)this) == 5 && *(long long*)&this->value != 0;  // src: GUESS (medium)
            text = g_pszFalse;
            if (boolVal)
                text = g_pszTrue;
            goto copy;
        }
        default:
            text = g_pszUnknownType;
            goto copy;
        }
        buf[maxIdx] = 0;
        return;
    }
copy:
    strncpy_s(buf, (unsigned long long)maxIdx + 1, text, maxIdx);
    buf[maxIdx] = 0;
}

// sub_140340550  name: BSScript::Variable::~Variable  // src: GUESS (confidence: high) (calls BSScript::Variable::Cleanup)
// sub_140340550 -- tiny EH-framed wrapper (atexit-dtor style): calls sub_141491a00 (args pass-through, none in Ghidra view)
void BSScript__Variable::Destruct_140340550() {
    SKD_FN(140340550);
    Opaque_140340550_arg* arg /* src: GUESS (low) */ = (Opaque_140340550_arg*)this;
    try {
        BSScript_Variable_Cleanup(arg);
    } catch (...) { throw; }
}

// sub_141490780  name: BSScript::Variable::AsObjectReference  // src: LE_MAP (matched by hand, confidence: medium: body, callers; BSScript::Variable::AsObjectReference: the functions of BSScriptVariable.obj have the same order in the exe; gives the value of an object variable, else a static null reference)
// sub_141490780 -- classify a type code stored at *p and return a pointer: ensures the function-local
// static (guard DAT_1433d37a0, atexit dtor_1417c0450) is registered, then
//   code = *p; if (code > 0xf) code = (code-0xb <= 4 || (code & 1)) ? 0xb : 1;
//   return (code == 1) ? p+2 : &DAT_1433d3798;
unsigned* BSScript__Variable::AsObjectReference() {
    SKD_FN(141490780);
    unsigned* typeCodePtr /* src: GUESS (medium) */ = (unsigned*)this;
    if (BSScript_Variable_AsObjectReference_guard > _Init_thread_epoch) {
        _Init_thread_header(&BSScript_Variable_AsObjectReference_guard);
        if (BSScript_Variable_AsObjectReference_guard == -1) {
            try {
                atexit(dtor_1417c0450);
            } catch (...) {
                _Init_thread_abort(&BSScript_Variable_AsObjectReference_guard);
                throw;
            }
            _Init_thread_footer(&BSScript_Variable_AsObjectReference_guard);
        }
    }
    unsigned typeCode = *typeCodePtr;  // src: GUESS (medium)
    if (typeCode > 0xf) {
        // volatile read kept as-is: it must stay in the emitted code
        volatile unsigned* volatileTypeCodePtr = typeCodePtr;  // src: GUESS (low)
        bool remap;  // src: GUESS (low)
        if (typeCode - 0xb < 5 || (*volatileTypeCodePtr & 1) != 0)
            remap = true;
        else
            remap = false;
        typeCode = 1;
        if (remap) typeCode = 0xb;
    }
    if (typeCode == 1) return typeCodePtr + 2;
    return (unsigned*)g_BSScript_Variable_AsObjectReference_data;
}

// sub_141490c60  name: BSScript::Variable::WriteVariable  // src: FO4_PDB (order: between 141490ac0 and 141491000; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 1108, here 921)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141490c60: serialize one script Variable (a1) to stream a2 using context a3.
// A Variable's first dword is either a small type code (< 0x10) or the low half of a tagged class
// pointer (bit0 set = array of that class, clear = object of that class).
// Wire format: 1 type byte, then a payload that depends on the type:
//   object  : class-name record + object handle (via ctx vtable +0x40), refcounted lookup;
//   string  : interned-string record (sub_1414ab550);
//   array   : class-name record + array handle (via ctx vtable +0x58);
//   others  : 32-bit value at +8, byte-swapped when the stream is big-endian.
bool BSScript__Variable::WriteVariable(BSMemStorage* stream /* src: GUESS (high) */, BSScript__IVMSaveLoadInterface* ctx /* src: GUESS (medium) */) {
    SKD_FN(141490c60);
    Struct_141490c60_var* var /* src: GUESS (high) */ = (Struct_141490c60_var*)this;
    char typeByte;
    unsigned value;
    unsigned tag = var->typeTag;
    int kind = 1;

    // 1. type byte
    if (tag >= 0x10) {
        bool arr = (tag - 0xB) <= 4 || (*(unsigned char*)var & 1);
        tag = 1;
        if (arr)
            tag = 0xB;
    }
    typeByte = tag;
    int status;
    if (((char*)stream)[0x18] && stream->streamBuffer) {
        status = BSStorage_PrepareStreamBuffer(stream, 1);
        if (!status) {
            Struct_140ec2310* s = stream->streamBuffer;
            *((*(char**)&s->head))++ = typeByte;
        }
    } else {
        status = stream->Write(1, &typeByte);
    }
    bool ok = status == 0;

    unsigned t = var->typeTag;
    unsigned tagOffset = t - 0xB;
    unsigned long long raw;
    if (tagOffset <= 4) {
        raw = t;
        goto arrayPath;
    }
    if (t < 0x10) {
        raw = t;
    } else {
        raw = *(unsigned long long*)var;
        if (raw & 1)
            goto arrayPath;
    }
    // primitive / string / object
    {
        unsigned long long raw2 = t;
        if ((unsigned)raw >= 0x10) {
            if (t >= 0x10) {
                raw2 = *(unsigned long long*)var;
                if (raw2 & 1)
                    kind = 0xB;
            }
        } else {
            kind = var->typeTag;
        }
        int k = kind - 1;
        if (k == 0) {
            bool wrote = false;
            if ((unsigned)raw2 >= 0x10 && (t < 0x10 || (t & 1) == 0)) {
                unsigned long long cls = *(unsigned long long*)var;
                if (cls && !status) {
                    void* h = ((void* (*)(void*))(*(BSScript__IVMSaveLoadInterface_vtbl**)ctx)->GetWritableStringTable)(ctx);
                    if (BSScript_Internal_WritableStringTable_WriteStringCI(h, stream, (void*)(cls + 8)))
                        wrote = true;
                }
            }
            BSScript__Object* obj = (BSScript__Object*)*((unsigned long long* (*)(void* var))BSScript_Variable_AsObjectReference)(var);
            if (obj)
                obj->IncRef();
            void* handle = 0;
            if (obj)
                handle = ((void* (*)(void*, void*))(*(BSScript__IVMSaveLoadInterface_vtbl**)ctx)->Unk_08)(ctx, obj);
            bool res = wrote && !BSStorage_Write_unsigned_int64(stream, (unsigned long long)handle);
            if (obj && !obj->DecRef()) {
                obj->Dtor();
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                MemoryManager_Instance_cbuffer.Deallocate(obj, false);
            }
            return res;
        }
        if (k == 1) {
            if (!status) {
                void* str = BSScript_Variable_AsStringReference(var);
                void* h = ((void* (*)(void*))(*(BSScript__IVMSaveLoadInterface_vtbl**)ctx)->GetWritableStringTable)(ctx);
                if (BSScript_Internal_WritableStringTable_WriteString(h, stream, str))
                    return true;
            }
            return false;
        }
        if (status)
            return false;
        value = var->value;
        if (stream->swapBytes)
            value = _byteswap_ulong(value);
        if (((char*)stream)[0x18] && stream->streamBuffer) {
            if (BSStorage_PrepareStreamBuffer(stream, 4))
                return false;
            Struct_140ec2310* s = stream->streamBuffer;  // src: GUESS (confidence: low) (read off the code: member Struct_140ec2310)
            *(unsigned int*)s->head = value;
            *(char**)&s->head += 4;
            return true;
        }
        return !stream->Write(4, &value);
    }

arrayPath: {
    unsigned kind2 = 1;
    if ((unsigned)raw >= 0x10) {
        if (tagOffset <= 4 || (t >= 0x10 && (t & 1)))
            kind2 = 0xB;
    } else {
        kind2 = var->typeTag;
    }
    unsigned k = kind2 - 0xA;
    if (kind2 - 0xB > 4)
        k = kind2;
    if (k == 1) {
        unsigned long long cls;
        bool good = false;
        if (tagOffset > 4) {
            if (t >= 0x10) {
                cls = *(unsigned long long*)var;
                if (cls & 1)
                    good = true;
            }
        } else {
            cls = *(unsigned long long*)var;
            good = true;
        }
        ok = false;
        if (good) {
            cls &= ~1ull;
            if (cls && !status) {
                void* h = ((void* (*)(void*))(*(BSScript__IVMSaveLoadInterface_vtbl**)ctx)->GetWritableStringTable)(ctx);
                if (BSScript_Internal_WritableStringTable_WriteStringCI(h, stream, (void*)(cls + 8)))
                    ok = true;
            }
        }
    }
    Struct_1414d3850** slot = (Struct_1414d3850**)BSScript_Variable_AsArrayReference(var);
    void* handle = 0;
    if ((*slot))
        handle = ((void* (*)(void*, unsigned long long))(*(BSScript__IVMSaveLoadInterface_vtbl**)ctx)->Unk_0B)(ctx, (unsigned long long)*slot);
    if (!ok)
        return false;
    return !BSStorage_Write_unsigned_int64(stream, (unsigned long long)handle);
}
}
