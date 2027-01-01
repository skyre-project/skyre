// NativeFunction3: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction3.h
#include "native_function_object.h"
#include "mem_context.h"
#include "types/NativeFunction3.h"
struct BSScript__IVirtualMachine;

extern "C" char vtbl_141996728[];
extern "C" long long* BSScript_TypeTraits_TESForm_QTypeInfo(void* outRef, BSScript__IVirtualMachine* a2) throw(...);  // 140a13140
extern "C" char vtbl_1419a48f0[];
extern "C" long long* BSScript_TypeTraits_TESFaction_QTypeInfo(void* result, BSScript__IVirtualMachine* query) throw(...);  // 140a13080

struct NativeFunction3_140a0c100 : native_function::Function<native_function::Void, LOOKUP(BSScript_TypeTraits_TESForm_QTypeInfo), native_function::Bool, native_function::Bool> {
    NativeFunction3_140a0c100(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...);
};

// sub_140a0c100  name: BSScript::NativeFunction3<Actor,void,TESForm * __ptr64,bool,bool>::NativeFunction3<Actor,void,TESForm * __ptr64,bool,bool>  // src: FO4_PDB (BSScript::NativeFunction3<Actor,void,TESForm * __ptr64,bool,bool>::NativeFunction3<Actor,void,TESForm * __ptr64,bool,bool>, confidence: high; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 0.73; callees same 0, other 0)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140a0c100: NativeFunction3<Actor,void,TESForm*,bool,bool> ctor
NativeFunction3_140a0c100::NativeFunction3_140a0c100(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...)
    : Function(vtbl_141996728, false, name, className, callback, vm) {
    SKD_FN(140a0c100);
}

struct NativeFunction3_140a36160 : native_function::Function<native_function::Void, LOOKUP(BSScript_TypeTraits_TESFaction_QTypeInfo), native_function::Bool, native_function::Bool> {
    NativeFunction3_140a36160(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...);
};

// sub_140a36160  name: NativeFunction3<TESFaction,void,TESFaction*,bool,bool>::NativeFunction3  // src: GUESS (confidence: high) (calls NativeFunctionBase ctor, then sets the vtable and stores the owner pointer at +0x50)
// sub_140a36160: NativeFunction3<TESFaction,void,TESFaction*,bool,bool> ctor
NativeFunction3_140a36160::NativeFunction3_140a36160(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...)
    : Function(vtbl_1419a48f0, false, name, className, callback, vm) {
    SKD_FN(140a36160);
}
