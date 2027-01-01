// NativeFunction1: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction1.h
#include "mem_context.h"
#include "types/BSScript__ObjectTypeInfo.h"
#include "types/BSScript__IVirtualMachine.h"
#include <intrin.h>
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/NativeFunction1.h"
#include "skd_ints.h"
#include "native_function_object.h"
#include "global_names.h"  // global names

extern "C" char vtbl_141992f40[];
extern "C" char vtbl_141996968[];
extern "C" void* vtbl_141997e68[];
extern "C" long long* BSScript_TypeTraits_Actor_QTypeInfo(long long* out, BSScript__IVirtualMachine* obj) throw(...);  // 1409fec20
extern "C" char vtbl_141998468[];
extern "C" long long* BSScript_TypeTraits_TESFaction_QTypeInfo(long long* result, long long query) throw(...);  // 140a13080
extern "C" void* vtbl_1419988e8[];
extern "C" long long* BSScript_TypeTraits_TESObjectREFR_QTypeInfo(long long* out, BSScript__IVirtualMachine* obj) throw(...);  // 1409fece0
extern "C" char vtbl_1419967e8[];
extern "C" long long* BSScript_TypeTraits_TESShout_QTypeInfo(long long* out, BSScript__IVirtualMachine* handle) throw(...);  // 140a13440
extern "C" char vtbl_141997868[];
extern "C" void* vtbl_141997aa8[];
// free
extern "C" char vtbl_141997c28[];
extern "C" long long* BSScript_TypeTraits_TESForm_QTypeInfo(long long* outRef, BSScript__IVirtualMachine* queryObj) throw(...);  // 140a13140
extern "C" void* vtbl_141996068[];
extern "C" void* vtbl_14199c0a0[];
extern "C" char vtbl_1419a0518[];
extern "C" char DAT_14199b9f8[];
extern "C" void* vtbl_1419a0b18[];
extern "C" char vtbl_1419abe00[];
extern "C" char vtbl_1419aed40[];
extern "C" void* vtbl_1419abd40[];
extern "C" void* vtbl_1419abec0[];

struct NativeFunction1_1409fdac0 : native_function::Function<native_function::Void, native_function::Form<0x0>> {
    NativeFunction1_1409fdac0(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...);
};

// sub_1409fdac0  name: BSScript::NF_util::NativeFunction1::NativeFunction1  // src: GUESS (confidence: medium) (calls the NativeFunctionBase ctor, stores vtable and object param at +0x50, resolves a type via VM v)
// sub_1409fdac0: NativeFunction1<ActiveEffect,void,TESForm*> ctor: base init, vtable, TLS tag scope while the one
// object parameter slot is resolved through VM vfunc +0x50 (type id 0 -> counted type record; falls back to the
// plain variant type 1).  a5 points at the VM.  Unwind: type record release, tag restore, base dtor.
NativeFunction1_1409fdac0::NativeFunction1_1409fdac0(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...)
    : Function(vtbl_141992f40, false, name, className, callback, vm) {
    SKD_FN(1409fdac0);
}

struct NativeFunction1_140a0b540 : native_function::Function<native_function::Float, native_function::String> {
    NativeFunction1_140a0b540(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...);
};

// sub_140a0b540  name: NativeFunction1::NativeFunction1  // src: GUESS (confidence: high) (calls the NativeFunctionBase ctor, then sets the derived vtable and a defaultValue field at +0x50)
// sub_140a0b540: NativeFunction1<Actor,float,BSFixedString const&> ctor
NativeFunction1_140a0b540::NativeFunction1_140a0b540(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...)
    : Function(vtbl_141996968, false, name, className, callback, vm) {
    SKD_FN(140a0b540);
}

struct NativeFunction1_140a0b670 : native_function::Function<native_function::Void, LOOKUP(BSScript_TypeTraits_Actor_QTypeInfo)> {
    NativeFunction1_140a0b670(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...);
};

// sub_140a0b670  name: BSScript::NF_util::NativeFunction1::NativeFunction1  // src: GUESS (confidence: medium) (calls base NativeFunctionBase ctor, sets vtable, scopes TLS alloc tag 0x14, one-arg variant)
// flags: -EHs
// sub_140a0b670: BSScript native-function-1 ctor (one arg): base ctor, vtable, TLS alloc-tag scope (0x14), target ref,
// first default slot filled from a lookup on the owner.
NativeFunction1_140a0b670::NativeFunction1_140a0b670(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...)
    : Function(vtbl_141997e68, false, name, className, callback, vm) {
    SKD_FN(140a0b670);
}

struct NativeFunction1_140a0b7d0 : native_function::Function<native_function::Void, LOOKUP(BSScript_TypeTraits_TESFaction_QTypeInfo)> {
    NativeFunction1_140a0b7d0(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...);
};

// sub_140a0b7d0  name: NativeFunction1::NativeFunction1  // src: GUESS (confidence: medium) (calls NativeFunctionBase ctor, then installs a vtable and stores an owner pointer, so it is a constr)
// sub_140a0b7d0: NativeFunction1<Actor,void,TESFaction*> ctor
NativeFunction1_140a0b7d0::NativeFunction1_140a0b7d0(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...)
    : Function(vtbl_141998468, false, name, className, callback, vm) {
    SKD_FN(140a0b7d0);
}

struct NativeFunction1_140a0b880 : native_function::Function<native_function::Void, LOOKUP(BSScript_TypeTraits_TESObjectREFR_QTypeInfo)> {
    NativeFunction1_140a0b880(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...);
};

// sub_140a0b880  name: BSScript::NF_util::NativeFunction1::NativeFunction1  // src: GUESS (confidence: medium) (calls NativeFunctionBase ctor, sets vtable and target, fills first default slot)
// flags: -EHs
// sub_140a0b880: BSScript native-function-1 ctor (one arg): base ctor, vtable, TLS alloc-tag scope (0x14), target ref,
// first default slot filled from a lookup on the owner.
NativeFunction1_140a0b880::NativeFunction1_140a0b880(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...)
    : Function(vtbl_1419988e8, false, name, className, callback, vm) {
    SKD_FN(140a0b880);
}

struct NativeFunction1_140a0b930 : native_function::Function<native_function::Void, LOOKUP(BSScript_TypeTraits_TESShout_QTypeInfo)> {
    NativeFunction1_140a0b930(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...);
};

// sub_140a0b930  name: BSScript::NF_util::NativeFunction1<Actor,void,TESShout*>::NativeFunction1  // src: GUESS (confidence: high) (calls the NativeFunctionBase ctor, sets the vtable, fills the return slot and one object parameter, )
// sub_140a0b930: NativeFunction1<Actor,void,TESShout*> ctor: base init, vtable, TLS tag scope while the (void)
// return slot and the one object parameter slot are filled.  Unwind: restore tag, then base dtor.
NativeFunction1_140a0b930::NativeFunction1_140a0b930(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...)
    : Function(vtbl_1419967e8, false, name, className, callback, vm) {
    SKD_FN(140a0b930);
}

struct NativeFunction1_140a0ba70 : native_function::Function<native_function::Bool, LOOKUP(BSScript_TypeTraits_Actor_QTypeInfo)> {
    NativeFunction1_140a0ba70(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...);
};

// sub_140a0ba70  name: BSScript::NF_util::NativeFunction1::NativeFunction1  // src: GUESS (confidence: high) (calls the NativeFunctionBase ctor, then writes its vtable and data fields; constructor shape)
// sub_140a0ba70: NativeFunction1<Actor,bool,Actor*> ctor
NativeFunction1_140a0ba70::NativeFunction1_140a0ba70(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...)
    : Function(vtbl_141997868, false, name, className, callback, vm) {
    SKD_FN(140a0ba70);
}

struct NativeFunction1_140a0bb30 : native_function::Function<native_function::Bool, native_function::Form<0x4>> {
    NativeFunction1_140a0bb30(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...);
};

// sub_140a0bb30  name: BSScript::NF_util::NativeFunction1::NativeFunction1  // src: GUESS (confidence: medium) (calls NativeFunctionBase ctor, sets vtable and owner at +0x50, stores type 5 at +0x28)
// flags: -EHs
// sub_140a0bb30: BSScript native-function-1 ctor: base ctor, vtable, TLS alloc-tag scope (0x14), +0x28 = type 5,
// first default slot from a type lookup on the owner (vfunc +0x50, id 4; type 1 when absent).
NativeFunction1_140a0bb30::NativeFunction1_140a0bb30(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...)
    : Function(vtbl_141997aa8, false, name, className, callback, vm) {
    SKD_FN(140a0bb30);
}

struct NativeFunction1_140a0bd30 : native_function::Function<native_function::Bool, LOOKUP(BSScript_TypeTraits_TESForm_QTypeInfo)> {
    NativeFunction1_140a0bd30(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...);
};

// sub_140a0bd30  name: NativeFunction1::NativeFunction1  // src: GUESS (confidence: medium) (Calls NativeFunctionBase ctor, then sets its own vtable and a data field at +0x50)
// sub_140a0bd30: NativeFunction1<Actor,bool,TESForm*> ctor
NativeFunction1_140a0bd30::NativeFunction1_140a0bd30(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...)
    : Function(vtbl_141997c28, false, name, className, callback, vm) {
    SKD_FN(140a0bd30);
}

struct NativeFunction1_140a0bdf0 : native_function::Function<native_function::Bool, LOOKUP(BSScript_TypeTraits_TESShout_QTypeInfo)> {
    NativeFunction1_140a0bdf0(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...);
};

// sub_140a0bdf0  name: BSScript::NF_util::NativeFunction1::NativeFunction1  // src: GUESS (confidence: medium) (calls NativeFunctionBase ctor, sets vtable, stores target, one-arg native-function ctor shape)
// flags: -EHs
// sub_140a0bdf0: BSScript native-function-1 ctor (one arg): base ctor, vtable, TLS alloc-tag scope (0x14), target ref,
// first default slot filled from a lookup on the owner.
NativeFunction1_140a0bdf0::NativeFunction1_140a0bdf0(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...)
    : Function(vtbl_141996068, false, name, className, callback, vm) {
    SKD_FN(140a0bdf0);
}

struct NativeFunction1_140a1bf20 : native_function::Function<native_function::Void, native_function::Form<0x0>> {
    NativeFunction1_140a1bf20(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...);
};

// sub_140a1bf20  name: BSScript::NF_util::NativeFunction1::NativeFunction1  // src: GUESS (confidence: medium) (calls NativeFunctionBase ctor, sets vtable, then fills a default slot from a type lookup)
// flags: -EHs
// sub_140a1bf20: BSScript native-function-1 ctor: base ctor, vtable, TLS alloc-tag scope (0x14), +0x28 cleared,
// first default slot from a type lookup on the owner (vfunc +0x50, id 0; type 1 when absent).
NativeFunction1_140a1bf20::NativeFunction1_140a1bf20(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...)
    : Function(vtbl_14199c0a0, false, name, className, callback, vm) {
    SKD_FN(140a1bf20);
}

struct NativeFunction1_140a298f0 : native_function::Function<native_function::Int, native_function::String> {
    NativeFunction1_140a298f0(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...);
};

// sub_140a298f0  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,int,BSFixedString const & __ptr64>::NativeFunction1<BSScript::StaticFunctionTag,int,BSFixedString const & __ptr64>  // src: FO4_PDB (BSScript::NativeFunction1<BSScript::StaticFunctionTag,int,BSFixedString const & __ptr64>::NativeFunction1<BSScript::StaticFunctionTag,int,BSFixedString const & __ptr64>, vtref sim 0.87)
// sub_140a298f0: BSScript::NativeFunction1<StaticFunctionTag,int,BSFixedString const&> ctor: base ctor, vtable,
// TLS alloc-tag scope while the return type (3) and the one parameter slot (type 2) are set.
// The 8-byte variant temps live in the arg-1 home slot in retail.
NativeFunction1_140a298f0::NativeFunction1_140a298f0(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...)
    : Function(vtbl_1419a0518, true, name, className, callback, vm) {
    SKD_FN(140a298f0);
}

struct NativeFunction1_140a29990 : native_function::Function<native_function::Void, native_function::String> {
    NativeFunction1_140a29990(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...);
};

// sub_140a29990  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,void,BSFixedString const & __ptr64>::NativeFunction1<BSScript::StaticFunctionTag,void,BSFixedString const & __ptr64>  // src: FO4_PDB (BSScript::NativeFunction1<BSScript::StaticFunctionTag,void,BSFixedString const & __ptr64>::NativeFunction1<BSScript::StaticFunctionTag,void,BSFixedString const & __ptr64>, vtref sim 0.79)
NativeFunction1_140a29990::NativeFunction1_140a29990(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...)
    : Function(BSScript_NativeFunction1_BSScript_StaticFunctionTag_void_BSFixedString_Ref_vftable, true, name, className, callback, vm) {
    SKD_FN(140a29990);
}

struct NativeFunction1_140a29ab0 : native_function::Function<native_function::Void, LOOKUP(BSScript_TypeTraits_Actor_QTypeInfo)> {
    NativeFunction1_140a29ab0(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...);
};

// sub_140a29ab0  name: BSScript::NF_util::NativeFunction1::NativeFunction1  // src: GUESS (confidence: medium) (Constructor: calls the NativeFunctionBase ctor, sets its vtable, stores owner at +0x50, fills a defa)
// flags: -EHs
// sub_140a29ab0: BSScript native-function-1 ctor (void, one Actor* arg): base ctor, vtable, TLS alloc-tag scope,
// target ref cleared, first default slot filled.
NativeFunction1_140a29ab0::NativeFunction1_140a29ab0(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...)
    : Function(vtbl_1419a0b18, true, name, className, callback, vm) {
    SKD_FN(140a29ab0);
}

struct NativeFunction1_140a53f80 : native_function::Function<native_function::Void, LOOKUP(BSScript_TypeTraits_TESObjectREFR_QTypeInfo)> {
    NativeFunction1_140a53f80(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...);
};

// sub_140a53f80  name: NativeFunction1<TESObjectREFR,void,TESObjectREFR*>::NativeFunction1  // src: GUESS (confidence: medium) (calls NativeFunctionBase ctor, writes vtable at offset 0, stores owner at +0x50, returns this)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140a53f80: NativeFunction1<TESObjectREFR,void,TESObjectREFR*> ctor
NativeFunction1_140a53f80::NativeFunction1_140a53f80(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...)
    : Function(vtbl_1419abe00, false, name, className, callback, vm) {
    SKD_FN(140a53f80);
}

struct NativeFunction1_140a54030 : native_function::Function<native_function::Void, LOOKUP(BSScript_TypeTraits_Actor_QTypeInfo)> {
    NativeFunction1_140a54030(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...);
};

// sub_140a54030  name: BSScript::NF_util::NativeFunction1::NativeFunction1  // src: GUESS (confidence: medium) (calls NativeFunctionBase init, sets vtable, stores handler at +0x50, unwinds via base dtor)
// sub_140a54030: NativeFunction1<TESObjectREFR,void,Actor*> ctor: base init, vtable, TLS tag scope while the
// (void) return slot and the one object parameter slot are filled.  Unwind: restore tag, then base dtor.
NativeFunction1_140a54030::NativeFunction1_140a54030(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...)
    : Function(vtbl_1419aed40, false, name, className, callback, vm) {
    SKD_FN(140a54030);
}

struct NativeFunction1_140a540e0 : native_function::Function<native_function::Void, LOOKUP(BSScript_TypeTraits_TESForm_QTypeInfo)> {
    NativeFunction1_140a540e0(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...);
};

// sub_140a540e0  name: BSScript::NF_util::NativeFunction1::NativeFunction1  // src: GUESS (confidence: medium) (calls NativeFunctionBase ctor, sets vtable and target, one-arg native-function constructor shape)
// flags: -EHs
// sub_140a540e0: BSScript native-function-1 ctor (one arg): base ctor, vtable, TLS alloc-tag scope (0x14), target ref,
// first default slot filled from a lookup on the owner.
NativeFunction1_140a540e0::NativeFunction1_140a540e0(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...)
    : Function(vtbl_1419abd40, false, name, className, callback, vm) {
    SKD_FN(140a540e0);
}

struct NativeFunction1_140a542c0 : native_function::Function<native_function::Bool, LOOKUP(BSScript_TypeTraits_TESObjectREFR_QTypeInfo)> {
    NativeFunction1_140a542c0(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...);
};

// sub_140a542c0  name: BSScript::NF_util::NativeFunction1::NativeFunction1  // src: GUESS (confidence: medium) (calls NativeFunctionBase ctor, sets vtable, stores target at +0x50, scoped TLS tag)
// flags: -EHs
// sub_140a542c0: BSScript native-function-1 ctor (one arg): base ctor, vtable, TLS alloc-tag scope (0x14), target ref,
// first default slot filled from a lookup on the owner.
NativeFunction1_140a542c0::NativeFunction1_140a542c0(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...)
    : Function(vtbl_1419abec0, false, name, className, callback, vm) {
    SKD_FN(140a542c0);
}
