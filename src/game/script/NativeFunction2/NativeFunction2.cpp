// NativeFunction2: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction2.h
#include "mem_context.h"
#include "types/BSScript__ObjectTypeInfo.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/NativeFunction2.h"
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"
#include "native_function_object.h"
#include "global_names.h"  // global names

struct BSScript__ObjectTypeInfo;
extern "C" char vtbl_141993300[];
extern "C" long long* BSScript_TypeTraits_Actor_QTypeInfo(void* out, long long type) throw(...);  // 1409fec20
extern "C" long long* BSScript_TypeTraits_TESObjectREFR_QTypeInfo(long long* out, BSScript__IVirtualMachine* obj) throw(...);  // 1409fece0
extern "C" char vtbl_1419964e8[];
extern "C" void* vtbl_1419968a8[];
extern "C" void** BSScript_TypeTraits_SpellItem_QTypeInfo(void** slot, void* v) throw(...);  // 140a12fc0
// src: GUESS (low) default-slot lookup
extern "C" char vtbl_141997f28[];
extern "C" __int64 * BSScript_TypeTraits_TESFaction_QTypeInfo(__int64 * result, BSScript__IVirtualMachine* query) throw(...);  // 140a13080
extern "C" char DAT_141999db0[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char vtbl_1419a4530[];
extern "C" char DAT_1419a5310[];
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

struct NativeFunction2_1409fdbf0 : native_function::Function<native_function::Void, LOOKUP(BSScript_TypeTraits_Actor_QTypeInfo), LOOKUP(BSScript_TypeTraits_TESObjectREFR_QTypeInfo)> {
    NativeFunction2_1409fdbf0(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...);
};

// sub_1409fdbf0  name: BSScript::NativeFunction2::NativeFunction2  // src: GUESS (confidence: high) (constructs a NativeFunctionBase with two parameters, sets the vtable, the callback and the return and parameter types)
// sub_1409fdbf0: NativeFunction2<ActiveEffect,void,Actor*,TESObjectREFR*> ctor: base init, vtable, TLS tag scope
// while the two object parameter slots are filled.  a5 points at the VM.  Unwind: restore tag, then base dtor.
NativeFunction2_1409fdbf0::NativeFunction2_1409fdbf0(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...)
    : Function(vtbl_141993300, false, name, className, callback, vm) {
    SKD_FN(1409fdbf0);
}

struct NativeFunction2_140a0beb0 : native_function::Function<native_function::Void, native_function::String, native_function::Float> {
    NativeFunction2_140a0beb0(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...);
};

// sub_140a0beb0  name: BSScript::NativeFunction2<Actor,void,BSFixedString const & __ptr64,float>::NativeFunction2<Actor,void,BSFixedString const & __ptr64,float>  // src: FO4_PDB (BSScript::NativeFunction2<Actor,void,BSFixedString const & __ptr64,float>::NativeFunction2<Actor,void,BSFixedString const & __ptr64,float>, vtref sim 0.76)
// sub_140a0beb0: NativeFunction2<Actor,void,BSFixedString const&,float> ctor: base init, vtable, TLS tag scope
// while the two parameter slots (string=2, float=4) are filled.  The variant temps live in the arg-1 home slot.
NativeFunction2_140a0beb0::NativeFunction2_140a0beb0(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...)
    : Function(vtbl_1419964e8, false, name, className, callback, vm) {
    SKD_FN(140a0beb0);
}

struct NativeFunction2_140a0bf60 : native_function::Function<native_function::Void, LOOKUP(BSScript_TypeTraits_SpellItem_QTypeInfo), native_function::Int> {
    NativeFunction2_140a0bf60(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...);
};

// sub_140a0bf60  name: BSScript::NF_util::NativeFunction2::NativeFunction2  // src: GUESS (confidence: low) (calls NativeFunctionBase ctor, sets vtable, scopes TLS tag, fills default-slot table at +0x30)
// flags: -EHs
// sub_140a0bf60: BSScript native-function-2 ctor: base ctor, vtable, TLS alloc-tag scope (0x14), +0x28 cleared,
// first default slot from a lookup on the owner, second default slot type 3.
NativeFunction2_140a0bf60::NativeFunction2_140a0bf60(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...)
    : Function(vtbl_1419968a8, false, name, className, callback, vm) {
    SKD_FN(140a0bf60);
}

struct NativeFunction2_140a0c030 : native_function::Function<native_function::Void, LOOKUP(BSScript_TypeTraits_TESFaction_QTypeInfo), native_function::Int> {
    NativeFunction2_140a0c030(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...);
};

// sub_140a0c030  name: BSScript::NF_util::NativeFunction2<Actor,void,TESFaction*,int>::NativeFunction2  // src: GUESS (confidence: high) (calls NativeFunctionBase ctor with np=2, then stores the derived vtable at offset 0)
// sub_140a0c030: NativeFunction2<Actor,void,TESFaction*,int> ctor
NativeFunction2_140a0c030::NativeFunction2_140a0c030(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...)
    : Function(vtbl_141997f28, false, name, className, callback, vm) {
    SKD_FN(140a0c030);
}

struct NativeFunction2_140a15280 : native_function::Function<native_function::Void, native_function::Form<0x3e>, LOOKUP(BSScript_TypeTraits_TESObjectREFR_QTypeInfo)> {
    NativeFunction2_140a15280(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...);
};

// sub_140a15280  name: BSScript::NF_util::NativeFunction2::NativeFunction2  // src: GUESS (confidence: medium) (calls the NativeFunctionBase ctor, sets a vtable, stores a slot value, and fills a param slot)
NativeFunction2_140a15280::NativeFunction2_140a15280(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...)
    : Function(BSScript_NativeFunction2_BGSBaseAlias_void_Actor_Ptr_TESObjectREFR_Ptr_vftable, false, name, className, callback, vm) {
    SKD_FN(140a15280);
}

struct NativeFunction2_140a36090 : native_function::Function<native_function::Void, LOOKUP(BSScript_TypeTraits_TESFaction_QTypeInfo), native_function::Int> {
    NativeFunction2_140a36090(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...);
};

// sub_140a36090  name: BSScript::NF_util::NativeFunction2<TESFaction,void,TESFaction*,int>::NativeFunction2  // src: GUESS (confidence: high) (calls base NativeFunctionBase init, sets vtable, fills param slots, dtor-on-unwind pattern)
// sub_140a36090: NativeFunction2<TESFaction,void,TESFaction*,int> ctor: base init, vtable, TLS tag scope while the
// two parameter slots (resolved TESFaction* type, int=3) are filled.  Unwind: restore tag, then base dtor.
NativeFunction2_140a36090::NativeFunction2_140a36090(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...)
    : Function(vtbl_1419a4530, false, name, className, callback, vm) {
    SKD_FN(140a36090);
}

struct NativeFunction2_140a38e30 : native_function::Function<native_function::Void, native_function::Form<0x3e>, LOOKUP(BSScript_TypeTraits_TESObjectREFR_QTypeInfo)> {
    NativeFunction2_140a38e30(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...);
};

// sub_140a38e30  name: BSScript::NF_util::NativeFunction2<TESForm,void,Actor*,TESObjectREFR*>::NativeFunction2  // src: GUESS (confidence: medium) (calls NativeFunctionBase ctor first, then sets vtable and fills fields, so it is a constructor)
// sub_140a38e30: NativeFunction2<TESForm,void,Actor*,TESObjectREFR*> ctor; sets vtable, fetches ref via vfunc +0x50, releases old ref.
NativeFunction2_140a38e30::NativeFunction2_140a38e30(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...)
    : Function(BSScript_NativeFunction2_TESForm_void_Actor_Ptr_TESObjectREFR_Ptr_vftable, false, name, className, callback, vm) {
    SKD_FN(140a38e30);
}

struct NativeFunction2_140a5e330 : native_function::Function<native_function::Void, native_function::Form<0x3d>, native_function::Form<0x2a>> {
    NativeFunction2_140a5e330(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...);
};

// sub_140a5e330  name: BSScript::NativeFunction2<TESObjectWEAP,void,TESObjectREFR *,TESAmmo *>::NativeFunction2<TESObjectWEAP,void,TESObjectREFR *,TESAmmo *>  // src: LE_MAP (??0?$NativeFunction2@VTESObjectWEAP@@XPAVTESObjectREFR@@PAVTESAmmo@@@BSScript@@QAE@PBD0P6AXPAVIVirtualMachine@1@IPAVTESObjectWEAP@@PAVTESObjectREFR@@PAVTESAmmo@@@ZABV?$BSTSmartPointer@VIVirtualMachine@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140a5e330: NativeFunction2<TESObjectWEAP,void,TESObjectREFR*,TESAmmo*> ctor: base init, vtable, TLS tag scope
// while the two object parameter slots are resolved through VM vfunc +0x50 (type id -> counted type record; falls
// back to the plain variant type 1).  Unwind: type record release, tag restore, base dtor.
NativeFunction2_140a5e330::NativeFunction2_140a5e330(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...)
    : Function(vtbl_1419affb8, false, name, className, callback, vm) {
    SKD_FN(140a5e330);
}
