// NativeFunction2: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction2.h
#include "types/BSScript__ObjectTypeInfo.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/BSScript__IVirtualMachine.h"
#include "types/Struct_1409fdbf0.h"
#include "types/Struct_140a0c030.h"
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/NativeFunction2.h"
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "types/Struct_140a5e330.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140a0beb0_unk30: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a0beb0_unk30 {
    unsigned char _pad_0[0x18];
    unsigned long long floatParamType;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a0beb0_unk30) == 0x20, "Struct_140a0beb0_unk30 layout");
}

namespace {
// Struct_140a5e330_unk30: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a5e330_unk30 {
    unsigned char _pad_0[0x8];
    unsigned long long refParamType;           // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long ammoParamType;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a5e330_unk30) == 0x20, "Struct_140a5e330_unk30 layout");
}

namespace {
// Struct_1409fdbf0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409fdbf0_self {
    char* unk00;                        // 00
    unsigned char _pad_8[0x20];
    unsigned long long unk28;           // 28
    char* unk30;                        // 30
    unsigned char _pad_38[0x18];
    void* unk50;                        // 50
};
static_assert(sizeof(Struct_1409fdbf0_self) == 0x58, "Struct_1409fdbf0_self layout");
}

namespace {
// Struct_140a0beb0_self: a record only this function uses, as far as it is known; src: SHAPE (used as NativeFunction2 by the code it comes from or goes to, field names from there)
struct Struct_140a0beb0_self {
    char* vtbl;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x20];
    unsigned long long _retType;           // 28
    char* entries;                        // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140a0beb0_self) == 0x38, "Struct_140a0beb0_self layout");
}

namespace {
// Struct_140a0bf60_self: a record only this function uses, as far as it is known; src: SHAPE (used as NativeFunction2 by the code it comes from or goes to, field names from there)
struct Struct_140a0bf60_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x20];
    void* _retType;                        // 28
    char* paramTypes;                        // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a0bf60_self) == 0x38, "Struct_140a0bf60_self layout");
}

namespace {
// Struct_140a36090_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a36090_self {
    char* unk00;                        // 00
    unsigned char _pad_8[0x20];
    unsigned long long unk28;           // 28
    char* unk30;                        // 30
    unsigned char _pad_38[0x18];
    void* unk50;                        // 50
};
static_assert(sizeof(Struct_140a36090_self) == 0x58, "Struct_140a36090_self layout");
}

namespace {
// Struct_1409fdbf0_slotA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409fdbf0_slotA {
    unsigned char _pad_0[0x8];
    void* tagLo;                        // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    long long refParamType;                    // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409fdbf0_slotA) == 0x20, "Struct_1409fdbf0_slotA layout");
}

namespace {
// Struct_140a0c030_innerObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a0c030_innerObj {
    unsigned char _pad_0[0x8];
    long long factionParamType;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a0c030_innerObj) == 0x10, "Struct_140a0c030_innerObj layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
struct BSScript__ObjectTypeInfo;
extern "C" char vtbl_141993300[];
extern "C" void* BSScript_NF_util_NativeFunctionBase_ctor(BSScript__NF_util__NativeFunctionBase* self, const char* name, const char* cls, unsigned char isStatic, unsigned np);  // 1414aa0f0
extern "C" void BSScript_NF_util_NativeFunctionBase_dtor(void* self);  // 1414aa340
extern "C" long long* BSScript_TypeTraits_Actor_QTypeInfo(void* out, long long type);  // 1409fec20
extern "C" long long* BSScript_TypeTraits_TESObjectREFR_QTypeInfo(long long* out, BSScript__IVirtualMachine* obj);  // 1409fece0
extern "C" char vtbl_1419964e8[];
#define MK(t, ty) do { t = 0; *(volatile unsigned*)&t = (ty); } while (0)
extern "C" void* vtbl_1419968a8[];
extern "C" void** BSScript_TypeTraits_SpellItem_QTypeInfo(void** slot, void* v);  // 140a12fc0
// src: GUESS (low) default-slot lookup
namespace {
struct TagScope {
  unsigned* slot;
  unsigned old;
  TagScope(unsigned v) : slot(&core1_tlsAllocTag), old(core1_tlsAllocTag) { *slot = v; }
  ~TagScope() { *slot = old; }
};
struct Slot { unsigned long long q; };
}
extern "C" char vtbl_141997f28[];
extern "C" __int64 * BSScript_TypeTraits_TESFaction_QTypeInfo(__int64 * result, BSScript__IVirtualMachine* query);  // 140a13080
extern "C" char DAT_141999db0[];
extern "C" unsigned int DAT_14369a278;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
struct TagScope_140a15280 {
    int* slot;
    int old;
    TagScope_140a15280(int* s, int v) : slot(s), old(*s) { *s = v; }
    ~TagScope_140a15280() { *slot = old; }
};
}
extern "C" char vtbl_1419a4530[];
extern "C" char DAT_1419a5310[];
namespace {
struct TagScope_140a38e30 {
    int* p;
    int old;
    TagScope_140a38e30(int* q) : p(q), old(*q) { *q = 0x14; }
    ~TagScope_140a38e30() { *p = old; }
};
}
extern "C" char vtbl_1419affb8[];
namespace {
struct TypeRef {            // counted type record (count at +0, size 0x38) + spare slot
    int* p;
    unsigned long long extra;
    ~TypeRef()
    {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)p, -1) == 1) {
                ((BSScript__ObjectTypeInfo*)p)->Destruct_141491e00();
                operator_delete_sized(p, 0x38);
            }
        }
    }
};

__forceinline unsigned long long Var1()
{
    volatile unsigned long long t = 0;
    *(volatile unsigned*)&t = 1;
    return t;
}

__forceinline unsigned long long ResolveType(long long* vm /* src: GUESS (medium) */, int id /* src: GUESS (medium) */)
{
    TypeRef typeRec;  // src: GUESS (medium)
    unsigned long long result;  // src: GUESS (medium)
    typeRec.p = 0;
    char ok = ((char (*)(void*, int, TypeRef*))((const BSScript__IVirtualMachine_vtbl*)(*(void***)*vm))->GetScriptObjectType2)((void*)*vm, id, &typeRec);  // class: GUESS (confidence: medium) (read, not recorded)
    if (ok) {
        if (typeRec.p) result = (unsigned long long)typeRec.p;
        else result = Var1();
    } else {
        typeRec.extra = 1;
        result = Var1();
    }
    return result;
}
}

// sub_1409fdbf0  name: BSScript::NativeFunction2::NativeFunction2  // src: GUESS (confidence: high) (constructs a NativeFunctionBase with two parameters, sets the vtable, the callback and the return and parameter types)
// sub_1409fdbf0: NativeFunction2<ActiveEffect,void,Actor*,TESObjectREFR*> ctor: base init, vtable, TLS tag scope
// while the two object parameter slots are filled.  a5 points at the VM.  Unwind: restore tag, then base dtor.
NativeFunction2* NativeFunction2::Construct_1409fdbf0(const char* name /* src: GUESS (medium) */, const char* cls /* src: GUESS (medium) */, void* handler /* src: GUESS (medium) */, long long* vm /* src: GUESS (high) */) {
    SKD_FN(1409fdbf0);
    NativeFunction2* obj /* src: GUESS (medium) */ = this;
    NativeFunction2* self = obj;  // src: GUESS (low)
    BSScript_NF_util_NativeFunctionBase_ctor((BSScript__NF_util__NativeFunctionBase*)obj, name, cls, 0, 2);  // src: GUESS (low)
    try {
        (*(char**)self) = vtbl_141993300;
        self->stub = handler;
        // save the TLS tag and set the scope tag for the parameter fill
        unsigned* tagSlot = &core1_tlsAllocTag;  // src: GUESS (low)
        unsigned savedTag = *tagSlot;  // src: GUESS (low)
        *tagSlot = 0x14;
        try {
            (*(unsigned long long*)&self->_retType) = 0;
            s64* vmCopy = vm;  // src: GUESS (low)
            Struct_1409fdbf0_slotA* slotA = (Struct_1409fdbf0_slotA*)(*(char**)&self->_descTable);  // src: GUESS (low)
            *(long long*)&slotA->tagLo = *BSScript_TypeTraits_Actor_QTypeInfo(&vm, *vm);
            Struct_1409fdbf0_slotA* slotB = (Struct_1409fdbf0_slotA*)(*(char**)&self->_descTable);  // src: GUESS (low)
            slotB->refParamType = *BSScript_TypeTraits_TESObjectREFR_QTypeInfo((long long*)&vm, (BSScript__IVirtualMachine*)*vmCopy);
        } catch (...) { core1_tlsAllocTag = savedTag; throw; }
        *tagSlot = savedTag;
    } catch (...) { BSScript_NF_util_NativeFunctionBase_dtor(obj /* src: GUESS (low) */); throw; }
    return obj;  // src: GUESS (low)
}

// sub_140a0beb0  name: BSScript::NativeFunction2<Actor,void,BSFixedString const & __ptr64,float>::NativeFunction2<Actor,void,BSFixedString const & __ptr64,float>  // src: FO4_PDB (BSScript::NativeFunction2<Actor,void,BSFixedString const & __ptr64,float>::NativeFunction2<Actor,void,BSFixedString const & __ptr64,float>, vtref sim 0.76)
// sub_140a0beb0: NativeFunction2<Actor,void,BSFixedString const&,float> ctor: base init, vtable, TLS tag scope
// while the two parameter slots (string=2, float=4) are filled.  The variant temps live in the arg-1 home slot.
NativeFunction2* NativeFunction2::Construct_140a0beb0(const char* name /* src: GUESS (medium) */, const char* cls /* src: GUESS (medium) */, void* callback /* src: GUESS (low) */) {
    SKD_FN(140a0beb0);
    Struct_140a0beb0_self* self = (Struct_140a0beb0_self*)this;
    ((BSScript__NF_util__NativeFunctionBase*)this)->NativeFunctionBase_1414aa0f0(name, cls, 0, 2);
    self->vtbl = vtbl_1419964e8;
    this->stub = callback;
    unsigned* tlsSlot = &core1_tlsAllocTag;  // src: GUESS (medium)
    volatile unsigned long long& variantTemp = *(volatile unsigned long long*)&((void*)this);  // src: GUESS (low) arg-1 home slot reused as temp
    unsigned long long tagLo, tagHi;  // src: GUESS (low)
    MK(variantTemp, 2);
    tagLo = variantTemp;
    unsigned savedTag = *tlsSlot;  // src: GUESS (low) restored at end
    *tlsSlot = 0x14;
    self->_retType = 0;
    Struct_1409fdbf0_slotA* entries = (Struct_1409fdbf0_slotA*)self->entries;  // src: GUESS (low)
    MK(variantTemp, 4);
    tagHi = variantTemp;
    *(unsigned long long*)&entries->tagLo = tagLo;
    ((Struct_140a0beb0_unk30*)self->entries)->floatParamType = tagHi;
    *tlsSlot = savedTag;
    return (NativeFunction2*)self;
}

// sub_140a0bf60  name: BSScript::NF_util::NativeFunction2::NativeFunction2  // src: GUESS (confidence: low) (calls NativeFunctionBase ctor, sets vtable, scopes TLS tag, fills default-slot table at +0x30)
// flags: -EHs
// sub_140a0bf60: BSScript native-function-2 ctor: base ctor, vtable, TLS alloc-tag scope (0x14), +0x28 cleared,
// first default slot from a lookup on the owner, second default slot type 3.
NativeFunction2* NativeFunction2::Construct_140a0bf60(const char* name /* src: GUESS (low) */, const char* cls /* src: GUESS (low) */, void* ownerData /* src: GUESS (low) stored at +0x50 */, void** slotArg /* src: GUESS (low) */) {
    SKD_FN(140a0bf60);
    Struct_140a0bf60_self* self = (Struct_140a0bf60_self*)this;
  ((BSScript__NF_util__NativeFunctionBase*)self)->NativeFunctionBase_1414aa0f0(name, cls, false, 2);
  self->vtbl = vtbl_1419968a8;
  this->stub = ownerData;
  TagScope tag(0x14); // src: GUESS (low) TLS alloc-tag scope
  self->_retType = 0;
  Struct_1409fdbf0_slotA* dst = (Struct_1409fdbf0_slotA*)self->paramTypes; // src: GUESS (medium) default-slot table
  dst->tagLo = *BSScript_TypeTraits_SpellItem_QTypeInfo((void**)&slotArg, *(void**)slotArg);
  Slot s; // src: GUESS (medium) default-slot value
  s.q = 0;
  *(volatile unsigned*)&s = 3;
  ((Struct_140a0beb0_unk30*)self->paramTypes)->floatParamType = s.q;
  return (NativeFunction2*)self;
}

// sub_140a0c030  name: BSScript::NF_util::NativeFunction2<Actor,void,TESFaction*,int>::NativeFunction2  // src: GUESS (confidence: high) (calls NativeFunctionBase ctor with np=2, then stores the derived vtable at offset 0)
// sub_140a0c030: NativeFunction2<Actor,void,TESFaction*,int> ctor
NativeFunction2* NativeFunction2::Construct_140a0c030(long long name /* src: GUESS (medium) */, long long cls /* src: GUESS (medium) */, long long ownerData /* src: GUESS (low) */, long long* argPtr /* src: GUESS (low) */) {
    SKD_FN(140a0c030);
    NativeFunction2* obj /* src: GUESS (high) */ = this;
    Struct_140a0c030* const self_ = (Struct_140a0c030*)obj;
    try { BSScript_NF_util_NativeFunctionBase_ctor((BSScript__NF_util__NativeFunctionBase*)obj /* src: GUESS (low) */, (const char*)name, (const char*)cls, 0, 2); } catch (...) { throw; }
    // derived vtable is installed after the base constructor returns
    self_->unk00 = vtbl_141997f28;
    self_->unk50 = ownerData;
    unsigned* tlsTag = &core1_tlsAllocTag;  // src: GUESS (medium)
    unsigned savedTag = *tlsTag;  // src: GUESS (medium)
    *tlsTag = 0x14;
    self_->unk28 = 0;
    Struct_140a0c030_innerObj* innerObj = (Struct_140a0c030_innerObj*)self_->unk30;  // src: GUESS (medium)
    innerObj->factionParamType = *BSScript_TypeTraits_TESFaction_QTypeInfo((long long*)&argPtr, (BSScript__IVirtualMachine*)*argPtr);
    {
        unsigned long long tmp = 0;  // src: GUESS (low)
        *(unsigned*)&tmp = 3;
        ((Struct_140a0beb0_unk30*)self_->unk30)->floatParamType = tmp;
    }
    *tlsTag = savedTag;
    return obj;  // src: GUESS (low)
}

// sub_140a15280  name: BSScript::NF_util::NativeFunction2::NativeFunction2  // src: GUESS (confidence: medium) (calls the NativeFunctionBase ctor, sets a vtable, stores a slot value, and fills a param slot)
NativeFunction2* NativeFunction2::Construct_140a15280(const char* funcName /* src: GUESS (medium) */, const char* className /* src: GUESS (medium) */, long long slotValue /* src: GUESS (low) */, void** objRef /* src: GUESS (medium) */) {
    SKD_FN(140a15280);
    ((BSScript__NF_util__NativeFunctionBase*)this)->NativeFunctionBase_1414aa0f0(funcName, className, 0, 2);
    *((void**)this) = BSScript_NativeFunction2_BGSBaseAlias_void_Actor_Ptr_TESObjectREFR_Ptr_vftable;
    this->stub = (void*)slotValue;
    int* tagSlot = (int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);  // src: GUESS (medium)
    TagScope_140a15280 tagGuard(tagSlot, 0x14);  // src: GUESS (medium)
    volatile long* queryResult[4];  // src: GUESS (medium)
    queryResult[3] = nullptr;
    *(void**)this->_retType = nullptr;
    BSScript__IVirtualMachine* obj = (BSScript__IVirtualMachine*)*objRef;  // src: GUESS (medium)
    queryResult[0] = nullptr;
    char queryFound = obj->GetScriptObjectType2(0x3E, queryResult);  // src: GUESS (medium)
    volatile long* resultObj = queryResult[0];  // src: GUESS (medium)
    long long resultValue;  // src: GUESS (medium)
    if (queryFound) {
        if (queryResult[0])
            resultValue = (long long)queryResult[0];
        else
            resultValue = 1;
    } else {
        queryResult[1] = (volatile long*)1;
        resultValue = 1;
    }
    if (queryResult[0] && _InterlockedExchangeAdd(queryResult[0], -1) == 1) {
        ((BSScript__ObjectTypeInfo*)resultObj)->Destruct_141491e00();
        operator_delete_sized((void*)resultObj, 0x38);
    }
    *(long long*)&((Struct_1409fdbf0*)(*(long long*)this->_descTable))->second = resultValue;  // param 0 type slot (+8 bytes; was "+ 1" on an integer)
    Struct_1409fdbf0* paramSlots = (Struct_1409fdbf0*)*(void**)this->_descTable;  // src: GUESS (medium)
    s64 outTmp;  // src: GUESS (low)
    *(long long*)&paramSlots->unk18 = *BSScript_TypeTraits_TESObjectREFR_QTypeInfo(&outTmp, (BSScript__IVirtualMachine*)*objRef);
    return this;
}

// sub_140a36090  name: BSScript::NF_util::NativeFunction2<TESFaction,void,TESFaction*,int>::NativeFunction2  // src: GUESS (confidence: high) (calls base NativeFunctionBase init, sets vtable, fills param slots, dtor-on-unwind pattern)
// sub_140a36090: NativeFunction2<TESFaction,void,TESFaction*,int> ctor: base init, vtable, TLS tag scope while the
// two parameter slots (resolved TESFaction* type, int=3) are filled.  Unwind: restore tag, then base dtor.
NativeFunction2* NativeFunction2::Construct_TESFaction(const char* name /* src: GUESS (high) */, const char* cls /* src: GUESS (medium) */, void* owner /* src: GUESS (low) */, long long* typeRef /* src: GUESS (low) */) {
    SKD_FN(140a36090);
    NativeFunction2* obj /* src: GUESS (high) */ = this;
    NativeFunction2* self = obj;  // src: GUESS (low)
    BSScript_NF_util_NativeFunctionBase_ctor((BSScript__NF_util__NativeFunctionBase*)obj, name, cls, 0, 2);  // src: GUESS (low)
    try {
        (*(char**)self) = vtbl_1419a4530;
        self->stub = owner;
        // Save the TLS tag and set it to 0x14 while the parameter slots are filled.
        unsigned* tlsTagSlot /* src: GUESS (medium) */ = &core1_tlsAllocTag;
        unsigned savedTag /* src: GUESS (medium) */ = *tlsTagSlot;
        *tlsTagSlot = 0x14;
        try {
            (*(unsigned long long*)&self->_retType) = 0;
            Struct_1409fdbf0_slotA* paramSlot /* src: GUESS (low) */ = (Struct_1409fdbf0_slotA*)(*(char**)&self->_descTable);
            *(long long*)&paramSlot->tagLo = *BSScript_TypeTraits_TESFaction_QTypeInfo((__int64 *)&typeRef, (BSScript__IVirtualMachine*)*typeRef);
            unsigned long long paramTag /* src: GUESS (medium) */ = 0;
            *(unsigned*)&paramTag = 3;
            ((Struct_140a0beb0_unk30*)(*(char**)&self->_descTable))->floatParamType = paramTag;
        } catch (...) { core1_tlsAllocTag = savedTag; throw; }
        *tlsTagSlot = savedTag;
    } catch (...) { BSScript_NF_util_NativeFunctionBase_dtor(obj /* src: GUESS (low) */); throw; }
    return obj;  // src: GUESS (low)
}

// sub_140a38e30  name: BSScript::NF_util::NativeFunction2<TESForm,void,Actor*,TESObjectREFR*>::NativeFunction2  // src: GUESS (confidence: medium) (calls NativeFunctionBase ctor first, then sets vtable and fills fields, so it is a constructor)
// sub_140a38e30: NativeFunction2<TESForm,void,Actor*,TESObjectREFR*> ctor; sets vtable, fetches ref via vfunc +0x50, releases old ref.
NativeFunction2* NativeFunction2::Construct_TESForm(const char* name /* src: GUESS (medium) */, const char* cls /* src: GUESS (medium) */, void* callback /* src: GUESS (low) */, void** refHolder /* src: GUESS (medium) */) {
    SKD_FN(140a38e30);
    ((BSScript__NF_util__NativeFunctionBase*)this)->NativeFunctionBase_1414aa0f0(name, cls, 0, 2);
    *((void**)this) = BSScript_NativeFunction2_TESForm_void_Actor_Ptr_TESObjectREFR_Ptr_vftable;
    this->stub = callback;
    ModuleTlsBlock* tebBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];
    int* tagSlot /* src: GUESS (low) */ = (int*)&tebBase->memContext;
    TagScope_140a38e30 tag(tagSlot); // temporarily sets the tag slot, restored on scope exit
    *(void**)this->_retType = 0;
    volatile long* refSlots[4] /* src: GUESS (low) */;
    refSlots[3] = nullptr;
    refSlots[0] = nullptr;
    BSScript__IVirtualMachine* refObj /* src: GUESS (medium) */ = (BSScript__IVirtualMachine*)*refHolder;
    char found /* src: GUESS (medium) */ = refObj->GetScriptObjectType2(0x3E, refSlots);
    volatile long* oldRef /* src: GUESS (medium) */ = refSlots[0];
    long long result /* src: GUESS (medium) */;
    if (found) {
        if (refSlots[0])
            result = (long long)refSlots[0];
        else
            result = 1;
    } else {
        refSlots[1] = (volatile long*)1;
        result = 1;
    }
    // drop our reference to the previous ref; the last release destroys it
    if (oldRef && _InterlockedExchangeAdd(oldRef, 0xFFFFFFFF) == 1) {
        ((BSScript__ObjectTypeInfo*)oldRef)->Destruct_141491e00();
        typedef void (*Fn2)(void*, unsigned);
        operator_delete_sized((void*)oldRef, 0x38);
    }
    *(long long*)&((Struct_1409fdbf0*)(*(void**)this->_descTable))->second = result;
    Struct_1409fdbf0* slotBase /* src: GUESS (low) */ = (Struct_1409fdbf0*)*(void**)this->_descTable;
    s64 out /* src: GUESS (low) */;
    slotBase->unk18 = *(void**)BSScript_TypeTraits_TESObjectREFR_QTypeInfo(&out, (BSScript__IVirtualMachine*)*refHolder);
    return this;
}

// sub_140a5e330  name: BSScript::NativeFunction2<TESObjectWEAP,void,TESObjectREFR *,TESAmmo *>::NativeFunction2<TESObjectWEAP,void,TESObjectREFR *,TESAmmo *>  // src: LE_MAP (??0?$NativeFunction2@VTESObjectWEAP@@XPAVTESObjectREFR@@PAVTESAmmo@@@BSScript@@QAE@PBD0P6AXPAVIVirtualMachine@1@IPAVTESObjectWEAP@@PAVTESObjectREFR@@PAVTESAmmo@@@ZABV?$BSTSmartPointer@VIVirtualMachine@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140a5e330: NativeFunction2<TESObjectWEAP,void,TESObjectREFR*,TESAmmo*> ctor: base init, vtable, TLS tag scope
// while the two object parameter slots are resolved through VM vfunc +0x50 (type id -> counted type record; falls
// back to the plain variant type 1).  Unwind: type record release, tag restore, base dtor.
NativeFunction2* NativeFunction2::Construct_140a5e330(const char* name /* src: GUESS (medium) */, const char* cls /* src: GUESS (medium) */, void* owner /* src: GUESS (low) */, long long* vm /* src: GUESS (medium) */) {
    SKD_FN(140a5e330);
    NativeFunction2* funcObj /* src: GUESS (medium) */ = this;
    Struct_140a5e330* const self_ = (Struct_140a5e330*)funcObj;  // src: GUESS (medium)
    BSScript_NF_util_NativeFunctionBase_ctor((BSScript__NF_util__NativeFunctionBase*)funcObj, name, cls, 0, 2);  // src: GUESS (low)
    try {
        self_->unk00 = vtbl_1419affb8;
        self_->unk50 = owner;
        unsigned* tlsSlot = &core1_tlsAllocTag;  // src: GUESS (medium)
        unsigned savedTag = *tlsSlot;  // src: GUESS (medium)
        *tlsSlot = 0x14;
        try {
            self_->unk28 = 0;
            unsigned long long typeFirst = ResolveType(vm, 0x3D);  // src: GUESS (low)
            ((Struct_140a5e330_unk30*)self_->unk30)->refParamType = typeFirst;
            unsigned long long typeSecond = ResolveType(vm, 0x2A);  // src: GUESS (low)
            ((Struct_140a5e330_unk30*)self_->unk30)->ammoParamType = typeSecond;
        } catch (...) { core1_tlsAllocTag = savedTag; throw; }
        *tlsSlot = savedTag;
    } catch (...) { BSScript_NF_util_NativeFunctionBase_dtor(funcObj /* src: GUESS (low) */); throw; }
    return funcObj;  // src: GUESS (low)
}
