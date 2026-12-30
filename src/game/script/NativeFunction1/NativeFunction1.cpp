// NativeFunction1: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction1.h
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_140a0b670.h"
#include "types/BSScript__ObjectTypeInfo.h"
#include "types/BSScript__IVirtualMachine.h"
#include <intrin.h>
#include "types/Struct_140a0b540.h"
#include "types/Struct_140a0b7d0.h"
#include "types/Struct_140a0b930.h"
#include "types/Struct_140a0ba70.h"
#include "types/Struct_140a0bd30.h"
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/NativeFunction1.h"
#include "types/Struct_140a29990.h"
#include "types/Struct_140a53f80.h"
#include "types/Struct_140a54030.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1409fdac0_unk30: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409fdac0_unk30 {
    unsigned char _pad_0[0x8];
    unsigned long long paramType;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409fdac0_unk30) == 0x10, "Struct_1409fdac0_unk30 layout");
}

namespace {
// Struct_1409fdac0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409fdac0_self {
    char* unk00;                        // 00
    unsigned char _pad_8[0x20];
    unsigned long long unk28;           // 28
    char* unk30;                        // 30
    unsigned char _pad_38[0x18];
    void* unk50;                        // 50
};
static_assert(sizeof(Struct_1409fdac0_self) == 0x58, "Struct_1409fdac0_self layout");
}

namespace {
// Struct_140a0b670_self: a record only this function uses, as far as it is known; src: SHAPE (used as NativeFunction1 by the code it comes from or goes to, field names from there)
struct Struct_140a0b670_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x20];
    void* _retType;                        // 28
    char* ownerObj;                        // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140a0b670_self) == 0x38, "Struct_140a0b670_self layout");
}

namespace {
// Struct_140a0b880_self: a record only this function uses, as far as it is known; src: SHAPE (used as NativeFunction1 by the code it comes from or goes to, field names from there)
struct Struct_140a0b880_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x20];
    void* _retType;                        // 28
    char* paramDescriptors;                        // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a0b880_self) == 0x38, "Struct_140a0b880_self layout");
}

namespace {
// Struct_140a0bdf0_self: a record only this function uses, as far as it is known; src: SHAPE (used as NativeFunction1 by the code it comes from or goes to, field names from there)
struct Struct_140a0bdf0_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x20];
    unsigned long long _retType;           // 28
    char* paramDescriptors;                        // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a0bdf0_self) == 0x38, "Struct_140a0bdf0_self layout");
}

namespace {
// Struct_140a298f0_base: a record only this function uses, as far as it is known; src: SHAPE (used as NativeFunction1 by the code it comes from or goes to, field names from there)
struct Struct_140a298f0_base {
    char* vtbl;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x20];
    unsigned long long _retType;           // 28
    char* list;                        // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140a298f0_base) == 0x38, "Struct_140a298f0_base layout");
}

namespace {
// Struct_140a29ab0_self: a record only this function uses, as far as it is known; src: SHAPE (used as NativeFunction1 by the code it comes from or goes to, field names from there)
struct Struct_140a29ab0_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x20];
    void* _retType;                        // 28
    char* paramDescriptors;                        // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a29ab0_self) == 0x38, "Struct_140a29ab0_self layout");
}

namespace {
// Struct_140a540e0_self: a record only this function uses, as far as it is known; src: SHAPE (used as NativeFunction1 by the code it comes from or goes to, field names from there)
struct Struct_140a540e0_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x20];
    void* _retType;                        // 28
    char* paramDescriptors;                        // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a540e0_self) == 0x38, "Struct_140a540e0_self layout");
}

namespace {
// Struct_140a542c0_self: a record only this function uses, as far as it is known; src: SHAPE (used as NativeFunction1 by the code it comes from or goes to, field names from there)
struct Struct_140a542c0_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x20];
    unsigned long long _retType;           // 28
    char* paramDescriptors;                        // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a542c0_self) == 0x38, "Struct_140a542c0_self layout");
}

namespace {
// Struct_140a0b7d0_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a0b7d0_holder {
    unsigned char _pad_0[0x8];
    long long paramType;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a0b7d0_holder) == 0x10, "Struct_140a0b7d0_holder layout");
}




namespace {
// Struct_140a29990_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a29990_slot {
    unsigned char _pad_0[0x8];
    unsigned long long zeroed;           // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140a29990_slot) == 0x10, "Struct_140a29990_slot layout");
}


extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char vtbl_141992f40[];
extern "C" void* BSScript_NF_util_NativeFunctionBase_ctor(BSScript__NF_util__NativeFunctionBase* self, const char* name, const char* cls, unsigned char isStatic, unsigned np);  // 1414aa0f0
extern "C" void BSScript_NF_util_NativeFunctionBase_dtor(void* self);  // 1414aa340
extern "C" void BSScript_ObjectTypeInfo_dtor(void* p);  // 141491e00
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
namespace {
struct TypeRef {            // counted type record (count at +0, size 0x38) + spare slot
    int* p;
    unsigned long long extra;
    ~TypeRef()
    {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)p, -1) == 1) {
                BSScript_ObjectTypeInfo_dtor(p);
                operator_delete_sized(p, 0x38);
            }
        }
    }
};
}
extern "C" char vtbl_141996968[];
extern "C" void* vtbl_141997e68[];
extern "C" long long* BSScript_TypeTraits_Actor_QTypeInfo(long long* out, BSScript__IVirtualMachine* obj);  // 1409fec20
namespace {
struct TagScope {
  unsigned* slot;  // src: GUESS (low) pointer to the TLS alloc tag
  unsigned old;    // src: GUESS (low) saved tag value
  TagScope(unsigned v) : slot(&core1_tlsAllocTag), old(core1_tlsAllocTag) { *slot = v; }
  ~TagScope() { *slot = old; }
};
struct Slot { unsigned long long q; };
}
extern "C" char vtbl_141998468[];
extern "C" long long* BSScript_TypeTraits_TESFaction_QTypeInfo(long long* result, long long query);  // 140a13080
extern "C" void* vtbl_1419988e8[];
extern "C" long long* BSScript_TypeTraits_TESObjectREFR_QTypeInfo(long long* out, BSScript__IVirtualMachine* obj);  // 1409fece0
namespace {
struct TagScope_140a0b880 {
  unsigned* slot;
  unsigned old;
  TagScope_140a0b880(unsigned v /* src: GUESS (low) */) : slot(&core1_tlsAllocTag), old(core1_tlsAllocTag) { *slot = v; }
  ~TagScope_140a0b880() { *slot = old; }
};
struct Slot_140a0b880 { unsigned long long q; };
}
extern "C" char vtbl_1419967e8[];
extern "C" long long* BSScript_TypeTraits_TESShout_QTypeInfo(long long* out, BSScript__IVirtualMachine* handle);  // 140a13440
extern "C" char vtbl_141997868[];
extern "C" void* vtbl_141997aa8[];
// free
namespace {
struct TagScope_140a0bb30 {
  unsigned* slot;
  unsigned old;
  TagScope_140a0bb30(unsigned v) : slot(&core1_tlsAllocTag), old(core1_tlsAllocTag) { *slot = v; }
  ~TagScope_140a0bb30() { *slot = old; }
};
struct Slot_140a0bb30 { unsigned long long q; };
}
extern "C" char vtbl_141997c28[];
extern "C" long long* BSScript_TypeTraits_TESForm_QTypeInfo(long long* outRef, BSScript__IVirtualMachine* queryObj);  // 140a13140
extern "C" void* vtbl_141996068[];
namespace {
struct TagScope_140a0bdf0 {
  unsigned* slot;
  unsigned old;
  TagScope_140a0bdf0(unsigned v) : slot(&core1_tlsAllocTag), old(core1_tlsAllocTag) { *slot = v; }
  ~TagScope_140a0bdf0() { *slot = old; }
};
struct Slot_140a0bdf0 { unsigned long long q; };
}
extern "C" void* vtbl_14199c0a0[];
namespace {
struct TagScope_140a1bf20 {
  unsigned* slot;
  unsigned old;
  TagScope_140a1bf20(unsigned v) : slot(&core1_tlsAllocTag), old(core1_tlsAllocTag) { *slot = v; }
  ~TagScope_140a1bf20() { *slot = old; }
};
struct Slot_140a1bf20 { unsigned long long q; };
}
extern "C" char vtbl_1419a0518[];
#define MK(t, ty) do { t = 0; *(volatile unsigned*)&t = (ty); } while (0)
extern "C" char DAT_14199b9f8[];
extern "C" unsigned int DAT_14369a278;
extern "C" void* vtbl_1419a0b18[];
namespace {
struct TagScope_140a29ab0 {
  unsigned* slot;
  unsigned old;
  TagScope_140a29ab0(unsigned v) : slot(&core1_tlsAllocTag), old(core1_tlsAllocTag) { *slot = v; }
  ~TagScope_140a29ab0() { *slot = old; }
};
}
extern "C" char vtbl_1419abe00[];
extern "C" char vtbl_1419aed40[];
extern "C" void* vtbl_1419abd40[];
namespace {
struct TagScope_140a540e0 {
  unsigned* slot;  // src: GUESS (medium)
  unsigned old;    // src: GUESS (medium)
  TagScope_140a540e0(unsigned v /* src: GUESS (medium) */) : slot(&core1_tlsAllocTag), old(core1_tlsAllocTag) { *slot = v; }
  ~TagScope_140a540e0() { *slot = old; }
};
struct Slot_140a540e0 { unsigned long long q; };
}
extern "C" void* vtbl_1419abec0[];
namespace {
struct TagScope_140a542c0 {
  unsigned* slot;
  unsigned old;
  TagScope_140a542c0(unsigned v) : slot(&core1_tlsAllocTag), old(core1_tlsAllocTag) { *slot = v; }
  ~TagScope_140a542c0() { *slot = old; }
};
struct Slot_140a542c0 { unsigned long long q; };
}

// sub_1409fdac0  name: BSScript::NF_util::NativeFunction1::NativeFunction1  // src: GUESS (confidence: medium) (calls the NativeFunctionBase ctor, stores vtable and object param at +0x50, resolves a type via VM v)
// sub_1409fdac0: NativeFunction1<ActiveEffect,void,TESForm*> ctor: base init, vtable, TLS tag scope while the one
// object parameter slot is resolved through VM vfunc +0x50 (type id 0 -> counted type record; falls back to the
// plain variant type 1).  a5 points at the VM.  Unwind: type record release, tag restore, base dtor.
void* NativeFunction1::Construct_1409fdac0(const char* name /* src: GUESS (low) */, const char* cls /* src: GUESS (low) */, void* objParam /* src: GUESS (medium) */, long long* vm /* src: GUESS (medium) */) {
    SKD_FN(1409fdac0);
    NativeFunction1* base /* src: GUESS (medium) */ = this;
    NativeFunction1* self = base;  // src: GUESS (low)
    BSScript_NF_util_NativeFunctionBase_ctor((BSScript__NF_util__NativeFunctionBase*)base, name, cls, 0, 1);  // src: GUESS (low)
    try {
        (*(char**)self) = vtbl_141992f40;
        self->stub = objParam;
        unsigned* tagSlot = &core1_tlsAllocTag;   // src: GUESS (medium)
        unsigned savedTag = *tagSlot;             // src: GUESS (medium)
        *tagSlot = 0x14;
        try {
            (*(unsigned long long*)&self->_retType) = 0;
            unsigned long long typeRec;           // src: GUESS (medium)
            {
                TypeRef typeRef;                  // src: GUESS (medium)
                typeRef.p = 0;
                char ok = ((BSScript__IVirtualMachine*)(*vm))->GetScriptObjectType2(0, (void*)&typeRef);  // src: GUESS (low)
                if (ok && typeRef.p) {
                    typeRec = (unsigned long long)typeRef.p;
                } else {
                    // fallback: plain variant type 1
                    volatile unsigned long long fallback = 0;   // src: GUESS (low)
                    *(volatile unsigned*)&fallback = 1;
                    typeRec = fallback;
                }
            }
            ((Struct_1409fdac0_unk30*)(*(char**)&self->_descTable))->paramType = typeRec;
        } catch (...) { core1_tlsAllocTag = savedTag; throw; }
        *tagSlot = savedTag;
    } catch (...) { BSScript_NF_util_NativeFunctionBase_dtor(base /* src: GUESS (low) */); throw; }
    return base;  // src: GUESS (low)
}

// sub_140a0b540  name: NativeFunction1::NativeFunction1  // src: GUESS (confidence: high) (calls the NativeFunctionBase ctor, then sets the derived vtable and a defaultValue field at +0x50)
// sub_140a0b540: NativeFunction1<Actor,float,BSFixedString const&> ctor
NativeFunction1* NativeFunction1::Construct_140a0b540(long long name /* src: GUESS (medium) */, long long cls /* src: GUESS (low) */, long long defaultValue /* src: GUESS (low) */) {
    SKD_FN(140a0b540);
    NativeFunction1* object /* src: GUESS (medium) */ = this;
    Struct_140a0b540* const self_ = (Struct_140a0b540*)object;
    NativeFunction1* self = object;  // src: GUESS (low)
    BSScript_NF_util_NativeFunctionBase_ctor((BSScript__NF_util__NativeFunctionBase*)object, (const char*)name, (const char*)cls, 0, 1);  // src: GUESS (low)
    *(char**)self = vtbl_141996968;
    self_->unk50 = defaultValue;
    unsigned* tlsSlot = &core1_tlsAllocTag;  // src: GUESS (low)
    unsigned oldTlsValue = *tlsSlot;  // src: GUESS (low)
    *tlsSlot = 0x14;
    unsigned long long value = 0;  // src: GUESS (low)
    *(unsigned*)&value = 4;
    self_->unk28 = value;
    value = 0;
    *(unsigned*)&value = 2;
    ((Struct_1409fdac0_unk30*)self_->unk30)->paramType = value;
    *tlsSlot = oldTlsValue;
    return object;  // src: GUESS (low)
}

// sub_140a0b670  name: BSScript::NF_util::NativeFunction1::NativeFunction1  // src: GUESS (confidence: medium) (calls base NativeFunctionBase ctor, sets vtable, scopes TLS alloc tag 0x14, one-arg variant)
// flags: -EHs
// sub_140a0b670: BSScript native-function-1 ctor (one arg): base ctor, vtable, TLS alloc-tag scope (0x14), target ref,
// first default slot filled from a lookup on the owner.
NativeFunction1* NativeFunction1::Construct_140a0b670(const char* name /* src: GUESS (medium) */, const char* cls /* src: GUESS (medium) */, void* target /* src: GUESS (medium) stored at +0x50 */, void** slotArg /* src: GUESS (low) */) {
    SKD_FN(140a0b670);
    Struct_140a0b670_self* self = (Struct_140a0b670_self*)this;
  ((BSScript__NF_util__NativeFunctionBase*)self)->NativeFunctionBase_1414aa0f0(name, cls, false, 1);
  self->vtbl = vtbl_141997e68;
  this->stub = target;
  TagScope tag(0x14);  // src: GUESS (medium) scoped alloc tag for the ctor body
  self->_retType = 0;
  Struct_140a0b670* ownerObj = (Struct_140a0b670*)self->ownerObj;  // src: GUESS (low) object at +0x30
  ownerObj->second = *(void**)BSScript_TypeTraits_Actor_QTypeInfo((long long*)&slotArg, (BSScript__IVirtualMachine*)*(void**)slotArg);
  return (NativeFunction1*)self;
}

// sub_140a0b7d0  name: NativeFunction1::NativeFunction1  // src: GUESS (confidence: medium) (calls NativeFunctionBase ctor, then installs a vtable and stores an owner pointer, so it is a constr)
// sub_140a0b7d0: NativeFunction1<Actor,void,TESFaction*> ctor
NativeFunction1* NativeFunction1::Construct_140a0b7d0(long long name /* src: GUESS (medium) */, long long cls /* src: GUESS (medium) */, long long ownerData /* src: GUESS (low) */, long long* argRef /* src: GUESS (low) */) {
    SKD_FN(140a0b7d0);
    NativeFunction1* obj /* src: GUESS (high) */ = this;
    Struct_140a0b7d0* const self_ = (Struct_140a0b7d0*)obj;  // src: GUESS (high)
    try { BSScript_NF_util_NativeFunctionBase_ctor((BSScript__NF_util__NativeFunctionBase*)obj /* src: GUESS (low) */, (const char*)name, (const char*)cls, 0, 1); } catch (...) { throw; }
    self_->unk00 = vtbl_141998468;  // install NativeFunction1 vtable
    self_->unk50 = ownerData;
    unsigned* tlsTag = &core1_tlsAllocTag;  // src: GUESS (medium)
    unsigned savedTag = *tlsTag;  // src: GUESS (medium)
    *tlsTag = 0x14;
    self_->unk28 = 0;
    Struct_140a0b7d0_holder* holder = (Struct_140a0b7d0_holder*)self_->unk30;  // src: GUESS (low)
    holder->paramType = *BSScript_TypeTraits_TESFaction_QTypeInfo((long long*)&argRef, *argRef);
    *tlsTag = savedTag;
    return obj;  // src: GUESS (low)
}

// sub_140a0b880  name: BSScript::NF_util::NativeFunction1::NativeFunction1  // src: GUESS (confidence: medium) (calls NativeFunctionBase ctor, sets vtable and target, fills first default slot)
// flags: -EHs
// sub_140a0b880: BSScript native-function-1 ctor (one arg): base ctor, vtable, TLS alloc-tag scope (0x14), target ref,
// first default slot filled from a lookup on the owner.
NativeFunction1* NativeFunction1::Construct_140a0b880(const char* name /* src: GUESS (medium) */, const char* cls /* src: GUESS (medium) */, void* target /* src: GUESS (medium) */, void** defaults /* src: GUESS (low) */) {
    SKD_FN(140a0b880);
    Struct_140a0b880_self* self = (Struct_140a0b880_self*)this;
  ((BSScript__NF_util__NativeFunctionBase*)self)->NativeFunctionBase_1414aa0f0(name, cls, false, 1);
  self->vtbl = vtbl_1419988e8;
  this->stub = target;
  TagScope_140a0b880 tag(0x14);  // src: GUESS (medium)
  self->_retType = 0;
  Struct_140a0b670* owner /* src: GUESS (low) */ = (Struct_140a0b670*)self->paramDescriptors;
  owner->second = *(void**)BSScript_TypeTraits_TESObjectREFR_QTypeInfo((long long*)&defaults, (BSScript__IVirtualMachine*)*(void**)defaults);
  return (NativeFunction1*)self;
}

// sub_140a0b930  name: BSScript::NF_util::NativeFunction1<Actor,void,TESShout*>::NativeFunction1  // src: GUESS (confidence: high) (calls the NativeFunctionBase ctor, sets the vtable, fills the return slot and one object parameter, )
// sub_140a0b930: NativeFunction1<Actor,void,TESShout*> ctor: base init, vtable, TLS tag scope while the (void)
// return slot and the one object parameter slot are filled.  Unwind: restore tag, then base dtor.
NativeFunction1* NativeFunction1::Construct_140a0b930(const char* fnName /* src: GUESS (medium) */, const char* className /* src: GUESS (medium) */, void* ownerObj /* src: GUESS (low) */, long long* typeArg /* src: GUESS (medium) */) {
    SKD_FN(140a0b930);
    NativeFunction1* obj /* src: GUESS (high) */ = this;
    NativeFunction1* self = obj;  // src: GUESS (high) typed alias of obj
    BSScript_NF_util_NativeFunctionBase_ctor((BSScript__NF_util__NativeFunctionBase*)obj, fnName, className, 0, 1);  // src: GUESS (low)
    try {
        (*(void**)self) = vtbl_1419967e8;  // vtable pointer lives at +0x00
        self->stub = ownerObj;
        unsigned* tagSlot = &core1_tlsAllocTag;  // src: GUESS (medium) TLS tag slot
        unsigned oldTag = *tagSlot;  // src: GUESS (medium) saved tag for unwind
        *tagSlot = 0x14;
        try {
            (*(uint64_t*)&self->_retType) = 0;
            Struct_140a0b7d0_holder* innerPtr = (Struct_140a0b7d0_holder*)(*(void**)&self->_descTable);  // src: GUESS (low) object held at +0x30
            innerPtr->paramType = *BSScript_TypeTraits_TESShout_QTypeInfo((long long*)&typeArg, (BSScript__IVirtualMachine*)*typeArg);
        } catch (...) { core1_tlsAllocTag = oldTag; throw; }
        *tagSlot = oldTag;
    } catch (...) { BSScript_NF_util_NativeFunctionBase_dtor(obj /* src: GUESS (low) */); throw; }
    return obj;  // src: GUESS (low)
}

// sub_140a0ba70  name: BSScript::NF_util::NativeFunction1::NativeFunction1  // src: GUESS (confidence: high) (calls the NativeFunctionBase ctor, then writes its vtable and data fields; constructor shape)
// sub_140a0ba70: NativeFunction1<Actor,bool,Actor*> ctor
NativeFunction1* NativeFunction1::Construct_140a0ba70(long long name /* src: GUESS (medium) */, long long cls /* src: GUESS (medium) */, long long data /* src: GUESS (low) */, long long* args /* src: GUESS (medium) */) {
    SKD_FN(140a0ba70);
    NativeFunction1* thisObj /* src: GUESS (high) */ = this;
    Struct_140a0ba70* const self_ = (Struct_140a0ba70*)thisObj;
    NativeFunction1* self = thisObj;  // src: GUESS (low)
    // base NativeFunctionBase ctor; any exception is rethrown unchanged
    try { BSScript_NF_util_NativeFunctionBase_ctor((BSScript__NF_util__NativeFunctionBase*)thisObj /* src: GUESS (low) */, (const char*)name, (const char*)cls, 0, 1); } catch (...) { throw; }
    *(char**)self = vtbl_141997868;
    self_->unk50 = data;
    // temporarily set the TLS allocation tag to 0x14, restored at the end
    unsigned* tlsTag /* src: GUESS (medium) */ = &core1_tlsAllocTag;
    unsigned oldTag /* src: GUESS (medium) */ = *tlsTag;
    *tlsTag = 0x14;
    u64 typeInfo /* src: GUESS (low) */ = 0;
    *(unsigned*)&typeInfo = 5;
    self_->unk28 = typeInfo;
    Struct_140a0b7d0_holder* inner /* src: GUESS (low) */ = (Struct_140a0b7d0_holder*)self_->unk30;
    inner->paramType = *BSScript_TypeTraits_Actor_QTypeInfo((long long*)&args, (BSScript__IVirtualMachine*)*args);
    *tlsTag = oldTag;
    return thisObj;  // src: GUESS (low)
}

// sub_140a0bb30  name: BSScript::NF_util::NativeFunction1::NativeFunction1  // src: GUESS (confidence: medium) (calls NativeFunctionBase ctor, sets vtable and owner at +0x50, stores type 5 at +0x28)
// flags: -EHs
// sub_140a0bb30: BSScript native-function-1 ctor: base ctor, vtable, TLS alloc-tag scope (0x14), +0x28 = type 5,
// first default slot from a type lookup on the owner (vfunc +0x50, id 4; type 1 when absent).
NativeFunction1* NativeFunction1::Construct_140a0bb30(const char* name /* src: GUESS (high) */, const char* className /* src: GUESS (medium) */, void* owner /* src: GUESS (medium) */, void** outPtr /* src: GUESS (medium) */) {
    SKD_FN(140a0bb30);
    NativeFunction1* self = this;  // src: GUESS (confidence: medium) (read off the code: self -> NativeFunction1)
  BSScript_NF_util_NativeFunctionBase_ctor((BSScript__NF_util__NativeFunctionBase*)self, name, className, false, 1);
  *(void**)self = vtbl_141997aa8;
  this->stub = owner;
  TagScope_140a0bb30 tag(0x14);
  Slot_140a0bb30 typeVal;  // src: GUESS (low)
  typeVal.q = 0;
  *(volatile unsigned*)&typeVal = 5;
  (*(unsigned long long*)&self->_retType) = typeVal.q;
  BSScript__IVirtualMachine* target = (BSScript__IVirtualMachine*)*outPtr; // src: GUESS (medium)
  outPtr = 0;
  char found = target->GetScriptObjectType2(4, &outPtr); // src: GUESS (medium)
  BSScript__ObjectTypeInfo* object = (BSScript__ObjectTypeInfo*)outPtr; // src: GUESS (medium)
  Slot_140a0bb30 resultVal;  // src: GUESS (low)
  if (found) {
    resultVal.q = 0;
    if (object) resultVal.q = (unsigned long long)object;
    else *(unsigned*)&resultVal = 1;
  } else {
    resultVal.q = 0;
    *(unsigned*)&resultVal = 1;
  }
  // drop the reference taken by the lookup; free when it was the last one
  if (object && _InterlockedExchangeAdd((volatile long*)object, -1) == 1) {
    object->Destruct_141491e00();
    operator_delete_sized(object, 0x38);
  }
  *(unsigned long long*)&((Struct_140a0b670*)(*(char**)&self->_descTable))->second = resultVal.q;
  return self;
}

// sub_140a0bd30  name: NativeFunction1::NativeFunction1  // src: GUESS (confidence: medium) (Calls NativeFunctionBase ctor, then sets its own vtable and a data field at +0x50)
// sub_140a0bd30: NativeFunction1<Actor,bool,TESForm*> ctor
NativeFunction1* NativeFunction1::Construct_140a0bd30(long long name /* src: GUESS (low) */, long long cls /* src: GUESS (low) */, long long data /* src: GUESS (low) */, long long* argPtr /* src: GUESS (low) */) {
    SKD_FN(140a0bd30);
    NativeFunction1* obj /* src: GUESS (medium) */ = this;
    NativeFunction1* self = obj;  // src: GUESS (medium)
    try { BSScript_NF_util_NativeFunctionBase_ctor((BSScript__NF_util__NativeFunctionBase*)obj /* src: GUESS (low) */, (const char*)name, (const char*)cls, 0, 1); } catch (...) { throw; }
    (*(void**)self) = vtbl_141997c28;
    *(int64_t*)&self->stub = data;
    unsigned* tlsTag = &core1_tlsAllocTag;  // src: GUESS (medium)
    unsigned oldTag = *tlsTag;  // src: GUESS (medium)
    *tlsTag = 0x14;
    u64 tagValue = 0;  // src: GUESS (low)
    *(unsigned*)&tagValue = 5;
    (*(uint64_t*)&self->_retType) = tagValue;
    Struct_140a0b7d0_holder* inner = (Struct_140a0b7d0_holder*)(*(void**)&self->_descTable);  // src: GUESS (low)
    inner->paramType = *BSScript_TypeTraits_TESForm_QTypeInfo((long long*)&argPtr, (BSScript__IVirtualMachine*)*argPtr);
    *tlsTag = oldTag;
    return obj;  // src: GUESS (low)
}

// sub_140a0bdf0  name: BSScript::NF_util::NativeFunction1::NativeFunction1  // src: GUESS (confidence: medium) (calls NativeFunctionBase ctor, sets vtable, stores target, one-arg native-function ctor shape)
// flags: -EHs
// sub_140a0bdf0: BSScript native-function-1 ctor (one arg): base ctor, vtable, TLS alloc-tag scope (0x14), target ref,
// first default slot filled from a lookup on the owner.
NativeFunction1* NativeFunction1::Construct_140a0bdf0(const char* name /* src: GUESS (medium) */, const char* cls /* src: GUESS (medium) */, void* target /* src: GUESS (medium) */, void** argSlot /* src: GUESS (low) */) {
    SKD_FN(140a0bdf0);
    Struct_140a0bdf0_self* self = (Struct_140a0bdf0_self*)this;
  ((BSScript__NF_util__NativeFunctionBase*)self)->NativeFunctionBase_1414aa0f0(name, cls, false, 1);
  self->vtbl = vtbl_141996068;
  this->stub = target;
  TagScope_140a0bdf0 tag(0x14);  // src: GUESS (medium) (RAII guard for the TLS alloc tag)
  Slot_140a0bdf0 s;  // src: GUESS (low) (8-byte scratch slot)
  s.q = 0;
  *(volatile unsigned*)&s = 5;
  self->_retType = s.q;
  Struct_140a0b670* dst = (Struct_140a0b670*)self->paramDescriptors;  // src: GUESS (low) (pointer loaded from the object)
  dst->second = *(void**)BSScript_TypeTraits_TESShout_QTypeInfo((long long*)&argSlot, (BSScript__IVirtualMachine*)*(void**)argSlot);
  return (NativeFunction1*)self;
}

// sub_140a1bf20  name: BSScript::NF_util::NativeFunction1::NativeFunction1  // src: GUESS (confidence: medium) (calls NativeFunctionBase ctor, sets vtable, then fills a default slot from a type lookup)
// flags: -EHs
// sub_140a1bf20: BSScript native-function-1 ctor: base ctor, vtable, TLS alloc-tag scope (0x14), +0x28 cleared,
// first default slot from a type lookup on the owner (vfunc +0x50, id 0; type 1 when absent).
NativeFunction1* NativeFunction1::Construct_140a1bf20(const char* name /* src: GUESS (medium) */, const char* cls /* src: GUESS (medium) */, void* owner /* src: GUESS (low) */, void** objPtr /* src: GUESS (low) */) {
    SKD_FN(140a1bf20);
    NativeFunction1* self = this;  // src: GUESS (confidence: medium) (read off the code: self -> NativeFunction1)
  BSScript_NF_util_NativeFunctionBase_ctor((BSScript__NF_util__NativeFunctionBase*)self, name, cls, false, 1);
  *(void**)self = vtbl_14199c0a0;
  this->stub = owner;
  TagScope_140a1bf20 tag(0x14);  // alloc-tag scope for the default-slot lookup
  *(void**)&self->_retType = 0;
  BSScript__IVirtualMachine* obj = (BSScript__IVirtualMachine*)*objPtr;  // src: GUESS (medium)
  objPtr = 0;
  char ok = obj->GetScriptObjectType2(0, &objPtr);  // src: GUESS (medium)
  BSScript__ObjectTypeInfo* refObj = (BSScript__ObjectTypeInfo*)objPtr;  // src: GUESS (medium)
  Slot_140a1bf20 result;  // src: GUESS (medium)
  if (ok) {
    result.q = 0;
    if (refObj) result.q = (unsigned long long)refObj;
    else *(unsigned*)&result = 1;
  } else {
    result.q = 0;
    *(unsigned*)&result = 1;
  }
  if (refObj && _InterlockedExchangeAdd((volatile long*)refObj, -1) == 1) {  // drop our reference; free on last release
    refObj->Destruct_141491e00();
    operator_delete_sized(refObj, 0x38);
  }
  *(unsigned long long*)&((Struct_140a0b670*)(*(char**)&self->_descTable))->second = result.q;
  return self;
}

// sub_140a298f0  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,int,BSFixedString const & __ptr64>::NativeFunction1<BSScript::StaticFunctionTag,int,BSFixedString const & __ptr64>  // src: FO4_PDB (BSScript::NativeFunction1<BSScript::StaticFunctionTag,int,BSFixedString const & __ptr64>::NativeFunction1<BSScript::StaticFunctionTag,int,BSFixedString const & __ptr64>, vtref sim 0.87)
// sub_140a298f0: BSScript::NativeFunction1<StaticFunctionTag,int,BSFixedString const&> ctor: base ctor, vtable,
// TLS alloc-tag scope while the return type (3) and the one parameter slot (type 2) are set.
// The 8-byte variant temps live in the arg-1 home slot in retail.
void* NativeFunction1::Construct_140a298f0(const char* name /* src: GUESS (medium) */, const char* cls /* src: GUESS (medium) */, void* owner /* src: GUESS (medium) */) {
    SKD_FN(140a298f0);
    Struct_140a298f0_base* base = (Struct_140a298f0_base*)this;  // src: GUESS (medium) object pointer used for field offsets
    ((BSScript__NF_util__NativeFunctionBase*)this)->NativeFunctionBase_1414aa0f0(name, cls, 1, 1);
    base->vtbl = vtbl_1419a0518;
    this->stub = owner;
    unsigned* tagSlot = &core1_tlsAllocTag;  // src: GUESS (medium) TLS alloc-tag slot
    volatile unsigned long long& tagTemp = *(volatile unsigned long long*)&((void*)this);  // src: GUESS (low) reuses the arg-1 home slot
    MK(tagTemp, 3);
    unsigned savedTag = *tagSlot;  // src: GUESS (medium) previous alloc tag, restored at the end
    unsigned long long val = tagTemp;  // src: GUESS (low)
    *tagSlot = 0x14;
    base->_retType = val;
    MK(tagTemp, 2);
    Struct_140a0b670* list = (Struct_140a0b670*)base->list;  // src: GUESS (low) sub-object pointer
    val = tagTemp;
    *(unsigned long long*)&list->second = val;
    *tagSlot = savedTag;
    return base;  // src: GUESS (low)
}

// sub_140a29990  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,void,BSFixedString const & __ptr64>::NativeFunction1<BSScript::StaticFunctionTag,void,BSFixedString const & __ptr64>  // src: FO4_PDB (BSScript::NativeFunction1<BSScript::StaticFunctionTag,void,BSFixedString const & __ptr64>::NativeFunction1<BSScript::StaticFunctionTag,void,BSFixedString const & __ptr64>, vtref sim 0.79)
NativeFunction1* NativeFunction1::Construct_140a29990(const char* name /* src: GUESS (medium) */, const char* cls /* src: GUESS (medium) */, void* owner /* src: GUESS (low) */) {
    SKD_FN(140a29990);
    NativeFunction1* obj /* src: GUESS (medium) */ = this;
    NativeFunction1* self = obj;  // src: GUESS (medium) the object being constructed
    BSScript_NF_util_NativeFunctionBase_ctor((BSScript__NF_util__NativeFunctionBase*)obj, name, cls, 1, 1);  // src: GUESS (low)
    unsigned int tlsIndex = g_tls_index;  // src: GUESS (medium) TLS slot index for this module
    (*(void**)self) = BSScript_NativeFunction1_BSScript_StaticFunctionTag_void_BSFixedString_Ref_vftable;  // vtable pointer
    ModuleTlsBlock** tlsBlock = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) thread-local block
    self->stub = owner;
    int* state = (int*)&tlsBlock[tlsIndex]->memContext;  // src: GUESS (low) per-thread state flag
    int savedState = *state;  // src: GUESS (low) previous flag value, restored at end
    *state = 0x14;
    (*(void**)&self->_retType) = nullptr;
    u64 zeroed = 0;  // src: GUESS (low) 8-byte value written as {2, 0}
    *(int*)&zeroed = 2;
    Struct_140a29990_slot* slot = (Struct_140a29990_slot*)(*(void**)&self->_descTable);  // src: GUESS (low) inner pointer field
    slot->zeroed = zeroed;
    *state = savedState;
    return obj;  // src: GUESS (low)
}

// sub_140a29ab0  name: BSScript::NF_util::NativeFunction1::NativeFunction1  // src: GUESS (confidence: medium) (Constructor: calls the NativeFunctionBase ctor, sets its vtable, stores owner at +0x50, fills a defa)
// flags: -EHs
// sub_140a29ab0: BSScript native-function-1 ctor (void, one Actor* arg): base ctor, vtable, TLS alloc-tag scope,
// target ref cleared, first default slot filled.
NativeFunction1* NativeFunction1::Construct_140a29ab0(const char* name /* src: GUESS (low) */, const char* cls /* src: GUESS (low) */, void* owner /* src: GUESS (low) stored at +0x50 */, void** defaultSlot /* src: GUESS (low) */) {
    SKD_FN(140a29ab0);
    Struct_140a29ab0_self* self = (Struct_140a29ab0_self*)this;
  ((BSScript__NF_util__NativeFunctionBase*)self)->NativeFunctionBase_1414aa0f0(name, cls, true, 1);
  self->vtbl = vtbl_1419a0b18;
  this->stub = owner;
  TagScope_140a29ab0 tag(0x14);  // alloc-tag scope for the default-slot fill
  self->_retType = 0;
  Struct_140a0b670* dst = (Struct_140a0b670*)self->paramDescriptors;  // src: GUESS (medium) pointer at +0x30 holding the slot target
  dst->second = *(void**)BSScript_TypeTraits_Actor_QTypeInfo((long long*)&defaultSlot, (BSScript__IVirtualMachine*)*(void**)defaultSlot);
  return (NativeFunction1*)self;
}

// sub_140a53f80  name: NativeFunction1<TESObjectREFR,void,TESObjectREFR*>::NativeFunction1  // src: GUESS (confidence: medium) (calls NativeFunctionBase ctor, writes vtable at offset 0, stores owner at +0x50, returns this)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140a53f80: NativeFunction1<TESObjectREFR,void,TESObjectREFR*> ctor
NativeFunction1* NativeFunction1::Construct_140a53f80(long long name /* src: GUESS (medium) */, long long cls /* src: GUESS (medium) */, long long owner /* src: GUESS (low) */, long long* arg /* src: GUESS (low) */) {
    SKD_FN(140a53f80);
    NativeFunction1* nativeFunc /* src: GUESS (medium) */ = this;
    Struct_140a53f80* const self_ = (Struct_140a53f80*)nativeFunc;
    NativeFunction1* self = nativeFunc;
    try { BSScript_NF_util_NativeFunctionBase_ctor((BSScript__NF_util__NativeFunctionBase*)nativeFunc, (const char*)name, (const char*)cls, 0, 1); } catch (...) { throw; }
    *(char**)self = vtbl_1419abe00;
    self_->unk50 = owner;
    unsigned* tlsTag = &core1_tlsAllocTag;  // src: GUESS (medium)
    unsigned oldTag = *tlsTag;  // src: GUESS (medium)
    *tlsTag = 0x14;  // temporarily set the tag while building the inner object
    self_->unk28 = 0;
    Struct_140a0b7d0_holder* inner = (Struct_140a0b7d0_holder*)self_->unk30;  // src: GUESS (low)
    inner->paramType = *BSScript_TypeTraits_TESObjectREFR_QTypeInfo((long long*)&arg, (BSScript__IVirtualMachine*)*arg);
    *tlsTag = oldTag;  // restore the previous tag
    return nativeFunc;
}

// sub_140a54030  name: BSScript::NF_util::NativeFunction1::NativeFunction1  // src: GUESS (confidence: medium) (calls NativeFunctionBase init, sets vtable, stores handler at +0x50, unwinds via base dtor)
// sub_140a54030: NativeFunction1<TESObjectREFR,void,Actor*> ctor: base init, vtable, TLS tag scope while the
// (void) return slot and the one object parameter slot are filled.  Unwind: restore tag, then base dtor.
NativeFunction1* NativeFunction1::Construct_140a54030(const char* fnName /* src: GUESS (medium) */, const char* clsName /* src: GUESS (medium) */, void* handler /* src: GUESS (low) */, long long* arg /* src: GUESS (low) */) {
    SKD_FN(140a54030);
    NativeFunction1* thisObj /* src: GUESS (medium) */ = this;
    Struct_140a54030* const self_ = (Struct_140a54030*)thisObj;  // src: GUESS (medium) typed view of thisObj
    NativeFunction1* self = thisObj;  // src: GUESS (low)
    BSScript_NF_util_NativeFunctionBase_ctor((BSScript__NF_util__NativeFunctionBase*)thisObj, fnName, clsName, 0, 1);  // src: GUESS (low)
    try {
        *(char**)self = vtbl_1419aed40;
        self_->unk50 = handler;
        unsigned* tagSlot = &core1_tlsAllocTag;  // src: GUESS (medium)
        unsigned oldTag = *tagSlot;  // src: GUESS (medium)
        *tagSlot = 0x14;
        try {
            self_->unk28 = 0;
            Struct_140a0b7d0_holder* payload = (Struct_140a0b7d0_holder*)self_->unk30;  // src: GUESS (low)
            payload->paramType = *BSScript_TypeTraits_Actor_QTypeInfo((long long*)&arg, (BSScript__IVirtualMachine*)*arg);
        } catch (...) { core1_tlsAllocTag = oldTag; throw; }
        *tagSlot = oldTag;
    } catch (...) { BSScript_NF_util_NativeFunctionBase_dtor(thisObj /* src: GUESS (low) */); throw; }
    return thisObj;  // src: GUESS (low)
}

// sub_140a540e0  name: BSScript::NF_util::NativeFunction1::NativeFunction1  // src: GUESS (confidence: medium) (calls NativeFunctionBase ctor, sets vtable and target, one-arg native-function constructor shape)
// flags: -EHs
// sub_140a540e0: BSScript native-function-1 ctor (one arg): base ctor, vtable, TLS alloc-tag scope (0x14), target ref,
// first default slot filled from a lookup on the owner.
NativeFunction1* NativeFunction1::Construct_140a540e0(const char* name /* src: GUESS (medium) */, const char* cls /* src: GUESS (medium) */, void* target /* src: GUESS (low) */, void** lookupKey /* src: GUESS (low) */) {
    SKD_FN(140a540e0);
    Struct_140a540e0_self* self = (Struct_140a540e0_self*)this;
  ((BSScript__NF_util__NativeFunctionBase*)self)->NativeFunctionBase_1414aa0f0(name, cls, false, 1);
  self->vtbl = vtbl_1419abd40;
  this->stub = target;
  TagScope_140a540e0 tagScope(0x14);  // src: GUESS (medium)
  self->_retType = 0;
  Struct_140a0b670* holder = (Struct_140a0b670*)self->paramDescriptors;  // src: GUESS (low)
  holder->second = *(void**)BSScript_TypeTraits_TESForm_QTypeInfo((long long*)&lookupKey, (BSScript__IVirtualMachine*)*(void**)lookupKey);
  return (NativeFunction1*)self;
}

// sub_140a542c0  name: BSScript::NF_util::NativeFunction1::NativeFunction1  // src: GUESS (confidence: medium) (calls NativeFunctionBase ctor, sets vtable, stores target at +0x50, scoped TLS tag)
// flags: -EHs
// sub_140a542c0: BSScript native-function-1 ctor (one arg): base ctor, vtable, TLS alloc-tag scope (0x14), target ref,
// first default slot filled from a lookup on the owner.
NativeFunction1* NativeFunction1::Construct_140a542c0(const char* name /* src: GUESS (high) */, const char* cls /* src: GUESS (high) */, void* target /* src: GUESS (medium) */, void** ownerSlot /* src: GUESS (low) */) {
    SKD_FN(140a542c0);
    Struct_140a542c0_self* self = (Struct_140a542c0_self*)this;
  ((BSScript__NF_util__NativeFunctionBase*)self)->NativeFunctionBase_1414aa0f0(name, cls, false, 1);
  self->vtbl = vtbl_1419abec0;
  this->stub = target;
  TagScope_140a542c0 tag(0x14);  // src: GUESS (medium)
  Slot_140a542c0 s;  // src: GUESS (low)
  s.q = 0;
  *(volatile unsigned*)&s = 5;
  self->_retType = s.q;
  Struct_140a0b670* dst = (Struct_140a0b670*)self->paramDescriptors; // src: GUESS (medium)
  dst->second = *(void**)BSScript_TypeTraits_TESObjectREFR_QTypeInfo((long long*)&ownerSlot, (BSScript__IVirtualMachine*)*(void**)ownerSlot);
  return (NativeFunction1*)self;
}
