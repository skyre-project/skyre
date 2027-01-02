// name: BSScript::NativeFunction1<TESObjectREFR,bool,BSFixedString const & __ptr64>::NativeFunction1<TESObjectREFR,bool,BSFixedString const & __ptr64>  // src: FO4_PDB (BSScript::NativeFunction1<TESObjectREFR,bool,BSFixedString const & __ptr64>::NativeFunction1<TESObjectREFR,bool,BSFixedString const & __ptr64>, vtref sim 0.87)
// NativeFunction1<TESObjectREFR,bool,BSFixedString const&> ctor: base init, vtable, fields, TLS tag scope
#include "mem_context.h"
#include <intrin.h>
#include "skd_ints.h"
#include "native_function_object.h"
#include "global_names.h"  // global names

// Opaque_140a54220_handler: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a54220_handler;

extern "C" char DAT_1419acdc0[];

struct NativeFunction1_140a54220 : native_function::Function<native_function::Bool, native_function::String> {
    NativeFunction1_140a54220(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...);
};

NativeFunction1_140a54220::NativeFunction1_140a54220(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...)
    : Function(BSScript_NativeFunction1_TESObjectREFR_bool_BSFixedString_Ref_vftable, false, name, className, callback, vm) {
    SKD_FN(140a54220);
}
